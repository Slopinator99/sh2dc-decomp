# The game's files

What the code and the beta's types say about the files on the disc, checked against every file of the USA disc:

```
tools/extract_disc_files.py DISC.iso OUTDIR DATA         # about 3.4 GB, a third of it in BG.MGF
tools/check_formats.py OUTDIR/DATA
```

`tools/check_formats.py` has a small reader for each format below that follows a file by its own counts and offsets and has
to come out at its end. 3,763 of the 3,764 files of the 14 kinds it knows pass; the other is `data/pic/effect/poison.tex`, which has a
head no other file has. Where this page says *not known*, nothing in the code or the types settles it.

Everything is little-endian. Offsets inside a file count from its start unless stated. Minus Y is up. `struct` names are in `include/sh2_types.h` and are the makers' own.

## Archives: `.mgf`

`DATA/*.MGF` are files laid one after the other, without a head. The list of what is in them is in the executable:
`tools/file_table.py` reads it and writes `build/<version>/files.txt`. An entry is a pointer to a place and a path; a place is
`{ kind, reference, offset, size }`, where kind 3 is a file on the disc, 0x23 a container and 0x50 a part of another place.
USA has 3,894 entries.

| Ending | Files | What | Loaded by |
|---|---|---|---|
| `.map` | 950 | rooms and town blocks | `LoadBg/loadbg_map`, `GFW/sh2gfw_read_process` |
| `.cld` | 357 | collision | `LoadBg/loadbg_cld`, `Collision/cl_main` |
| `.cam` | 374 | camera areas | `LoadBg/loadbg_cam`, `view/vc_main` |
| `.kg2` / `.kg1` | 311 / 59 | shadow shapes of rooms / characters | `LoadBg/loadbg_kg2`, `sh2shd` |
| `.fcl` | 10 | walls and settings for the fog | `Fog/fogdata` |
| `.mdl` | 293 | characters, items, movable objects | `GFW/sh2gfw_Init_ModelDrawData`, `Chacter_Draw` |
| `.anm` | 323 | bone animation | `Chacter/anime` |
| `.cls` | 94 | face and shape animation (weights) | `Chacter_Draw/clani` |
| `.dds` | 124 | cutscene scripts | `Event/demoview` |
| `.mes` | 402 | text | `Font` |
| `.tex`, `.tbn2` | 386, 22 | pictures | `Event/picture`, `Effect2` |
| `.sdb` | 59 | music areas | `sound/snd_select` |
| `.sfc` | 36 | sound samples | `sound/sh_sound`, the `sd3d` mixer |
| `.pss` | 21 | films: MPEG-2 with sound | `movie` |
| `.raw` | 2 | background of the memory card menu, 512 x 512, three bytes a pixel | `MC` |

## Text: `.mes`

`u16 n`, then `n` offsets (`u16`, in units of two bytes), then the strings. `fontGetMesAdr` finds a string, `fontPrintWord` prints it.

A string is a row of `u16`:

| Value | Meaning |
|---|---|
| 0 | space |
| up to 0x7FFE | a character: ASCII minus 0x20 below 0xE0, the large font from 0xE0 on |
| 0x8000 | from here on the string is in bytes |
| 0xFCnn / 0xFDnn | move `nn` left / right |
| 0xFF00 to 0xFF63 | colour |
| 0xFFFD | new line |
| 0xFFFE | a wide space |
| 0xFFFF | end |

In bytes a value below 0xE0 is a character, above 0xE0 it is the upper half of a `u16`, and 0xE0 is followed by a whole `u16`.
All the European texts use this form. After the end, at the next even address, a value below 0x8000 that is not 0 means
that another string follows one line further down.

## Pictures: `.tex`, `.tbn2`

`.tex` starts with `sh2gfw_AREA_HEAD`: id, offset of the texture head, offset of the palette head, date (not filled in). `.tbn2` starts
right with the texture head, and its palette is `allsize` bytes further on. Textures inside maps and models have the same heads.

`sh2gfw_TEX_HEAD` (0x30 bytes, then the pixels): number of the texture, `w`, `h`, bits per pixel (`color`: 4, 8 or 24), size of the
pixels, size of everything, `sendpsm` (format used for sending), `drawpsm` (format used for drawing: 0x13 is 8 bit, 0x14 is 4 bit,
0 is 32 bit), `bitshift`, and the base-two logarithms of the size. "24" is stored as 32 bit.

**4 and 8 bit pictures are not stored line by line.** They are sent as a 32 bit picture `w >> bitshift` wide and then read as 8 or
4 bit, so that the GS's memory layout sorts the pixels. Whoever wants to see them has to do what the GS does: write
them into 8 KB pages as PSMCT32 and read them back as PSMT8 or PSMT4.

`sh2gfw_CLUTS_HEAD` (0x30 bytes, then the palettes): size, number of palettes, width and height of the block they are sent as,
and for each palette its format and whether it has transparent colours. Files without palettes end at this head or
have 0xA7 in it.

## Maps: `.map`

`sh2gfw_BLOCK_HEAD` at 0: id (0x77777777 in the file, set when loading), offsets of the shared polygons, of the own polygons, of the
4 x 4 matrix that places the block in the world, of up to three textures and their palettes, and the number of textures. Two
files have neither texture nor polygons.

The polygons are nested lists. Each level says itself whether another one follows:

1. `sh2gfw_GIFTAG_HEAD` (16 bytes): one material. If `gsregs_amount` is not 0, that many GS register values and one more 16 bytes
   follow. `eop_flg` marks the last material, `trans_flg` a transparent one.
2. `sh2gfw_VU_HEAD` (32 bytes): which VU1 program draws it. `toNextVUPART` is 0 for the last.
3. `sh2gfw_GEOM_HEAD`: number of points, tile, `datasize` (to the next one), data format for the VIF, kind of primitive, then the
   data as it is sent to VU1. `toNextGEOM` is 0 for the last.

The own polygons are one such list for each texture, each after a 0x30 byte head (`sh2gfw_GSREGS_HEAD`). Shared polygons use the
texture of the area (`...GB.tex`), which several blocks have in common. Transparent ones come last.

## Collision: `.cld`

`_CL_CLDHEADER`: x and z of the corner, the sizes of five tables, a switch, then for each table 16 offsets to lists, and the offsets of the
tables. The block is 4 x 4 cells of 5,000; the list of a cell holds the numbers of the surfaces in it and ends with -1.

The tables are floors, walls, ceilings, a fourth kind (`swd`: stops people, but blows, shots and looks are not
checked against it) and columns. The first four hold `_CL_HITPOLY_PLANE`
(0x50 bytes): `kind`, `shape` (0 or 1: three or four corners), weight, material (decides the sound of steps), and four points.
Columns are `_CL_HITPOLY_COLUMN` (0x30 bytes, `shape` 3). Each table ends with an entry whose `kind` is 0.

## Cameras: `.cam`

A list of `_VC_ROAD_DATA`, 0x80 bytes each, the last one with bit 0 of `flags` set. Each has two quadrilaterals with a height range: where
the player has to be (`lim_sw`) and where the camera may go (`lim_rd`), then the kind of camera (`rd_type`: 0 to 4; the last
16 bytes are read accordingly as chase, settle, fixed angle or circle), height offsets and the projection. Bits 0x20 and 0x40
of `flags` leave an area out in one of two modes.

## Shadows: `.kg1`, `.kg2`

`SHADOW_CHAR_HEAD` or `SHADOW_OUTDOOR_HEAD` (16 bytes) with the number of parts. A part is 0x60 bytes: a 32 byte head with the number of its
pieces at 6, and a matrix. Each piece starts with `SHADOW_GEOM_HEAD`: number of points, kind of primitive (1 to 10), number of
values, size in units of 16 bytes including the head, and a box. What each kind of primitive looks like is in `sh2shd`.

## Fog: `.fcl`

Six `u16` counts: lines, quadrilaterals, round obstacles, a second kind of those, areas, settings. In this order follow: walls on a line (six `s16`),
walls with four corners (twelve `s16`), obstacles (x, y, z, radius as `f32`), areas (x0, z0, x1, z1 and the number of the setting,
`s16`), and from the next multiple of four `FOG_ENV_DATA` (0x18 bytes). The `s16` positions are in units of 50.

## Models: `.mdl`

`sh2gfw_Model_Header` (0x40 bytes): whether the textures come from another model (`NoTextureID`; `*_notex` and the mirrored `r*` models), id,
number of textures, offsets of the texture heads, of the palettes and of the model.

`Model` (0x80 bytes, offsets count from it) starts with 0xFFFF0003 and names everything with a count and an offset:

- matrices of the rest position and one byte per bone with the number of its parent, 255 for none. James has 71 bones with hands that
  have fingers (`hhh`), 56 or 41 without (`hhl`, `hll`, `lll`);
- pairs of bones, for points that two bones move;
- parts drawn by VU1 and parts drawn by VU0 (`Part`: size, the packet as it is sent, its bones, textures, kind of shading,
  colours for the light, and `equipment_id`, which shows or hides it);
- shapes (`Cluster`): points that move by a weight, for faces. `.cls` has the weights;
- boxes, and matrices relative to the parent.

## Animation: `.anm`

No head: pictures one after the other, 30 a second, for a skeleton the file does not name. It can only be read with the model it
belongs to, because the bones and the ones without a parent have to be known (`shExec` in `Chacter/anime`).

A picture has 4 bits for each bone, in a `u32` for every eight bones in front of the values of these eight. The lower three bits say
what follows:

| Kind | Values |
|---|---|
| 0 | nothing, the bone stays as it is |
| 1 | rotation |
| 2 | position, rotation |
| 3 | rotation, axis and angle |
| 4, 5 | position, rotation, axis and angle |
| 6 | position, next position, rotation, axis and angle |

A position is three `f32` for a bone without a parent and three 16 bit floats (1 sign, 5 exponent, 10 mantissa) for all others. A rotation is
three `s16`, 4096 to the radian. Axis and angle are four `s16`: the axis in 1/32768, the angle in 1/4096. They turn the bone on to the next
stored picture, so that pictures in between can be left out. Bit 3 is kept with the bone; its use is not known.

Which pictures make up which movement is in the source (`AnimeInfo`: picture count, speed, start, end, whether it repeats).
Animations for cutscenes in several parts hold one after the other, each at a multiple of four bytes.

## Shape animation: `.cls`

`Header`: 0x29843918, revision, number of shapes, number of pictures, and an offset for each shape. At the offset: `u16` number of keys, then for
each key the picture (`u16`) and the weight (`s16`, 4096 is 1). In between the weight is interpolated (`Calc1`). Here too one
block can follow another for cutscenes in several parts.

## Cutscenes: `.dds`

`"dds"`, 16 bytes in all; then `s16` last picture, two bytes, three counts of lights, one byte, number of characters, and a name of
16 bytes for each character. The names are looked up in a table (`D_002E3860`) and characters that are not there are created.

Then a list of keys: `u16` picture, then tracks until 0xFF. A track is one byte, 0 for the scene, 1 for the camera, then the lights, then the characters,
followed by commands until 11:

| Track | Command | Values |
|---|---|---|
| scene | 0x10 | a cut: positions in this key are whole, `f32`, and later ones count from them |
| | 0x11 | the animations start |
| | 0x12, 0x13 | nothing |
| | 0x14 | sets a flag nobody was seen to read |
| camera | 3, 4 | position, target |
| | 5 | direction instead of a target |
| | 6, 7 | roll, field of view |
| lights | 1, 2 | on, off |
| | 3, 4, 5 | position, target, direction |
| | 8, 9, 10 | colour; two values, the second pair's first one being the third number of a spotlight (`light[].x40` to `x4C`, names not known) |
| characters | 1, 2 | shown, hidden |
| | 3 | position |

All values but the whole positions and the field of view (`f32`) are 16 bit floats. 0xFFFF ends the script.

## Music areas: `.sdb`

Entries of 64 bytes: x0, z0, x1, z1 and a height range (`f32`), a word with a bit for each part of the music (`page`) the entry
knows, and seven words for the seven tracks. The first entry is used when no other fits; the one with the highest bit set ends the list.
In a track word five bits belong to each page: on or off, and two bits each for how fast it fades in and out.

## Sound samples: `.sfc`

16 bit samples without a head. Which sounds are in them, with offset, size and rate, is in the source (`D_002DF888` and the
tables after it in `src/data/sound/sh_sound.c`). The code mixes them itself to place them in the room (`sd3d`).
