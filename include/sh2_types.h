#ifndef SH2_TYPES_H
#define SH2_TYPES_H

#include "sub_character.h"

/* Types that several files of the original share. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct CharaData_DemoList CharaData_DemoList;
typedef struct CmdServStat CmdServStat;
typedef union Q_WORDDATA Q_WORDDATA;
typedef struct DROP_SHADOW_MICRO_FRAME DROP_SHADOW_MICRO_FRAME;
typedef struct DramaDemo_MessageTime DramaDemo_MessageTime;
typedef struct DramaDemo_PlayInfo DramaDemo_PlayInfo;
typedef struct DrawEnvData DrawEnvData;
typedef struct EFCTAnimationData EFCTAnimationData;
typedef struct EFCTObject EFCTObject;
typedef struct EFCTSparksPlane EFCTSparksPlane;
typedef struct EFCTSparksObject EFCTSparksObject;
typedef struct _shTskEXECUTE _shTskEXECUTE;
typedef struct EFCTTask EFCTTask;
typedef struct EFCTTexEnvInfo EFCTTexEnvInfo;
typedef struct EFCTVertexData EFCTVertexData;
typedef struct EnANIME_DATA EnANIME_DATA;
typedef struct FOG_ENV_DATA FOG_ENV_DATA;
typedef struct FOG_OBJ_DATA FOG_OBJ_DATA;
typedef struct FOG_PART_DATA FOG_PART_DATA;
typedef struct FONT_DATA FONT_DATA;
typedef struct FilesBgBlock FilesBgBlock;
typedef struct Flame_Initialize_Parameter Flame_Initialize_Parameter;
typedef struct ImpactQueue_ElementOption ImpactQueue_ElementOption;
typedef struct ImpactQueue_Element ImpactQueue_Element;
typedef struct ImpactQueue_Object ImpactQueue_Object;
typedef struct JMS_SHADOW_ENV JMS_SHADOW_ENV;
typedef struct Light Light;
typedef struct Model Model;
typedef struct ModelWork ModelWork;
typedef struct Object_Class Object_Class;
typedef struct Object_Class_Association_Infomeation Object_Class_Association_Infomeation;
typedef struct Object_DataBlock_Header Object_DataBlock_Header;
typedef struct Object_DataPool_Infomeation Object_DataPool_Infomeation;
typedef struct Object_InstanceTable_Infomeation Object_InstanceTable_Infomeation;
typedef struct Object_Group_Infomeation Object_Group_Infomeation;
typedef struct Object_Instance Object_Instance;
typedef struct Part Part;
typedef struct PicDraw_Data PicDraw_Data;
typedef union Q Q;
typedef struct SHADOW_CHAR_MAN SHADOW_CHAR_MAN;
typedef struct SHADOW_ENV SHADOW_ENV;
typedef struct SHADOW_MICRO_FRAME SHADOW_MICRO_FRAME;
typedef struct SHADOW_OUTDOOR_MAN SHADOW_OUTDOOR_MAN;
typedef struct SHADOW_PACKET_BUF SHADOW_PACKET_BUF;
typedef struct _IXY _IXY;
typedef struct _SXY _SXY;
typedef struct _USXY _USXY;
typedef struct shAnime3d shAnime3d;
typedef struct SubCharacterDisp SubCharacterDisp;
typedef struct WFONT_STREAM_DATA WFONT_STREAM_DATA;
typedef struct WaveArea_GridLink_Infomeation WaveArea_GridLink_Infomeation;
typedef struct WaveArea_Infomeation WaveArea_Infomeation;
typedef struct Wave_Element Wave_Element;
typedef struct _AnimeInfo _AnimeInfo;
typedef struct _CL_BATTLE_QUE _CL_BATTLE_QUE;
typedef union _CL_BATTLE_RESULT_obj _CL_BATTLE_RESULT_obj;
typedef struct _CL_BATTLE_RESULT _CL_BATTLE_RESULT;
typedef struct _CL_HITPOLY_COLUMN _CL_HITPOLY_COLUMN;
typedef struct _CL_HITPOLY_PLANE _CL_HITPOLY_PLANE;
typedef struct _KANRI _KANRI;
typedef struct _SYS_W _SYS_W;
typedef struct _VC_CAM_MV_PARAM _VC_CAM_MV_PARAM;
typedef struct _VC_CHASE_CAM_PARAM _VC_CHASE_CAM_PARAM;
typedef struct _VC_CIR_CAM_MANAGER _VC_CIR_CAM_MANAGER;
typedef struct _VC_FIX_ANG_CAM_PARAM _VC_FIX_ANG_CAM_PARAM;
typedef struct _VC_FIX_CAM_MANAGER _VC_FIX_CAM_MANAGER;
typedef struct _VC_LIMIT_AREA _VC_LIMIT_AREA;
typedef struct _VC_LOCUS_CIRCLE_CAM_PARAM _VC_LOCUS_CIRCLE_CAM_PARAM;
typedef struct _VC_NEAR_ROAD_DATA _VC_NEAR_ROAD_DATA;
typedef struct _VC_ROAD_AREA _VC_ROAD_AREA;
typedef struct _VC_SETTLE_CAM_PARAM _VC_SETTLE_CAM_PARAM;
typedef union _VC_ROAD_DATA_tmp _VC_ROAD_DATA_tmp;
typedef struct _VC_ROAD_DATA _VC_ROAD_DATA;
typedef struct _VC_THROUGH_DOOR_CAM_PARAM _VC_THROUGH_DOOR_CAM_PARAM;
typedef struct _VC_WATCH_MV_PARAM _VC_WATCH_MV_PARAM;
typedef struct _VC_WORK _VC_WORK;
typedef struct _VbCOORDINATE_r _VbCOORDINATE_r;
typedef struct _VbCOORDINATE _VbCOORDINATE;
typedef struct _VbRVIEW _VbRVIEW;
typedef struct _loadBgMem_CacheCtrl _loadBgMem_CacheCtrl;
typedef struct _loadBgMem_LoadCtrl _loadBgMem_LoadCtrl;
typedef struct _loadBgMem_UnitC _loadBgMem_UnitC;
typedef struct _loadBgMem_UnitL _loadBgMem_UnitL;
typedef struct _loadBgMem_UnitR _loadBgMem_UnitR;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct _shLakeWaveInfo _shLakeWaveInfo;
typedef struct _shTskTASK _shTskTASK;
typedef struct chr_mge_files chr_mge_files;
typedef struct fsCdFile fsCdFile;
typedef struct fsFile_check fsFile_check;
typedef struct fsHdFile fsHdFile;
typedef struct fsMgcFile fsMgcFile;
typedef struct fsMgfFile fsMgfFile;
typedef struct fsMgpFile fsMgpFile;
typedef union fsFile fsFile;
typedef struct fsFileIndex_index fsFileIndex_index;
typedef union fsFileIndex fsFileIndex;
typedef struct ktPkBuf ktPkBuf;
typedef struct ktVif1Ot2 ktVif1Ot2;
typedef struct sh2gfw_TexMAN sh2gfw_TexMAN;
typedef struct sh2gfw_ALLTEXSYNC_MAN sh2gfw_ALLTEXSYNC_MAN;
typedef struct sh2gfw_AREA_HEAD sh2gfw_AREA_HEAD;
typedef struct sh2gfw_BLOCK_MAN_blk_LightData sh2gfw_BLOCK_MAN_blk_LightData;
typedef struct sh2gfw_BLOCK_MAN sh2gfw_BLOCK_MAN;
typedef struct sh2gfw_CLUTS_HEAD sh2gfw_CLUTS_HEAD;
typedef struct sh2gfw_Effect_Man sh2gfw_Effect_Man;
typedef struct sh2gfw_GEOM_HEAD sh2gfw_GEOM_HEAD;
typedef struct sh2gfw_GIFTAG_HEAD sh2gfw_GIFTAG_HEAD;
typedef struct sh2gfw_ModelDraw_MAN sh2gfw_ModelDraw_MAN;
typedef struct sh2gfw_TEX_HEAD sh2gfw_TEX_HEAD;
typedef struct sh2gfw_VU_HEAD sh2gfw_VU_HEAD;
typedef struct sh2gfw_VU_PARMS sh2gfw_VU_PARMS;
typedef struct shBoatWork shBoatWork;
typedef struct shCharaInfo shCharaInfo;
typedef struct shClusterAnime shClusterAnime;
typedef struct shGameKeyAssign shGameKeyAssign;
typedef struct shItemScreenObjectSettingData shItemScreenObjectSettingData;
typedef struct shMariaWork shMariaWork;
typedef struct sh_Model sh_Model;
typedef struct utilHeapCtrl utilHeapCtrl;

struct CharaData_DemoList {
    /* 0x00 */ int kind;
    /* 0x04 */ union fsFileIndex *model;
    /* 0x08 */ union fsFileIndex *animation;
    /* 0x0C */ union fsFileIndex *shadow;
    /* 0x10 */ union fsFileIndex *cluster;
}; /* 0x14 */

struct CmdServStat {
    /* 0x00 */ int qsize;
    /* 0x04 */ int qlen;
    /* 0x08 */ int id;
    /* 0x0C */ int last_id;
    /* 0x10 */ int clen;
}; /* 0x14 */

union Q_WORDDATA {
    unsigned int ui32[4];
    unsigned short us16[8];
    float fl32[4];
    unsigned char uc8[16];
    int si32[4];
    short ss16[8];
    char sc8[16];
    unsigned long long ul64[2];
    __int128 ul128;
}; /* 0x10 */

struct DROP_SHADOW_MICRO_FRAME {
    /* 0x00 */ float drop_shadow[4][4];
    /* 0x40 */ float world_clip[4][4];
    /* 0x80 */ float clip_screen[4][4];
    /* 0xC0 */ Q_WORDDATA color;
    /* 0xD0 */ Q_WORDDATA giftag_color;
    /* 0xE0 */ Q_WORDDATA giftag_dummy;
    /* 0xF0 */ Q_WORDDATA giftag_default;
    /* 0x100 */ Q_WORDDATA fog_param;
    /* 0x110 */ Q_WORDDATA alpha0;
    /* 0x120 */ Q_WORDDATA alpha_range;
    /* 0x130 */ Q_WORDDATA alpha_switch;
    /* 0x140 */ unsigned int *pKickAddr;
    /* 0x144 */ unsigned int *pRawData;
    int x148[2];
}; /* 0x150 */

struct DramaDemo_MessageTime {
    /* 0x00 */ unsigned short start;
    /* 0x02 */ unsigned short end;
}; /* 0x4 */

struct DramaDemo_PlayInfo {
    /* 0x00 */ int demo_no;
    /* 0x04 */ char *adr_dds_top;
    /* 0x08 */ short *adr_anim;
    /* 0x0C */ struct DramaDemo_MessageTime *adr_msg_time;
    /* 0x10 */ short msg_start;
    /* 0x12 */ short voice_sd_no;
    /* 0x14 */ int *adr_voice;
    /* 0x18 */ int stream_no;
    /* 0x1C */ float stream_start;
    /* 0x20 */ float add_pos_x;
    /* 0x24 */ float add_pos_z;
}; /* 0x28 */

struct DrawEnvData {
    /* 0x00 */ int map_id_name;
    /* 0x04 */ char parallelLNum;
    /* 0x05 */ char FakeSpotNum;
    /* 0x06 */ char FakePointNum;
    /* 0x07 */ char pointLNum;
    /* 0x08 */ char spotLNum;
    /* 0x09 */ char NightOrDay;
    /* 0x0A */ short ShadowColor;
    /* 0x0C */ short ShadowForceLightNo;
    /* 0x0E */ short ShadowDarkNess;
    /* 0x10 */ float pLight_Dir0[4];
    /* 0x20 */ float pLight_Col0[4];
    /* 0x30 */ float pLight_Dir1[4];
    /* 0x40 */ float pLight_Col1[4];
    /* 0x50 */ float pLight_Dir2[4];
    /* 0x60 */ float pLight_Col2[4];
    /* 0x70 */ float SpotCol0[4];
    /* 0x80 */ float SpotDecayParm0[4];
    /* 0x90 */ float SpotParm[4];
    /* 0xA0 */ float FogParm[4];
    /* 0xB0 */ float Ld_0[4];
    /* 0xC0 */ float Ld_1[4];
    /* 0xD0 */ float Ld_2[4];
    /* 0xE0 */ float Ld_3[4];
    /* 0xF0 */ float Ld_4[4];
    /* 0x100 */ float Ld_5[4];
    /* 0x110 */ float Ld_6[4];
    /* 0x120 */ float Ld_7[4];
    /* 0x130 */ float Ld_8[4];
    /* 0x140 */ float Ld_9[4];
    /* 0x150 */ float Ld_A[4];
    /* 0x160 */ float Ld_B[4];
    /* 0x170 */ float Ld_C[4];
    /* 0x180 */ float Ld_D[4];
    /* 0x190 */ float Ld_E[4];
    /* 0x1A0 */ float MoveFogCol[4];
    /* 0x1B0 */ float Ambient[4];
    /* 0x1C0 */ float BaseAmbient[4];
    /* 0x1D0 */ float BaseColor[4];
    /* 0x1E0 */ float VertexAmbient[4];
}; /* 0x1F0 */

struct EFCTAnimationData {
    /* 0x00 */ unsigned short TotalFrame;
    /* 0x02 */ short CurrentFrameNo;
    /* 0x04 */ float DrawFrameWait;
    /* 0x08 */ float DrawingTime;
    /* 0x0C */ short StartFrameNo;
    /* 0x0E */ short FinishFrameNo;
    /* 0x10 */ unsigned char DoLoop;
    /* 0x11 */ unsigned char Status;
    /* 0x14 */ void (*SetAnimParam)(void *);
}; /* 0x18 */

struct EFCTObject {
    /* 0x00 */ unsigned short Index;
    /* 0x02 */ short Using;
    /* 0x04 */ short EffectKind;
    /* 0x06 */ short AutoDisappear;
    /* 0x08 */ float width;
    /* 0x0C */ float height;
    /* 0x10 */ unsigned short VertexNum;
    /* 0x12 */ unsigned short LayerNum;
    int x14[3];
    /* 0x20 */ float trans[4];
    /* 0x30 */ float rot[4];
    /* 0x40 */ float Pos[4];
    /* 0x50 */ short chara_kind;
    /* 0x52 */ short chara_id;
    /* 0x54 */ struct EFCTVertexData *pVertex;
    /* 0x58 */ struct EFCTAnimationData *pAnimData;
    int x5C;
}; /* 0x60 */

struct EFCTSparksPlane {
    /* 0x00 */ float width;
    /* 0x04 */ float height;
    /* 0x08 */ int kind;
    int x0C;
    /* 0x10 */ float trans[4];
    /* 0x20 */ float speed[4];
    /* 0x30 */ float timer;
    /* 0x34 */ float life_span;
    int x38[2];
    /* 0x40 */ float pos[4];
    /* 0x50 */ int rgba[4];
}; /* 0x60 */

struct EFCTSparksObject {
    /* 0x00 */ EFCTObject base_obj;
    /* 0x60 */ EFCTSparksPlane plane[2];
}; /* 0x120 */

struct _shTskEXECUTE {
    /* 0x00 */ void (*adrs)(void *);
    /* 0x04 */ void *next;
    /* 0x08 */ void *prev;
    /* 0x0C */ int mode;
    /* 0x10 */ int atr;
}; /* 0x14 */

struct EFCTTask {
    /* 0x00 */ _shTskEXECUTE exe;
    /* 0x14 */ struct EFCTObject *pObj;
    /* 0x18 */ char freemem[488];
}; /* 0x200 */

struct EFCTTexEnvInfo {
    /* 0x00 */ unsigned short clut_id;
    /* 0x02 */ unsigned short tfx;
    /* 0x04 */ unsigned short transparency;
}; /* 0x6 */

struct EFCTVertexData {
    /* 0x00 */ float LocalPos[4];
    /* 0x10 */ float WorldPos[4];
    /* 0x20 */ int ScreenPos[4];
    /* 0x30 */ unsigned char rgba[4];
    int x34[3];
    /* 0x40 */ float stq[4];
    /* 0x50 */ short is_valid;
    int x52[3];
}; /* 0x60 */

struct EnANIME_DATA {
    /* 0x00 */ unsigned short Anime;
    /* 0x02 */ unsigned char Loop;
}; /* 0x4 */

struct FOG_ENV_DATA {
    /* 0x00 */ short PartNum;
    /* 0x02 */ short MaxPos;
    /* 0x04 */ short PartSize;
    /* 0x06 */ short EscapeRange;
    /* 0x08 */ short FloorY;
    /* 0x0A */ short LimitY;
    /* 0x0C */ short LimitHeight;
    /* 0x0E */ short WaterY;
    /* 0x10 */ unsigned char WindDef;
    /* 0x11 */ unsigned char Flag;
    /* 0x12 */ unsigned char Double;
    /* 0x13 */ unsigned char Alpha;
    /* 0x14 */ float GridRate;
}; /* 0x18 */

struct FOG_OBJ_DATA {
    /* 0x00 */ float pos[4];
    /* 0x10 */ float mv[4];
    /* 0x20 */ int type;
    /* 0x24 */ float rer;
    /* 0x28 */ unsigned long long id;
}; /* 0x30 */

struct FOG_PART_DATA {
    /* 0x00 */ float pos[4];
    /* 0x10 */ float mv[4];
    /* 0x20 */ float dd[4];
    /* 0x30 */ float degree[4];
    /* 0x40 */ float tdx;
    /* 0x44 */ float tdy;
    /* 0x48 */ float alp;
    /* 0x4C */ int dpos;
    /* 0x50 */ float alp_now;
    /* 0x54 */ float alp_add;
    /* 0x58 */ int bounce;
    /* 0x5C */ int erase;
}; /* 0x60 */

struct FONT_DATA {
    /* 0x00 */ unsigned int tex_head[12];
    /* 0x30 */ unsigned int clut_head[12];
    /* 0x60 */ unsigned int clut[8];
    /* 0x80 */ unsigned char texbuf[131072];
    /* 0x20080 */ unsigned long long tex0;
    /* 0x20088 */ int fonttype;
    /* 0x2008C */ unsigned int rgb_u;
    /* 0x20090 */ unsigned int rgb_d;
    /* 0x20094 */ unsigned int rgb_s[4];
    /* 0x200A4 */ unsigned int alpha;
    /* 0x200A8 */ unsigned int alpha_base;
    /* 0x200AC */ unsigned int flag;
    /* 0x200B0 */ unsigned short x;
    /* 0x200B2 */ unsigned short y;
    /* 0x200B4 */ unsigned short wide_w;
    /* 0x200B6 */ unsigned short wide_h;
    /* 0x200B8 */ unsigned short right_x;
    /* 0x200BA */ unsigned short right_y;
    /* 0x200BC */ unsigned short wm;
    /* 0x200BE */ unsigned short hm;
    /* 0x200C0 */ short wait_count;
    /* 0x200C2 */ short wait_type;
    /* 0x200C4 */ short page_sound;
    /* 0x200C6 */ unsigned short code[400];
    /* 0x203E6 */ short upper[400];
    /* 0x20706 */ short lower[400];
    /* 0x20A26 */ short top;
    /* 0x20A28 */ short bottom;
    /* 0x20A2A */ short st_num;
    /* 0x20A2C */ short w_st_num;
    /* 0x20A2E */ short prl_count;
    /* 0x20A30 */ short preload;
    /* 0x20A32 */ short shadow_max;
    /* 0x20A34 */ short shadow_now;
    /* 0x20A36 */ unsigned short sel_xl;
    /* 0x20A38 */ unsigned short sel_xr;
    /* 0x20A3A */ unsigned short sel_yu[4];
    /* 0x20A42 */ unsigned short sel_yd[4];
    /* 0x20A4A */ short sel_max;
    /* 0x20A4C */ short sel_now;
    /* 0x20A4E */ unsigned short mes_v[64][10];
    /* 0x20F50 */ unsigned short *mes_str_now;
    /* 0x20F54 */ unsigned short *mes_str;
    /* 0x20F58 */ unsigned short *prl_str;
    /* 0x20F5C */ struct FONT_STREAM_DATA *stream;
    /* 0x20F60 */ struct WFONT_STREAM_DATA *w_stream;
    /* 0x20F64 */ struct MFONT_STREAM_DATA *m_stream;
    /* 0x20F68 */ unsigned short stream_max;
    /* 0x20F6A */ unsigned short w_stream_max;
    /* 0x20F6C */ unsigned short m_stream_max;
    /* 0x20F6E */ unsigned short m_code[256];
    /* 0x2116E */ short m_upper[256];
    /* 0x2136E */ short m_lower[256];
    /* 0x2156E */ short m_top;
    /* 0x21570 */ short m_bottom;
    /* 0x21572 */ short m_st_num;
    /* 0x21574 */ int m_base_x;
    /* 0x21578 */ int m_base_y;
    /* 0x2157C */ int m_base_z;
    /* 0x21580 */ unsigned int m_rgba;
    /* 0x21584 */ int m_sx;
    /* 0x21588 */ int m_sy;
    /* 0x2158C */ int m_w;
    /* 0x21590 */ int m_h;
    /* 0x21594 */ int m_x;
    /* 0x21598 */ int m_y;
    /* 0x2159C */ float bar_blink;
    /* 0x215A0 */ unsigned long long *pCur;
    /* 0x215A4 */ int base_x;
    /* 0x215A8 */ int base_y;
    /* 0x215AC */ int base_z;
}; /* 0x215B0 */

struct FilesBgBlock {
    /* 0x00 */ union fsFileIndex *map;
    /* 0x04 */ union fsFileIndex *cld;
    /* 0x08 */ union fsFileIndex *cam;
    /* 0x0C */ union fsFileIndex *kg2;
    /* 0x10 */ union fsFileIndex *tex;
    /* 0x14 */ union fsFileIndex *ex0;
    /* 0x18 */ union fsFileIndex *ex1;
    /* 0x1C */ union fsFileIndex *ex2;
}; /* 0x20 */

struct Flame_Initialize_Parameter {
    /* 0x00 */ unsigned int ParticleDraw_Num;
    /* 0x04 */ unsigned int Flag[3];
    /* 0x10 */ float Convergence_Coff;
    /* 0x14 */ float Convergence_Coff_Sub;
    /* 0x18 */ float Gravity_Suppress_Coff;
    /* 0x1C */ float Base_Alpha;
    /* 0x20 */ float Base_Scale;
    /* 0x24 */ float Base_Time;
    /* 0x28 */ float Rand_Time_Width;
    int x2C;
    /* 0x30 */ int Verocity_0[4];
    /* 0x40 */ int Length_Max[4];
    /* 0x50 */ float RGBA[4];
}; /* 0x60 */

struct ImpactQueue_ElementOption {
    /* 0x00 */ float Vector[4][2];
    /* 0x20 */ float Float_Value[2];
    /* 0x28 */ int Int_Value[2];
}; /* 0x30 */

struct ImpactQueue_Element {
    /* 0x00 */ unsigned int Class_Descriptor;
    /* 0x04 */ unsigned int hInstance;
    /* 0x08 */ unsigned int *pResultHandle_Address;
    /* 0x0C */ unsigned int Reserved[1];
    /* 0x10 */ ImpactQueue_ElementOption Option;
}; /* 0x40 */

struct ImpactQueue_Object {
    /* 0x00 */ unsigned int enQueue;
    /* 0x04 */ unsigned int deQueue;
    /* 0x08 */ unsigned int Length_Current;
    /* 0x0C */ unsigned int Length_Max;
    /* 0x10 */ struct ImpactQueue_Element *pElement;
}; /* 0x14 */

struct JMS_SHADOW_ENV {
    /* 0x00 */ short light_kind;
    /* 0x04 */ float bias;
    /* 0x08 */ float height_revision;
    /* 0x0C */ float scale;
}; /* 0x10 */

struct Light {
    /* 0x00 */ int kind;
    /* 0x04 */ float intensity;
    /* 0x08 */ float influence;
    /* 0x0C */ float intensity2;
    /* 0x10 */ float influence2;
    /* 0x14 */ short cid;
    /* 0x16 */ short fakekind;
    /* 0x18 */ float inf_fac;
    /* 0x1C */ void *DrawEnv_LightData;
    /* 0x20 */ float pos[4];
    /* 0x30 */ float vpos[4];
    /* 0x40 */ float dir[4];
    /* 0x50 */ float vdir[4];
    /* 0x60 */ float color[4];
    /* 0x70 */ float f_start;
    /* 0x74 */ float f_end;
    /* 0x78 */ float s_start;
    /* 0x7C */ float s_end;
    /* 0x80 */ float f_a;
    /* 0x84 */ float f_b;
    /* 0x88 */ float s_a;
    /* 0x8C */ float s_b;
    /* 0x90 */ float f_ra;
    /* 0x94 */ float f_rb;
    int x98[2];
}; /* 0xA0 */

struct Model {
    /* 0x00 */ unsigned int id;
    /* 0x04 */ unsigned int revision;
    /* 0x08 */ unsigned int initial_matrices_offset;
    /* 0x0C */ unsigned int n_skeletons;
    /* 0x10 */ unsigned int skeleton_structure_offset;
    /* 0x14 */ unsigned int n_skeleton_pairs;
    /* 0x18 */ unsigned int skeleton_pairs_offset;
    /* 0x1C */ unsigned int default_pcms_offset;
    /* 0x20 */ unsigned int n_vu1_parts;
    /* 0x24 */ unsigned int vu1_parts_offset;
    /* 0x28 */ unsigned int n_vu0_parts;
    /* 0x2C */ unsigned int vu0_parts_offset;
    /* 0x30 */ unsigned int n_texture_blocks;
    /* 0x34 */ unsigned int texture_blocks_offset;
    /* 0x38 */ unsigned int n_text_poses;
    /* 0x3C */ unsigned int text_poses_offset;
    /* 0x40 */ unsigned int text_pos_params_offset;
    /* 0x44 */ unsigned int n_cluster_nodes;
    /* 0x48 */ unsigned int cluster_nodes_offset;
    /* 0x4C */ unsigned int n_clusters;
    /* 0x50 */ unsigned int clusters_offset;
    /* 0x54 */ unsigned int n_func_data;
    /* 0x58 */ unsigned int func_data_offset;
    /* 0x5C */ unsigned int hit_offset;
    /* 0x60 */ unsigned int box_offset;
    /* 0x64 */ unsigned int flag;
    /* 0x68 */ unsigned int relative_matrices_offset;
    /* 0x6C */ unsigned int relative_transes_offset;
    /* 0x70 */ unsigned int reserved_1c;
    /* 0x74 */ unsigned int reserved_1d;
    /* 0x78 */ unsigned int reserved_1e;
    /* 0x7C */ unsigned int reserved_1f;
}; /* 0x80 */

struct ModelWork {
    /* 0x00 */ unsigned int id;
    int x04[3];
    /* 0x10 */ float relatives[4][4];
    /* 0x50 */ float matrices[4][4];
    /* 0x90 */ float *cluster_weights;
    int x94[3];
    /* 0xA0 */ __int128 equipment_flag;
    /* 0xB0 */ int (*draw_hook)(void *, void *, void *);
    /* 0xB4 */ void *draw_hook_data;
    int xB8[2];
}; /* 0xC0 */

struct Object_Class {
    /* 0x00 */ unsigned int (*pPrefix)(void *, unsigned int);
    /* 0x04 */ unsigned int (*pMain)(void *, struct ImpactQueue_Element *);
    /* 0x08 */ unsigned int (*pSuffix)(void *, unsigned int);
    /* 0x0C */ unsigned int Disable;
}; /* 0x10 */

struct Object_Class_Association_Infomeation {
    /* 0x00 */ struct Object_Class *pClass_List;
    /* 0x04 */ struct Object_DataPool_Infomeation *pDataPool_Info;
    /* 0x08 */ unsigned int *pClass_Priority_List;
    /* 0x0C */ unsigned int Class_Max;
}; /* 0x10 */

struct Object_DataBlock_Header {
    /* 0x00 */ unsigned int Enable;
    /* 0x04 */ struct Object_DataBlock_Header *pNext;
}; /* 0x8 */

struct Object_DataPool_Infomeation {
    /* 0x00 */ unsigned int Block_Size;
    /* 0x04 */ unsigned int Block_Index_Max;
    /* 0x08 */ void *pBlock_Table;
    /* 0x0C */ struct Object_DataBlock_Header *pFreeBlock_List;
}; /* 0x10 */

struct Object_InstanceTable_Infomeation {
    /* 0x00 */ struct Object_Instance *pInstanceTable;
    /* 0x04 */ unsigned int Instance_Max;
    /* 0x08 */ unsigned int hInstance_History;
    /* 0x0C */ struct Object_Instance **pHierarchyTable;
    /* 0x10 */ struct Object_Instance *pFreeTable;
}; /* 0x14 */

struct Object_Group_Infomeation {
    /* 0x00 */ Object_Class_Association_Infomeation Association_Info;
    /* 0x10 */ Object_InstanceTable_Infomeation InstanceTable_Info;
    /* 0x24 */ ImpactQueue_Object Queue_Info;
    /* 0x38 */ unsigned int Enable;
    /* 0x3C */ unsigned int Step;
}; /* 0x40 */

struct Object_Instance {
    /* 0x00 */ ImpactQueue_Element Element;
    /* 0x40 */ unsigned int Enable;
    /* 0x44 */ unsigned int hInstance;
    /* 0x48 */ void *pBlock;
    /* 0x4C */ float Timer;
    /* 0x50 */ struct Object_Instance *pPrev;
    /* 0x54 */ struct Object_Instance *pNext;
}; /* 0x58 */

struct Part {
    /* 0x00 */ unsigned int size;
    /* 0x04 */ unsigned int type;
    /* 0x08 */ unsigned int packet_offset;
    /* 0x0C */ unsigned int packet_qwc;
    /* 0x10 */ unsigned int xtop;
    /* 0x14 */ unsigned int n_cluster_data;
    /* 0x18 */ unsigned int cluster_data_offset;
    /* 0x1C */ unsigned int n_skeletons;
    /* 0x20 */ unsigned int skeletons_offset;
    /* 0x24 */ unsigned int n_skeleton_pairs;
    /* 0x28 */ unsigned int skeleton_pairs_offset;
    /* 0x2C */ unsigned int data_skeletons_offset;
    /* 0x30 */ unsigned int data_skeleton_pairs_offset;
    /* 0x34 */ unsigned int n_textures;
    /* 0x38 */ unsigned int text_pos_indices_offset;
    /* 0x3C */ unsigned int texture_params_offset;
    /* 0x40 */ unsigned char shading_type;
    /* 0x41 */ unsigned char specular_pos;
    /* 0x42 */ unsigned char equipment_id;
    /* 0x43 */ unsigned char hoge;
    /* 0x44 */ unsigned char backclip;
    /* 0x45 */ unsigned char envmap_param;
    /* 0x46 */ unsigned char reserved[2];
    /* 0x48 */ float phong_param_a;
    /* 0x4C */ float phong_param_b;
    /* 0x50 */ float blinn_param;
    /* 0x54 */ unsigned int padding[3];
    /* 0x60 */ float diffuse[4];
    /* 0x70 */ float ambient[4];
    /* 0x80 */ float specular[4];
}; /* 0x90 */

struct PicDraw_Data {
    /* 0x00 */ struct sh2gfw_AREA_HEAD *ap;
    /* 0x04 */ int tex;
    /* 0x08 */ int clut;
    /* 0x0C */ short x0;
    /* 0x0E */ short y0;
    /* 0x10 */ short x1;
    /* 0x12 */ short y1;
    /* 0x14 */ short x2;
    /* 0x16 */ short y2;
    /* 0x18 */ short x3;
    /* 0x1A */ short y3;
    /* 0x1C */ int us0;
    /* 0x20 */ int vt0;
    /* 0x24 */ int us1;
    /* 0x28 */ int vt1;
    /* 0x2C */ unsigned char r;
    /* 0x2D */ unsigned char g;
    /* 0x2E */ unsigned char b;
    /* 0x2F */ unsigned char a;
    /* 0x30 */ unsigned char alpha_a;
    /* 0x31 */ unsigned char alpha_b;
    /* 0x32 */ unsigned char alpha_c;
    /* 0x33 */ unsigned char alpha_d;
    /* 0x34 */ unsigned char alpha_fix;
    /* 0x35 */ unsigned char test_ate;
    /* 0x36 */ unsigned char test_atst;
    /* 0x37 */ unsigned char test_aref;
    /* 0x38 */ unsigned char test_afail;
    /* 0x39 */ unsigned char test_date;
    /* 0x3A */ unsigned char test_datm;
    /* 0x3B */ unsigned char test_zte;
    /* 0x3C */ unsigned char test_ztst;
    /* 0x3D */ unsigned char pad[3];
    /* 0x40 */ short otp;
    /* 0x42 */ short status;
}; /* 0x44 */

union Q {
    __int128 u128;
    unsigned long long u64[2];
    unsigned int u32[4];
    unsigned short u16[8];
    unsigned char u8[16];
    long long s64[2];
    int s32[4];
    short s16[8];
    char s8[16];
    int q[4];
    float fv[4];
    int iv[4];
}; /* 0x10 */

struct SHADOW_CHAR_MAN {
    /* 0x00 */ SubCharacter *scp;
    /* 0x04 */ unsigned short kind;
    /* 0x06 */ short id;
    /* 0x08 */ unsigned char obj_num;
    /* 0x0C */ float spot_cam_angle;
    /* 0x10 */ short light_kind;
    int x12[3];
    /* 0x20 */ float light_pos[4];
    /* 0x30 */ float light_dir[4];
    /* 0x40 */ float light_param[4];
    /* 0x50 */ float drop_shadow_matrix[4][4];
    /* 0x90 */ union Q_WORDDATA *raw_data;
    /* 0x94 */ struct SHADOW_SHAPE_FRAME *shape;
    int x98[2];
}; /* 0xA0 */

struct SHADOW_ENV {
    /* 0x00 */ short block;
    /* 0x02 */ short clip_kind;
    /* 0x04 */ float leng;
}; /* 0x8 */

struct SHADOW_MICRO_FRAME {
    /* 0x00 */ float drop_shadow[4][4];
    /* 0x40 */ float world_clip[4][4];
    /* 0x80 */ float clip_screen[4][4];
    /* 0xC0 */ Q_WORDDATA color;
    /* 0xD0 */ Q_WORDDATA giftag_color;
    /* 0xE0 */ Q_WORDDATA giftag_dummy;
    /* 0xF0 */ Q_WORDDATA giftag_default;
    /* 0x100 */ Q_WORDDATA giftag_3;
    /* 0x110 */ Q_WORDDATA giftag_4;
    /* 0x120 */ Q_WORDDATA giftag_5;
    /* 0x130 */ Q_WORDDATA giftag_6;
    /* 0x140 */ Q_WORDDATA giftag_7;
    /* 0x150 */ Q_WORDDATA giftag_8;
    /* 0x160 */ Q_WORDDATA giftag_9;
    /* 0x170 */ Q_WORDDATA giftag_10;
    /* 0x180 */ Q_WORDDATA alpha0;
    /* 0x190 */ Q_WORDDATA alpha1;
    /* 0x1A0 */ Q_WORDDATA flags;
    /* 0x1B0 */ float y_unit[4];
    /* 0x1C0 */ float dummy[4][3];
    /* 0x1F0 */ float cam_pos[4];
    /* 0x200 */ float spot_cam_dir[4];
    /* 0x210 */ unsigned int *pKickAddr;
    /* 0x214 */ unsigned int *pRawData;
    int x218[2];
}; /* 0x220 */

struct SHADOW_OUTDOOR_MAN {
    /* 0x00 */ unsigned short kind;
    /* 0x02 */ short map_id;
    /* 0x04 */ unsigned char lighting_mode;
    /* 0x05 */ unsigned char obj_num;
    /* 0x06 */ short light_kind;
    int x08[2];
    /* 0x10 */ float light_pos[4];
    /* 0x20 */ float light_dir[4];
    /* 0x30 */ float light_param[4];
    /* 0x40 */ union Q_WORDDATA *raw_data;
    /* 0x44 */ struct SHADOW_SHAPE_FRAME *shape;
    int x48[2];
}; /* 0x50 */

struct SHADOW_PACKET_BUF {
    /* 0x00 */ union Q_WORDDATA *head;
    /* 0x04 */ union Q_WORDDATA *curr;
}; /* 0x8 */

struct _IXY {
    /* 0x00 */ int x;
    /* 0x04 */ int y;
}; /* 0x8 */

struct _SXY {
    /* 0x00 */ short x;
    /* 0x02 */ short y;
}; /* 0x4 */

struct _USXY {
    /* 0x00 */ unsigned short x;
    /* 0x02 */ unsigned short y;
}; /* 0x4 */

struct shAnime3d {
    /* 0x00 */ shSkelton *top;
    /* 0x04 */ void *anime;
    /* 0x08 */ void *frame_top;
    /* 0x0C */ void *p_anime;
    /* 0x10 */ void *p_frame_top;
    /* 0x14 */ unsigned int frame_size;
    /* 0x18 */ int total_count;
    /* 0x1C */ _IXY c_count;
    /* 0x24 */ _SXY c_speed;
    /* 0x28 */ _SXY total_speed;
    /* 0x2C */ _USXY cur_frame;
    /* 0x30 */ char first_bone_type;
    /* 0x31 */ char comp_type;
    /* 0x34 */ struct _AnimeInfo *anim_a;
    /* 0x38 */ struct _AnimeInfo *anim_b;
    int x3C;
    /* 0x40 */ ShVec4 rot_neck;
    /* 0x50 */ ShVec4 rot_arms;
    /* 0x60 */ ShVec4 rot_body_neck;
    /* 0x70 */ ShVec4 rot_body;
    /* 0x80 */ float scale;
    int x84[3];
}; /* 0x90 */

struct SubCharacterDisp {
    /* 0x00 */ SubCharacter sc;
    /* 0x1F0 */ shAnime3d anime2;
    /* 0x280 */ shAnime3d anime;
    /* 0x310 */ struct shClusterAnime *cluster_anime;
    /* 0x314 */ void *models[3];
    /* 0x320 */ void *work;
    /* 0x324 */ void *data;
    /* 0x328 */ unsigned int model_adr;
    /* 0x32C */ unsigned int anime_adr;
    /* 0x330 */ unsigned int clani_adr;
    /* 0x334 */ void *anime_list;
    /* 0x338 */ void *clani_list;
    int x33C;
}; /* 0x340 */

struct WFONT_STREAM_DATA {
    /* 0x00 */ unsigned short x;
    /* 0x02 */ unsigned short y;
    /* 0x04 */ unsigned short vw;
    /* 0x06 */ unsigned short vh;
    /* 0x08 */ unsigned short u;
    /* 0x0A */ unsigned short v;
    /* 0x0C */ unsigned int rgb_u;
    /* 0x10 */ unsigned int rgb_d;
    /* 0x14 */ unsigned short w;
    /* 0x16 */ unsigned short h;
}; /* 0x18 */

struct WaveArea_GridLink_Infomeation {
    /* 0x00 */ float *pGrid_Y_Value_Link[2];
    /* 0x08 */ unsigned int Vertical_Horizontal_Flag;
    /* 0x0C */ unsigned int Length;
    /* 0x10 */ unsigned int X_Index_Max[2];
    /* 0x18 */ unsigned int X_Index_Start[2];
    /* 0x20 */ unsigned int Z_Index_Start[2];
}; /* 0x28 */

struct WaveArea_Infomeation {
    /* 0x00 */ float World_Location[4];
    /* 0x10 */ float Grid_WH[4];
    /* 0x20 */ unsigned int Grid_Index[2];
    /* 0x28 */ unsigned int *pViewArea_List;
    /* 0x2C */ unsigned int ViewArea_List_Max;
    /* 0x30 */ float *pGrid_Y_Value;
    int x34[3];
    /* 0x40 */ float Specular_BaseRGBA[4];
    /* 0x50 */ float Ambient0_BaseRGBA[4];
    /* 0x60 */ float Ambient1_BaseRGBA[4];
    /* 0x70 */ float Light_BaseRGBA[4];
    /* 0x80 */ float *pST_Defference;
    int x84[3];
}; /* 0x90 */

struct Wave_Element {
    /* 0x00 */ unsigned int Enable;
    /* 0x04 */ unsigned int Area;
    /* 0x08 */ unsigned int Attribute;
    /* 0x0C */ unsigned int Wave_Origin;
    /* 0x10 */ unsigned int Post_History[2][4];
    /* 0x30 */ float Power;
    /* 0x34 */ unsigned int Impact_Grid_Index[2];
    /* 0x3C */ float Max_Distance0;
    /* 0x40 */ float Lost_Time;
    /* 0x44 */ float Timer;
    /* 0x48 */ float Arrival;
    /* 0x4C */ float Omega;
    /* 0x50 */ float Verocity;
}; /* 0x54 */

struct _AnimeInfo {
    /* 0x00 */ unsigned short name;
    /* 0x02 */ unsigned short frame;
    /* 0x04 */ short speed;
    /* 0x06 */ unsigned short start;
    /* 0x08 */ unsigned short end;
    /* 0x0A */ unsigned char loop;
    /* 0x0B */ char pad;
}; /* 0xC */

struct _CL_BATTLE_QUE {
    /* 0x00 */ unsigned short kind;
    /* 0x02 */ unsigned short btlid;
    /* 0x04 */ SubCharacter *sc;
    int x08[2];
    /* 0x10 */ float svs[4];
    /* 0x20 */ float sve[4];
    /* 0x30 */ float evs[4];
    /* 0x40 */ float eve[4];
}; /* 0x50 */

union _CL_BATTLE_RESULT_obj {
    SubCharacter *en;
    struct _CL_HITPOLY_PLANE *pl;
    struct _CL_HITPOLY_COLUMN *cl;
}; /* 0x4 */

struct _CL_BATTLE_RESULT {
    /* 0x00 */ int enable;
    /* 0x04 */ unsigned int id;
    /* 0x08 */ int atr;
    int x0C;
    /* 0x10 */ float pos[4];
    /* 0x20 */ float vec[4];
    /* 0x30 */ unsigned short kind;
    /* 0x32 */ unsigned short btlid;
    /* 0x34 */ _CL_BATTLE_RESULT_obj obj;
    int x38[2];
}; /* 0x40 */

struct _CL_HITPOLY_COLUMN {
    /* 0x00 */ unsigned char kind;
    /* 0x01 */ unsigned char shape;
    /* 0x02 */ unsigned short pad;
    /* 0x04 */ unsigned int weight;
    /* 0x08 */ unsigned int material;
    /* 0x0C */ int flg;
    /* 0x10 */ float p[4][2];
}; /* 0x30 */

struct _CL_HITPOLY_PLANE {
    /* 0x00 */ unsigned char kind;
    /* 0x01 */ unsigned char shape;
    /* 0x02 */ unsigned short pad;
    /* 0x04 */ unsigned int weight;
    /* 0x08 */ unsigned int material;
    /* 0x0C */ int flg;
    /* 0x10 */ float p[4][4];
}; /* 0x50 */

struct _KANRI {
    /* 0x00 */ float pos[4];
    /* 0x10 */ float ang[4];
    /* 0x20 */ float rot_spd[4];
    /* 0x30 */ float velo_y;
    /* 0x34 */ float velo_xz;
    /* 0x38 */ float velo_houi;
    int x3C;
}; /* 0x40 */

struct _SYS_W {
    /* 0x00 */ float cam_ang_y;
    /* 0x04 */ float cam_ang_z;
    /* 0x08 */ float cam_r_xz;
    /* 0x0C */ float cam_y;
    /* 0x10 */ _KANRI hero;
}; /* 0x50 */

struct _VC_CAM_MV_PARAM {
    /* 0x00 */ float accel_xz;
    /* 0x04 */ float accel_y;
    /* 0x08 */ float max_spd_xz;
    /* 0x0C */ float max_spd_y;
}; /* 0x10 */

struct _VC_CHASE_CAM_PARAM {
    /* 0x00 */ float ofs_hy;
    /* 0x04 */ float ratio_r_xz;
    /* 0x08 */ float lr_lim_ang_y;
    /* 0x0C */ float rr_lim_ang_y;
}; /* 0x10 */

struct _VC_CIR_CAM_MANAGER {
    /* 0x00 */ float origin[4];
    /* 0x10 */ float sw_l[4];
}; /* 0x20 */

struct _VC_FIX_ANG_CAM_PARAM {
    /* 0x00 */ float ang_x;
    /* 0x04 */ float ang_y;
    /* 0x08 */ float ofs_hy;
    /* 0x0C */ float cam2wth_dist;
}; /* 0x10 */

struct _VC_FIX_CAM_MANAGER {
    /* 0x00 */ int exception_f;
    /* 0x04 */ float add_ang_y;
    /* 0x08 */ float add_rd_x;
    /* 0x0C */ float add_rd_z;
}; /* 0x10 */

struct _VC_LIMIT_AREA {
    /* 0x00 */ float min_hx;
    /* 0x04 */ float max_hx;
    /* 0x08 */ float min_hz;
    /* 0x0C */ float max_hz;
    /* 0x10 */ float min_hy;
    /* 0x14 */ float max_hy;
}; /* 0x18 */

struct _VC_LOCUS_CIRCLE_CAM_PARAM {
    /* 0x00 */ float origin_x;
    /* 0x04 */ float origin_z;
    /* 0x08 */ float ang_y;
    /* 0x0C */ float radius;
}; /* 0x10 */

struct _VC_NEAR_ROAD_DATA {
    /* 0x00 */ struct _VC_ROAD_DATA *road_p;
    /* 0x04 */ int rd_dir_type;
    /* 0x08 */ int use_priority;
    /* 0x0C */ float chara2road_sum_dist;
    /* 0x10 */ float chara2road_vec_x;
    /* 0x14 */ float chara2road_vec_z;
    /* 0x18 */ _VC_LIMIT_AREA rd;
    /* 0x30 */ _VC_LIMIT_AREA sw;
    int x48[2];
    /* 0x50 */ float rd_rzm[4][4];
    /* 0x90 */ float rd_rim[4][4];
    /* 0xD0 */ float sw_rzm[4][4];
    /* 0x110 */ float sw_rim[4][4];
}; /* 0x150 */

struct _VC_ROAD_AREA {
    /* 0x00 */ float x0;
    /* 0x04 */ float z0;
    /* 0x08 */ float x1;
    /* 0x0C */ float z1;
    /* 0x10 */ float x2;
    /* 0x14 */ float z2;
    /* 0x18 */ float min_hy;
    /* 0x1C */ float max_hy;
}; /* 0x20 */

struct _VC_SETTLE_CAM_PARAM {
    /* 0x00 */ float sta_base_ang_y;
    /* 0x04 */ float end_base_ang_y;
    /* 0x08 */ float lr_lim_ang_y;
    /* 0x0C */ float rr_lim_ang_y;
}; /* 0x10 */

union _VC_ROAD_DATA_tmp {
    unsigned char data[16];
    _VC_CHASE_CAM_PARAM chs;
    _VC_SETTLE_CAM_PARAM stl;
    _VC_FIX_ANG_CAM_PARAM fix;
    _VC_LOCUS_CIRCLE_CAM_PARAM cir;
}; /* 0x10 */

struct _VC_ROAD_DATA {
    /* 0x00 */ _VC_ROAD_AREA lim_sw;
    /* 0x20 */ _VC_ROAD_AREA lim_rd;
    /* 0x40 */ int kind_id;
    /* 0x44 */ int flags;
    /* 0x48 */ int area_size_type;
    /* 0x4C */ int rd_type;
    /* 0x50 */ int mv_y_type;
    /* 0x54 */ float ofs_watch_hy;
    /* 0x58 */ float trace_btm_hy;
    /* 0x5C */ int rd_dir_type;
    /* 0x60 */ float projection;
    /* 0x64 */ float proj_volume;
    /* 0x68 */ float proj_sec;
    /* 0x6C */ int cam_mv_type;
    /* 0x70 */ _VC_ROAD_DATA_tmp tmp;
}; /* 0x80 */

struct _VC_THROUGH_DOOR_CAM_PARAM {
    /* 0x00 */ int active_f;
    /* 0x04 */ float timer;
    /* 0x08 */ float rail_ang_y;
    int x0C;
    /* 0x10 */ float rail_sta_pos[4];
    /* 0x20 */ float rail_sta_to_chara_dist;
    int x24[3];
}; /* 0x30 */

struct _VC_WATCH_MV_PARAM {
    /* 0x00 */ float ang_accel_x;
    /* 0x04 */ float ang_accel_y;
    /* 0x08 */ float max_ang_spd_x;
    /* 0x0C */ float max_ang_spd_y;
}; /* 0x10 */

struct _VC_WORK {
    /* 0x00 */ int view_cam_active_f;
    /* 0x04 */ struct _VC_ROAD_DATA **vc_road_ary_list;
    /* 0x08 */ int flags;
    /* 0x0C */ int through_door_activate_init_f;
    /* 0x10 */ _VC_THROUGH_DOOR_CAM_PARAM through_door;
    /* 0x40 */ float scr_half_ang_wy;
    /* 0x44 */ float scr_half_ang_wx;
    /* 0x48 */ _VC_CAM_MV_PARAM user_cam_mv_prm;
    int x58[2];
    /* 0x60 */ float cam_tgt_pos[4];
    /* 0x70 */ float cam_pos[4];
    /* 0x80 */ float cam_mv_ang_y;
    int x84[3];
    /* 0x90 */ float cam_velo[4];
    /* 0xA0 */ float old_cam_excl_area_r;
    /* 0xA4 */ float ideal_cam_pos_h;
    /* 0xA8 */ _VC_WATCH_MV_PARAM user_watch_mv_prm;
    int xB8[2];
    /* 0xC0 */ float watch_tgt_pos[4];
    /* 0xD0 */ float watch_tgt_max_y;
    /* 0xD4 */ float watch_tgt_ang_z;
    int xD8[2];
    /* 0xE0 */ float cam_mat_ang[4];
    /* 0xF0 */ float cam_mat[4][4];
    /* 0x130 */ float ofs_cam_ang[4];
    /* 0x140 */ float ofs_cam_ang_spd[4];
    /* 0x150 */ float base_cam_ang[4];
    /* 0x160 */ float old_base_cam_ang[4];
    /* 0x170 */ float cam_chara2ideal_ang_y;
    int x174[3];
    /* 0x180 */ float cam_tgt_velo[4];
    /* 0x190 */ float cam_tgt_mv_ang_y;
    /* 0x194 */ float cam_tgt_spd;
    int x198[2];
    /* 0x1A0 */ float chara_pos[4];
    /* 0x1B0 */ float chara_bottom_y;
    /* 0x1B4 */ float chara_top_y;
    /* 0x1B8 */ float chara_center_y;
    /* 0x1BC */ float chara_grnd_y;
    /* 0x1C0 */ float chara_head_pos[4];
    /* 0x1D0 */ float chara_mv_spd;
    /* 0x1D4 */ float chara_mv_ang_y;
    /* 0x1D8 */ float chara_ang_spd_y;
    /* 0x1DC */ float chara_eye_ang_y;
    /* 0x1E0 */ float chara_eye_ang_wy;
    /* 0x1E4 */ float chara_watch_xz_r;
    /* 0x1E8 */ _VC_FIX_CAM_MANAGER fix_man;
    int x1F8[2];
    /* 0x200 */ _VC_CIR_CAM_MANAGER cir_man;
    /* 0x220 */ _VC_NEAR_ROAD_DATA near_road_ary[128];
    /* 0xAA20 */ int near_road_suu;
    int xAA24[3];
    /* 0xAA30 */ _VC_NEAR_ROAD_DATA cur_near_road;
    /* 0xAB80 */ SubCharacter *nearest_enemy_p;
    /* 0xAB84 */ float nearest_enemy_xz_dist;
    /* 0xAB88 */ float enemy_input_watch_y;
    /* 0xAB8C */ SubCharacter *nearest_item_p;
    /* 0xAB90 */ float nearest_item_xz_dist;
    int xAB94[3];
}; /* 0xABA0 */

struct _VbCOORDINATE_r {
    /* 0x00 */ short vx;
    /* 0x02 */ short vy;
    /* 0x04 */ short vz;
    /* 0x06 */ short pad;
}; /* 0x8 */

struct _VbCOORDINATE {
    /* 0x00 */ unsigned int flg;
    int x04[3];
    /* 0x10 */ float coord[4][4];
    /* 0x50 */ float workm[4][4];
    /* 0x90 */ unsigned int *param;
    /* 0x94 */ struct _VbCOORDINATE *super;
    /* 0x98 */ struct _VbCOORDINATE *sub;
    /* 0x9C */ _VbCOORDINATE_r r;
    int xA4[3];
    /* 0xB0 */ float lw[4][4];
    /* 0xF0 */ float ls[4][4];
    /* 0x130 */ float rot[4];
}; /* 0x140 */

struct _VbRVIEW {
    /* 0x00 */ float vp[4];
    /* 0x10 */ float vr[4];
    /* 0x20 */ float rz;
    /* 0x24 */ struct _VbCOORDINATE *super;
    int x28[2];
}; /* 0x30 */

struct _loadBgMem_CacheCtrl {
    /* 0x00 */ int UnitSize;
    /* 0x04 */ int Units;
    /* 0x08 */ char *Buffer;
    /* 0x0C */ struct _loadBgMem_UnitC *UnitCArray;
    /* 0x10 */ struct _loadBgMem_UnitC *headC;
    /* 0x14 */ struct _loadBgMem_UnitC *tailC;
}; /* 0x18 */

struct _loadBgMem_LoadCtrl {
    /* 0x00 */ int UnitSize;
    /* 0x04 */ int Units;
    /* 0x08 */ char *Buffer;
    /* 0x0C */ struct _loadBgMem_UnitL *UnitLArray;
    /* 0x10 */ struct _loadBgMem_UnitR *UnitRArray;
    /* 0x14 */ struct _loadBgMem_UnitR *headR;
}; /* 0x18 */

struct _loadBgMem_UnitC {
    /* 0x00 */ union fsFileIndex *file;
    /* 0x04 */ unsigned short unitID;
    /* 0x06 */ unsigned short unitNo;
    /* 0x08 */ struct _loadBgMem_UnitC *prevC;
    /* 0x0C */ struct _loadBgMem_UnitC *nextC;
}; /* 0x10 */

struct _loadBgMem_UnitL {
    /* 0x00 */ union fsFileIndex *file;
    /* 0x04 */ unsigned short unitID;
    /* 0x06 */ unsigned short unitNo;
    /* 0x08 */ int fid;
    /* 0x0C */ int pad;
}; /* 0x10 */

struct _loadBgMem_UnitR {
    /* 0x00 */ union fsFileIndex *file;
    /* 0x04 */ unsigned short unitID;
    /* 0x06 */ unsigned short unitNo;
    /* 0x08 */ int sectID;
    /* 0x0C */ struct _loadBgMem_UnitR *nextR;
}; /* 0x10 */

struct _sceDmaTag {
    /* 0x00 */ unsigned short qwc;
    /* 0x02 */ unsigned char mark;
    /* 0x03 */ unsigned char id;
    /* 0x04 */ struct _sceDmaTag *next;
    /* 0x08 */ unsigned int p[2];
}; /* 0x10 */

struct _shLakeWaveInfo {
    /* 0x00 */ float distance[2];
    /* 0x08 */ float energy;
    /* 0x0C */ float timer;
    /* 0x10 */ char prev;
    /* 0x11 */ char next;
}; /* 0x14 */

struct _shTskTASK {
    /* 0x00 */ _shTskEXECUTE exe;
    /* 0x14 */ unsigned char freemem[492];
}; /* 0x200 */

struct chr_mge_files {
    /* 0x00 */ union fsFileIndex *model_fid;
    /* 0x04 */ union fsFileIndex *anime_fid;
    /* 0x08 */ union fsFileIndex *cluster_fid;
    /* 0x0C */ union fsFileIndex *shadow_fid;
    /* 0x10 */ int mid;
}; /* 0x14 */

struct fsCdFile {
    /* 0x00 */ struct {
        int type : 8;
        int number : 24;
    } ;
    /* 0x04 */ char *name;
    /* 0x08 */ int lsn;
    /* 0x0C */ int size;
}; /* 0x10 */

struct fsFile_check {
    /* 0x00 */ struct {
        int type : 8;
        int number : 24;
    } ;
    /* 0x04 */ int pad0;
    /* 0x08 */ int pad1;
    /* 0x0C */ int pad2;
}; /* 0x10 */

struct fsHdFile {
    /* 0x00 */ struct {
        int type : 8;
        int padding : 24;
    } ;
    /* 0x04 */ char *name;
    /* 0x08 */ int offset;
    /* 0x0C */ int size;
}; /* 0x10 */

struct fsMgcFile {
    /* 0x00 */ struct {
        int type : 8;
        int padding : 24;
    } ;
    /* 0x04 */ union fsFile *parent;
    /* 0x08 */ char *start;
    /* 0x0C */ char *end;
}; /* 0x10 */

struct fsMgfFile {
    /* 0x00 */ struct {
        int type : 8;
        int padding : 24;
    } ;
    /* 0x04 */ union fsFile *parent;
    /* 0x08 */ int offset;
    /* 0x0C */ int size;
}; /* 0x10 */

struct fsMgpFile {
    /* 0x00 */ struct {
        int type : 8;
        int padding : 24;
    } ;
    /* 0x04 */ union fsFile *file;
    /* 0x08 */ struct fsMgcFile *start;
    /* 0x0C */ struct fsMgcFile *end;
}; /* 0x10 */

union fsFile {
    fsFile_check check;
    __int128 pack;
    fsCdFile cd;
    fsHdFile hd;
    fsMgcFile mgc;
    fsMgfFile mgf;
    fsMgpFile mgp;
}; /* 0x10 */

struct fsFileIndex_index {
    /* 0x00 */ union fsFile *fp;
    /* 0x04 */ char *name;
}; /* 0x8 */

union fsFileIndex {
    fsFileIndex_index index;
    unsigned long long pack;
}; /* 0x8 */

struct ktPkBuf {
    /* 0x00 */ int page;
    /* 0x04 */ void *current;
    /* 0x08 */ void *buffers[2];
    /* 0x10 */ int buffer_size;
}; /* 0x14 */

struct ktVif1Ot2 {
    /* 0x00 */ struct _sceDmaTag *top_1;
    /* 0x04 */ struct _sceDmaTag *top_2;
    /* 0x08 */ unsigned int n_bits_1;
    /* 0x0C */ unsigned int n_bits_2;
    /* 0x10 */ unsigned int length_1;
    /* 0x14 */ unsigned int length_2;
    /* 0x18 */ unsigned int mask_1;
    /* 0x1C */ unsigned int mask_2;
}; /* 0x20 */

struct sh2gfw_TexMAN {
    /* 0x00 */ unsigned short check;
    /* 0x02 */ unsigned short mode;
    /* 0x04 */ unsigned short kind;
    /* 0x06 */ unsigned short mark;
    /* 0x08 */ unsigned short attr;
    /* 0x0A */ unsigned short delay;
    /* 0x0C */ int commandid;
    /* 0x10 */ int slotid;
    /* 0x14 */ void *Manage;
    /* 0x18 */ struct sh2gfw_TexMAN *pPrev;
    /* 0x1C */ struct sh2gfw_TexMAN *pNext;
    /* 0x20 */ void *TexHead;
    /* 0x24 */ void *ClutHead;
    /* 0x28 */ void *tex;
    /* 0x2C */ void *clut;
    /* 0x30 */ Q_WORDDATA GIFA_D_REGS;
    /* 0x40 */ Q_WORDDATA GS_TEXFLUSH;
    /* 0x50 */ Q_WORDDATA GS_TEX0_1;
    /* 0x60 */ Q_WORDDATA GS_TEX0_2;
    /* 0x70 */ Q_WORDDATA GS_REG0;
    /* 0x80 */ Q_WORDDATA GS_REG1;
    /* 0x90 */ Q_WORDDATA GS_REG2;
    /* 0xA0 */ Q_WORDDATA GS_REG3;
    /* 0xB0 */ Q_WORDDATA GS_REG4;
    /* 0xC0 */ Q_WORDDATA TEX0_for_CLUT[48];
    /* 0x3C0 */ Q_WORDDATA DMACNT;
    /* 0x3D0 */ Q_WORDDATA GIFA_D_TEX;
    /* 0x3E0 */ Q_WORDDATA GS_LABEL;
    /* 0x3F0 */ Q_WORDDATA GS_TEX_BITBLT;
    /* 0x400 */ Q_WORDDATA GS_TEX_TRXREG;
    /* 0x410 */ Q_WORDDATA GS_TEX_TRXPOS;
    /* 0x420 */ Q_WORDDATA GS_TEX_TRXDIR;
    /* 0x430 */ Q_WORDDATA GIFIMAGE_TEX;
    /* 0x440 */ Q_WORDDATA DMAREF_TEXTRANS;
    /* 0x450 */ Q_WORDDATA DMACNT_CLUT;
    /* 0x460 */ Q_WORDDATA GIFA_D_CLUT;
    /* 0x470 */ Q_WORDDATA GS_CLUT_BITBLT;
    /* 0x480 */ Q_WORDDATA GS_CLUT_TRXREG;
    /* 0x490 */ Q_WORDDATA GS_CLUT_TRXPOS;
    /* 0x4A0 */ Q_WORDDATA GS_CLUT_TRXDIR;
    /* 0x4B0 */ Q_WORDDATA GIFIMAGE_CLUT;
    /* 0x4C0 */ Q_WORDDATA DMAREF_CLUTTRANS;
    /* 0x4D0 */ Q_WORDDATA DMAREF_DUMLBL;
    /* 0x4E0 */ Q_WORDDATA DMAEND;
    /* 0x4F0 */ Q_WORDDATA GIFA_D_LBLU;
    /* 0x500 */ Q_WORDDATA GS_LABELU;
}; /* 0x510 */

struct sh2gfw_ALLTEXSYNC_MAN {
    /* 0x00 */ short g_BG;
    /* 0x02 */ short st_BG;
    /* 0x04 */ short l_BG;
    /* 0x06 */ short bg_CHR;
    /* 0x08 */ short human_CHR;
    /* 0x0A */ short en_CHR;
    /* 0x0C */ short ura_CHR;
    /* 0x0E */ short x_CHR;
    /* 0x10 */ short alltex_CHR;
    /* 0x12 */ short oS_CHR;
    /* 0x14 */ short oA_CHR;
    /* 0x16 */ short wp_CHR;
    /* 0x18 */ short alltexnum;
    /* 0x1A */ short alltex_BG;
    /* 0x1C */ short alltex_EFF;
    /* 0x1E */ unsigned short trans_NOW_num;
    /* 0x20 */ sh2gfw_TexMAN Empty_Head;
    /* 0x530 */ sh2gfw_TexMAN Used_Head;
    /* 0xA40 */ int dbg_add;
    /* 0xA44 */ int dbg_del;
    /* 0xA48 */ unsigned short fonttex;
    /* 0xA4A */ unsigned short pads;
    /* 0xA4C */ int pad2;
    /* 0xA50 */ sh2gfw_TexMAN TexMan[96];
}; /* 0x1F050 */

struct sh2gfw_AREA_HEAD {
    /* 0x00 */ unsigned int area_id;
    /* 0x04 */ unsigned int toGlobalTexHead;
    /* 0x08 */ unsigned int toGlobalClutsHead;
    /* 0x0C */ unsigned int date;
}; /* 0x10 */

struct sh2gfw_BLOCK_MAN_blk_LightData {
    /* 0x00 */ float light_vect[4][4];
    /* 0x40 */ float light_col[4][4];
    /* 0x80 */ float light_amb[4];
    /* 0x90 */ float light_pam[4][2];
    /* 0xB0 */ Q_WORDDATA LightPos1;
    /* 0xC0 */ Q_WORDDATA VertexAmbient;
    /* 0xD0 */ Q_WORDDATA BaseVertexColor;
    /* 0xE0 */ Q_WORDDATA BaseAmbient;
    /* 0xF0 */ Q_WORDDATA ALPHA_clear;
    /* 0x100 */ float LightRealPos[4];
    /* 0x110 */ float LightRealDir[4];
    /* 0x120 */ unsigned int light_type_buf;
    /* 0x124 */ unsigned int light_type_now;
    /* 0x128 */ unsigned int pad1;
    /* 0x12C */ unsigned int pad2;
}; /* 0x130 */

struct sh2gfw_BLOCK_MAN {
    /* 0x00 */ struct sh2gfw_AREA_HEAD *pA_H;
    /* 0x04 */ struct sh2gfw_BLOCK_HEAD *pB_H;
    /* 0x08 */ struct sh2gfw_BLOCKGLOBAL_HEAD *pBG_H;
    /* 0x0C */ struct sh2gfw_BLOCKLOCAL_HEAD *pBL_H;
    /* 0x10 */ struct sh2gfw_GSREGS_HEAD *pGSREGS_H[4];
    /* 0x20 */ struct sh2gfw_GIFTAG_HEAD *pGIF_H[16][4];
    /* 0x120 */ unsigned short idVU_tag[8][16][4];
    /* 0x520 */ struct sh2gfw_TEX_HEAD *pLTEX_H[4];
    /* 0x530 */ struct sh2gfw_CLUTS_HEAD *pLCLUT_H[4];
    /* 0x540 */ unsigned char gifnum[4];
    /* 0x544 */ unsigned char vunum[16][4];
    /* 0x584 */ unsigned char geom_amount[16][16][4];
    /* 0x984 */ short texnum;
    /* 0x986 */ short blockid;
    /* 0x988 */ int ObjCondition;
    /* 0x98C */ union Q_WORDDATA *p_Matrices;
    /* 0x990 */ void *pTexMAN[4];
    /* 0x9A0 */ union Q_WORDDATA *pBlockPack[4];
    /* 0x9B0 */ unsigned int bp_leng[4];
    /* 0x9C0 */ int vif1mark[8];
    /* 0x9E0 */ int slotid[8];
    /* 0xA00 */ struct sh2gfw_GSREGS_HEAD *pTR_GSREGS_H;
    /* 0xA04 */ struct sh2gfw_TEX_HEAD *pTR_LTEX_H;
    /* 0xA08 */ struct sh2gfw_CLUTS_HEAD *pTR_LCLUT_H;
    /* 0xA0C */ void *pTR_TexMAN;
    /* 0xA10 */ void *pKT_GTR;
    /* 0xA14 */ void *pKT_LTR;
    /* 0xA18 */ short tr_gbl_gifnum;
    /* 0xA1A */ short tr_gifnum;
    /* 0xA1C */ unsigned char tr_gbl_vunum;
    /* 0xA1D */ unsigned char tr_vunum;
    /* 0xA1E */ unsigned char view_clip_flg;
    /* 0xA1F */ unsigned char view_tile;
    /* 0xA20 */ struct sh2gfw_GIFTAG_HEAD *pTR_GIF_H[16];
    /* 0xA60 */ unsigned char tileViewClipInfo[8][8];
    /* 0xAA0 */ float Local_World[4][4];
    /* 0xAE0 */ float World_Local[4][4];
    /* 0xB20 */ Q_WORDDATA calc_parms[3];
    /* 0xB50 */ Q_WORDDATA bitmsk_data;
    /* 0xB60 */ sh2gfw_BLOCK_MAN_blk_LightData blk_LightData;
}; /* 0xC90 */

struct sh2gfw_CLUTS_HEAD {
    /* 0x00 */ unsigned int clutssize;
    /* 0x04 */ unsigned int toGSREGS;
    /* 0x08 */ unsigned int toRawClut;
    /* 0x0C */ unsigned char clutamount;
    /* 0x0D */ unsigned char transcluts;
    /* 0x0E */ unsigned char clw;
    /* 0x0F */ unsigned char clh;
    /* 0x10 */ unsigned char fmt[16];
    /* 0x20 */ unsigned char transparency[16];
}; /* 0x30 */

struct sh2gfw_Effect_Man {
    /* 0x00 */ unsigned short effectid;
    /* 0x02 */ unsigned short vifmark;
    /* 0x04 */ unsigned short valid_id;
    /* 0x06 */ unsigned short pads;
    /* 0x08 */ int thr_cid;
    /* 0x0C */ int thr_sid;
    /* 0x10 */ __int128 Tex0Data;
    /* 0x20 */ __int128 Alpha;
    /* 0x30 */ void *pTexMAN;
    /* 0x34 */ void *pTexHead;
    /* 0x38 */ void *pTop;
    /* 0x3C */ void *pPad;
}; /* 0x40 */

struct sh2gfw_GEOM_HEAD {
    /* 0x00 */ unsigned short tsleng;
    /* 0x02 */ unsigned short tileno;
    /* 0x04 */ unsigned int datasize;
    /* 0x08 */ unsigned int toNextGEOM;
    /* 0x0C */ unsigned short unpack_format;
    /* 0x0E */ unsigned short prim;
    /* 0x10 */ Q_WORDDATA calcparms0;
    /* 0x20 */ Q_WORDDATA calcparms1;
    /* 0x30 */ Q_WORDDATA work1;
    /* 0x40 */ Q_WORDDATA work2;
    /* 0x50 */ Q_WORDDATA work3;
    /* 0x60 */ Q_WORDDATA work4;
}; /* 0x70 */

struct sh2gfw_GIFTAG_HEAD {
    /* 0x00 */ unsigned short gsregs_amount;
    /* 0x02 */ unsigned char trans_flg;
    /* 0x03 */ unsigned char eop_flg;
    /* 0x04 */ unsigned int toNextGIFHEAD;
    /* 0x08 */ unsigned short id;
    /* 0x0A */ unsigned char tcc;
    /* 0x0B */ unsigned char tfx;
    /* 0x0C */ unsigned char abe;
    /* 0x0D */ unsigned char pad1;
    /* 0x0E */ unsigned char pad2;
    /* 0x0F */ unsigned char pad3;
}; /* 0x10 */

struct sh2gfw_ModelDraw_MAN {
    /* 0x00 */ unsigned int chara_id;
    /* 0x04 */ SubCharacter *testSubChar;
    /* 0x08 */ void *Model_Head;
    /* 0x0C */ void *pModel_Header;
    /* 0x10 */ void *sh_Model;
    /* 0x14 */ void *pAnime;
    /* 0x18 */ void *pCluster;
    /* 0x1C */ void *pKg1Work;
    /* 0x20 */ short allnum;
    /* 0x22 */ short nowtex;
    /* 0x24 */ unsigned short TB_change_VU1num;
    /* 0x26 */ unsigned short TB_change_VU1now;
    /* 0x28 */ unsigned short TB_change_VU1[4];
    /* 0x30 */ unsigned short TB_index_VU1[4];
    /* 0x38 */ unsigned short TB_change_VU0num;
    /* 0x3A */ unsigned short TB_change_VU0now;
    /* 0x3C */ unsigned short TB_change_VU0[2];
    /* 0x40 */ unsigned short TB_index_VU0[2];
    /* 0x44 */ int chr_slotid[6];
    /* 0x5C */ int chr_cid[6];
    /* 0x74 */ int d1cid;
    /* 0x78 */ int d2c1d;
    /* 0x7C */ void *pTexMAN[6];
}; /* 0x94 */

struct sh2gfw_TEX_HEAD {
    /* 0x00 */ unsigned int texture_no;
    /* 0x04 */ unsigned short x;
    /* 0x06 */ unsigned short y;
    /* 0x08 */ unsigned short w;
    /* 0x0A */ unsigned short h;
    /* 0x0C */ unsigned char color;
    /* 0x0D */ unsigned char padbyte;
    /* 0x0E */ unsigned short importance;
    /* 0x10 */ unsigned int datasize;
    /* 0x14 */ unsigned int allsize;
    /* 0x18 */ unsigned char sendpsm;
    /* 0x19 */ unsigned char drawpsm;
    /* 0x1A */ unsigned char bitshift;
    /* 0x1B */ unsigned char tagpoint;
    /* 0x1C */ unsigned char bitw;
    /* 0x1D */ unsigned char bith;
    /* 0x1E */ unsigned short check;
    /* 0x20 */ Q_WORDDATA giftag;
}; /* 0x30 */

struct sh2gfw_VU_HEAD {
    /* 0x00 */ unsigned short vuparm[10];
    /* 0x14 */ unsigned char vukind;
    /* 0x15 */ unsigned char vuamount;
    /* 0x16 */ unsigned char eop_flg;
    /* 0x17 */ unsigned char padc;
    /* 0x18 */ unsigned int vupartsize;
    /* 0x1C */ unsigned int toNextVUPART;
}; /* 0x20 */

struct sh2gfw_VU_PARMS {
    /* 0x00 */ float world_screen[4][4];
    /* 0x40 */ float world_clip[4][4];
    /* 0x80 */ float clip_screen[4][4];
    /* 0xC0 */ Q_WORDDATA fog_d;
    /* 0xD0 */ Q_WORDDATA rgbamax;
    /* 0xE0 */ Q_WORDDATA phong_rgbamax;
    /* 0xF0 */ Q_WORDDATA rgbamin;
    /* 0x100 */ float local_screen[4][4];
    /* 0x140 */ float local_clip[4][4];
    /* 0x180 */ float light_vector0[4][4];
    /* 0x1C0 */ float light_color0[4][4];
    /* 0x200 */ float ambient_col[4];
    /* 0x210 */ Q_WORDDATA light_pam[2];
    /* 0x230 */ float light_pos[4][4];
    /* 0x270 */ Q_WORDDATA GifTag_mskRGB;
    /* 0x280 */ Q_WORDDATA Frame_mskRGB;
    /* 0x290 */ Q_WORDDATA GifTag_mskNORMAL;
    /* 0x2A0 */ Q_WORDDATA Frame_mskNORMAL;
    /* 0x2B0 */ Q_WORDDATA GifTag_mskALPHA;
    /* 0x2C0 */ Q_WORDDATA Frame_mskALPHA;
    /* 0x2D0 */ Q_WORDDATA GifTag_mskZ;
    /* 0x2E0 */ Q_WORDDATA mskZ;
    /* 0x2F0 */ Q_WORDDATA GifTag_unmskZ;
    /* 0x300 */ Q_WORDDATA unmskZ;
}; /* 0x310 */

struct shBoatWork {
    /* 0x00 */ SubCharacter *boat_p;
    /* 0x04 */ int status_now;
    /* 0x08 */ int status_prev;
    /* 0x0C */ unsigned int sub_st_flg;
    /* 0x10 */ unsigned int anime_st_flg;
    /* 0x14 */ unsigned int anime_pause;
    /* 0x18 */ unsigned char anim_change;
    /* 0x19 */ unsigned char anime_change_now;
    /* 0x1A */ unsigned char anime_change_prev;
    /* 0x1C */ float anime_change_timer;
    /* 0x20 */ short anime_speed;
}; /* 0x24 */

struct shCharaInfo {
    /* 0x00 */ ShVec4 pos;
    /* 0x10 */ ShVec4 rot;
    /* 0x20 */ ShVec4 pos_spd;
    /* 0x30 */ ShVec4 rot_spd;
    /* 0x40 */ ShMtx4 mat;
    /* 0x80 */ shSkelton *sk_top;
    int x84[3];
}; /* 0x90 */

struct shClusterAnime {
    /* 0x00 */ void *data;
    /* 0x04 */ unsigned char used;
    /* 0x05 */ unsigned char n_clusters;
    /* 0x06 */ unsigned char is_repeat;
    /* 0x07 */ unsigned char frame_updated;
    /* 0x08 */ int frame_no;
    /* 0x0C */ float *weights;
}; /* 0x10 */

struct shGameKeyAssign {
    /* 0x00 */ unsigned short type;
    /* 0x02 */ unsigned char DIR_AX;
    /* 0x03 */ unsigned char DIR_AY;
    /* 0x04 */ unsigned char DIR_BX;
    /* 0x05 */ unsigned char DIR_BY;
    /* 0x06 */ unsigned char DIR_CX;
    /* 0x07 */ unsigned char DIR_CY;
    /* 0x08 */ unsigned short DRINK;
    /* 0x0A */ unsigned short RADIO;
    /* 0x0C */ unsigned short LIGHT;
    /* 0x0E */ unsigned short ITEM;
    /* 0x10 */ unsigned short MAP;
    /* 0x12 */ unsigned short DECIDE;
    /* 0x14 */ unsigned short CANCEL;
    /* 0x16 */ unsigned short SKIP;
    /* 0x18 */ unsigned short PAUSE;
    /* 0x1A */ unsigned short ACTION;
    /* 0x1C */ unsigned short DASH;
    /* 0x1E */ unsigned short LSLIDE;
    /* 0x20 */ unsigned short RSLIDE;
    /* 0x22 */ unsigned short READY;
    /* 0x24 */ unsigned short VIEW;
}; /* 0x26 */

struct shItemScreenObjectSettingData {
    /* 0x00 */ int chara_id;
    /* 0x04 */ float scale;
    int x08[2];
    /* 0x10 */ ShVec4 rot;
}; /* 0x20 */

struct shMariaWork {
    /* 0x00 */ SubCharacter *mar_p;
    int x04[3];
    /* 0x10 */ ShVec4 dist_rot;
    /* 0x20 */ ShVec4 dist_pos;
    /* 0x30 */ ShVec4 pos;
    /* 0x40 */ ShVec4 rot;
    /* 0x50 */ float to_target;
    /* 0x54 */ float tgt_pos[4][5];
    /* 0xA4 */ int tgt_pointer;
    /* 0xA8 */ int pushed_dir;
    /* 0xAC */ int main_status_now;
    /* 0xB0 */ int main_status_prev;
    /* 0xB4 */ int sub_status_now;
    /* 0xB8 */ int sub_status_prev;
    /* 0xBC */ unsigned int sub_st_flg;
    /* 0xC0 */ unsigned int anime_st_flg;
    /* 0xC4 */ unsigned int anime_pause;
    int xC8[2];
    /* 0xD0 */ _CL_VHIT_RESULT r_forward;
    /* 0x110 */ _CL_VHIT_RESULT l_forward;
    /* 0x150 */ _CL_VHIT_RESULT forward;
    /* 0x190 */ _CL_VHIT_RESULT ft_floor;
    /* 0x1D0 */ _CL_VHIT_RESULT r_foot;
    /* 0x210 */ _CL_VHIT_RESULT l_foot;
    /* 0x250 */ _CL_HITPOLY_COLUMN column_mov;
    /* 0x280 */ _CL_HITPOLY_COLUMN column_atk;
    /* 0x2B0 */ float col_mov_z_hosei;
    /* 0x2B4 */ float col_atk_z_hosei;
    /* 0x2B8 */ unsigned char se_upper[4];
    /* 0x2BC */ unsigned char se_foot[4];
    /* 0x2C0 */ ShVec4 tgt_neck_angle;
    /* 0x2D0 */ SubCharacter *look_tgt;
    /* 0x2D4 */ SubCharacter *look_obj;
    /* 0x2D8 */ float dist_to_jms;
    /* 0x2DC */ float hp_recover;
    /* 0x2E0 */ float stand_time;
    /* 0x2E4 */ float move_time;
    /* 0x2E8 */ float muteki_time;
    /* 0x2EC */ float relax_time;
    /* 0x2F0 */ float afraid_time;
    /* 0x2F4 */ float hp;
    /* 0x2F8 */ float hp_max;
    /* 0x2FC */ int tired;
    /* 0x300 */ int tired_max;
    /* 0x304 */ unsigned char relax_flag;
    /* 0x305 */ unsigned char no_damage;
    /* 0x306 */ unsigned char dead;
    /* 0x308 */ unsigned short damage_no;
    /* 0x30A */ unsigned char enemy_around;
    /* 0x30B */ unsigned char enemy_atk_area;
    /* 0x30C */ unsigned char look_jms;
    /* 0x30D */ unsigned char random_status;
    /* 0x30E */ unsigned char active_type;
    int x30F;
}; /* 0x310 */

struct sh_Model {
    /* 0x00 */ unsigned int id;
    /* 0x04 */ unsigned int revision;
    /* 0x08 */ unsigned int initial_matrices_offset;
    /* 0x0C */ unsigned int n_skeletons;
    /* 0x10 */ unsigned int skeleton_structure_offset;
    /* 0x14 */ unsigned int n_skeleton_pairs;
    /* 0x18 */ unsigned int skeleton_pairs_offset;
    /* 0x1C */ unsigned int default_pcms_offset;
    /* 0x20 */ unsigned int n_vu1_parts;
    /* 0x24 */ unsigned int vu1_parts_offset;
    /* 0x28 */ unsigned int n_vu0_parts;
    /* 0x2C */ unsigned int vu0_parts_offset;
    /* 0x30 */ unsigned int n_texture_blocks;
    /* 0x34 */ unsigned int texture_blocks_offset;
    /* 0x38 */ unsigned int n_text_poses;
    /* 0x3C */ unsigned int text_poses_offset;
    /* 0x40 */ unsigned int text_pos_params_offset;
    /* 0x44 */ unsigned int n_cluster_nodes;
    /* 0x48 */ unsigned int cluster_nodes_offset;
    /* 0x4C */ unsigned int n_clusters;
    /* 0x50 */ unsigned int clusters_offset;
    /* 0x54 */ unsigned int n_func_data;
    /* 0x58 */ unsigned int func_data_offset;
    /* 0x5C */ unsigned int hit_offset;
    /* 0x60 */ unsigned int box_offset;
    /* 0x64 */ unsigned int flag;
    /* 0x68 */ unsigned int relative_matrices_offset;
    /* 0x6C */ unsigned int relative_transes_offset;
    /* 0x70 */ void *pTexMAN[4];
}; /* 0x80 */

struct utilHeapCtrl {
    /* 0x00 */ int size;
    /* 0x04 */ int free;
    /* 0x08 */ void *head;
    /* 0x0C */ void *tail;
}; /* 0x10 */

#endif
