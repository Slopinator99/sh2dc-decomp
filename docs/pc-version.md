# The PC version, for reference

**Parked on 2027-01-02** by the owner: no further work on it. The assembly is translated from the PS2 code alone.

*Silent Hill 2: Director's Cut* for Windows, Europe, 3 CDs (files from November 2002). It is **not a build target** and nothing of it is in the repo.
The PS2 versions stay the reference. It is here because it contains compiled C for functions that are assembly on the PS2.

## Setup

```sh
tools/pc_unpack.py "disc 1.zip" "disc 2.zip" "disc 3.zip"
```

takes the three CD images (raw `.bin`, or a zip with one) and writes the installed game to `rom/pc/game/`, which git ignores. All 3,502 files
have the installer's own checksum. `sh2pc.exe`: 6,180,307 bytes, SHA1 `9cfb34b42da3a40975a1afa8df92c0335aeef43a`, linked 2002-11-05 with
Visual C++ 7.0, loaded at `0x400000`. Nothing from the discs is run.

The program has SecuROM copy protection in sections of its own (`.cms_t`, `.cms_d`). The game code is in `.text`, `0x401000` to `0x5B9000`, and can
be read as it is, so the protection is left alone. Some calls into Windows libraries go through the protected part and cannot be followed.

## What is in it

- It is built from the **same source tree**: error messages name files like `src\Event\event.c`, `src\Collision\cl_main.c`, `src\view\vc_main.c`, and
  the functions of each folder lie together, mostly in the order of our files. Roughly: Event `48C9D0`, Enemy `4A7000`, Effect `4EEAD0`,
  sound `516000`, view `519550`, Collision `5225C0`, Chacter `529E00`, stages `57A000`. The effect files are C++ here.
- The fog physics, which is hand-written vector code on the PS2, is **ordinary compiled C** here:

| PS2 | Name | PC | Checked |
|---|---|---|---|
| `00170CC0` | `fog_load_objdata` | `486080` | same grid test and bit masks |
| `00171110` | `fog_part_wall` | `4864A0` | same steps and counters |
| `001717C0` | `fog_part_obj` | `486D70` | same steps, fields and counters |
| `001718D0` | `fog_part_obj2` | `486F20` | same steps, fields and counters |
| `00171AA0` | `fog_part_clamp` | `4871C0` | same wrap-around and fading, with more cases |

  "Checked" means read side by side, not run.

## What it is good for, and what not

- **Good:** a second opinion on the purpose of a function, and a model for the parts that a PC cannot do like a PS2 (fog drawing with Direct3D 8).
- **Maths:** replaced by the processor's own sine, cosine and arc tangent, so its results differ from the PS2's in the last digits. Use the PS2 code.
- **Sound and video:** the PC uses DirectSound and ADX files, and Bink for the films. `pmulhw`-style mixing is not in it. It does not explain the
  PS2's sound filters or its video code; it shows that a port can use other libraries for them.
- **Names:** there are none, apart from file names in error messages.

## Automatic matching

Comparing structure offsets, constants and text pairs 477 functions, but in the files where the order can be checked only 111 of 342 pairs keep the
order of our source. So a pair from the automatic matching is a hint, not a fact; the table above was read by hand.
The three near-matches have neighbours that can be located (`en_effect.c` at `4A3A30` to `4A4C00`, `vc_main.c` at `51D9E0` to `51DE90`); their own
PC versions are not identified yet.
