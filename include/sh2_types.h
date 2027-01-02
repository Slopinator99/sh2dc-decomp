#ifndef SH2_TYPES_H
#define SH2_TYPES_H

#include "enemy_work.h"
#include "sub_character.h"

/* Types that several files of the original share. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct BootOptItem BootOptItem;
typedef struct CharaData_DemoList CharaData_DemoList;
typedef struct Chara_Bound Chara_Bound;
typedef struct ClusterData ClusterData;
typedef struct CmdServStat CmdServStat;
typedef struct DROP_SHADOW_ENV DROP_SHADOW_ENV;
typedef union Q_WORDDATA Q_WORDDATA;
typedef struct DROP_SHADOW_MICRO_FRAME DROP_SHADOW_MICRO_FRAME;
typedef struct Data_0 Data_0;
typedef struct Data_1 Data_1;
typedef struct DramaDemo_MessageTime DramaDemo_MessageTime;
typedef struct DramaDemo_PlayInfo DramaDemo_PlayInfo;
typedef struct DrawEnvData DrawEnvData;
typedef struct DynamicLight DynamicLight;
typedef struct EFCTAnimationData EFCTAnimationData;
typedef struct EFCTObject EFCTObject;
typedef struct EFCTSparksPlane EFCTSparksPlane;
typedef struct EFCTSparksObject EFCTSparksObject;
typedef struct _shTskEXECUTE _shTskEXECUTE;
typedef struct EFCTTask EFCTTask;
typedef struct EFCTTexEnvInfo EFCTTexEnvInfo;
typedef struct EFCTVertexData EFCTVertexData;
typedef struct ELightData ELightData;
typedef struct EMapData EMapData;
typedef struct EnANIME_DATA EnANIME_DATA;
typedef struct EnFORBIDDENAREA EnFORBIDDENAREA;
typedef struct EnSOUND_QUEUE EnSOUND_QUEUE;
typedef struct EnLOCAL_WORK EnLOCAL_WORK;
typedef struct Event_CamSetData Event_CamSetData;
typedef struct FOG_AREA_DATA FOG_AREA_DATA;
typedef struct FOG_BLOW_POINT FOG_BLOW_POINT;
typedef struct FOG_COLIS_HEAD FOG_COLIS_HEAD;
typedef struct FOG_ENV_DATA FOG_ENV_DATA;
typedef struct FOG_OBJ_DATA FOG_OBJ_DATA;
typedef struct FOG_PART_DATA FOG_PART_DATA;
typedef struct FOG_WALL_DATA FOG_WALL_DATA;
typedef struct FOG_WORK FOG_WORK;
typedef struct FOG_WORK2 FOG_WORK2;
typedef struct FONT_DATA FONT_DATA;
typedef struct FONT_STREAM_DATA FONT_STREAM_DATA;
typedef struct FilesBgBlock FilesBgBlock;
typedef struct FilterParams FilterParams;
typedef struct FilterWork FilterWork;
typedef struct Flame_Initialize_Parameter Flame_Initialize_Parameter;
typedef struct ImpactQueue_ElementOption ImpactQueue_ElementOption;
typedef struct ImpactQueue_Element ImpactQueue_Element;
typedef struct ImpactQueue_Object ImpactQueue_Object;
typedef struct Item Item;
typedef struct JMS_SHADOW_ENV JMS_SHADOW_ENV;
typedef struct Light Light;
typedef struct LightWork LightWork;
typedef struct MC_CODEC_DATA MC_CODEC_DATA;
typedef struct MC_FILEINFO MC_FILEINFO;
typedef struct Playing_Info Playing_Info;
typedef struct MC_DIRDATA MC_DIRDATA;
typedef struct MC_JOBS MC_JOBS;
typedef struct MC_SAVEDATA MC_SAVEDATA;
typedef struct MC_WORK MC_WORK;
typedef struct MC_WORK2_dirtbl__Create MC_WORK2_dirtbl__Create;
typedef struct MC_WORK2_dirtbl__Modify MC_WORK2_dirtbl__Modify;
typedef struct MC_WORK2_dirtbl MC_WORK2_dirtbl;
typedef struct MC_WORK2 MC_WORK2;
typedef struct MFONT_STREAM_DATA MFONT_STREAM_DATA;
typedef struct MariaAppearPoint MariaAppearPoint;
typedef struct Model Model;
typedef struct Model3Junk Model3Junk;
typedef struct TextPosParam TextPosParam;
typedef struct ModelCommonWork ModelCommonWork;
typedef struct ModelWork ModelWork;
typedef struct Motion_Table_Infomeation Motion_Table_Infomeation;
typedef struct Object_Class Object_Class;
typedef struct Object_Class_Association_Infomeation Object_Class_Association_Infomeation;
typedef struct Object_DataBlock_Header Object_DataBlock_Header;
typedef struct Object_DataPool_Infomeation Object_DataPool_Infomeation;
typedef struct Object_InstanceTable_Infomeation Object_InstanceTable_Infomeation;
typedef struct Object_Group_Infomeation Object_Group_Infomeation;
typedef struct Object_Instance Object_Instance;
typedef struct PAD_2D PAD_2D;
typedef struct PAD_3D PAD_3D;
typedef struct PAD_INFO PAD_INFO;
typedef struct PLightData PLightData;
typedef struct Pad_KeyConfig Pad_KeyConfig;
typedef struct Part Part;
typedef struct PicDraw_Data PicDraw_Data;
typedef struct PointLightData PointLightData;
typedef union Q Q;
typedef struct Radio_Data Radio_Data;
typedef struct SAVE_DATA_game_flag SAVE_DATA_game_flag;
typedef struct _CI_SubCharacter _CI_SubCharacter;
typedef struct _Character_Info _Character_Info;
typedef struct SAVE_DATA SAVE_DATA;
typedef struct SAVE_DATA_ALL SAVE_DATA_ALL;
typedef struct SHADOW_CHAR_HEAD SHADOW_CHAR_HEAD;
typedef struct SHADOW_CHAR_MAN SHADOW_CHAR_MAN;
typedef struct SHADOW_ENV SHADOW_ENV;
typedef struct SHADOW_GEOM_HEAD SHADOW_GEOM_HEAD;
typedef struct SHADOW_PACKET_BUF SHADOW_PACKET_BUF;
typedef struct SHADOW_MAN SHADOW_MAN;
typedef struct SHADOW_MICRO_FRAME SHADOW_MICRO_FRAME;
typedef struct SHADOW_OFF_WORK_BG SHADOW_OFF_WORK_BG;
typedef struct SHADOW_OFF_WORK_CHAR SHADOW_OFF_WORK_CHAR;
typedef struct SHADOW_OUTDOOR_HEAD SHADOW_OUTDOOR_HEAD;
typedef struct SHADOW_OUTDOOR_MAN SHADOW_OUTDOOR_MAN;
typedef struct SHADOW_SHAPE_FRAME SHADOW_SHAPE_FRAME;
typedef struct SMapData SMapData;
typedef struct SPACK_DATA SPACK_DATA;
typedef struct SPACK_ENV_DATA SPACK_ENV_DATA;
typedef struct SPACK_OT_DATA SPACK_OT_DATA;
typedef struct SPACK_STATIC_DATA SPACK_STATIC_DATA;
typedef struct SPOT_LIGHT SPOT_LIGHT;
typedef struct ScreenEffect_Parameter ScreenEffect_Parameter;
typedef struct SemaParam SemaParam;
typedef struct SpotLightData SpotLightData;
typedef struct _IXY _IXY;
typedef struct _SXY _SXY;
typedef struct _USXY _USXY;
typedef struct shAnime3d shAnime3d;
typedef struct SubCharacterDisp SubCharacterDisp;
typedef struct TextPos TextPos;
typedef struct TextureParam TextureParam;
typedef struct ThreadParam ThreadParam;
typedef struct TimeStamp TimeStamp;
typedef struct Vertex_Infomeation_List Vertex_Infomeation_List;
typedef struct WFONT_STREAM_DATA WFONT_STREAM_DATA;
typedef struct WaveArea_GridLink_Infomeation WaveArea_GridLink_Infomeation;
typedef struct WaveArea_Infomeation WaveArea_Infomeation;
typedef struct Wave_Element Wave_Element;
typedef struct _AnimeInfo _AnimeInfo;
typedef struct _CL_BATTLE_QUE _CL_BATTLE_QUE;
typedef union _CL_BATTLE_RESULT_obj _CL_BATTLE_RESULT_obj;
typedef struct _CL_BATTLE_RESULT _CL_BATTLE_RESULT;
typedef struct _CL_HITPOLY_COLUMN _CL_HITPOLY_COLUMN;
typedef struct _CL_CHARA_LIST _CL_CHARA_LIST;
typedef struct _CL_CLDHEADER _CL_CLDHEADER;
typedef struct _CL_DYNAMICWALL_LIST _CL_DYNAMICWALL_LIST;
typedef struct _CL_HITPOLY_PLANE _CL_HITPOLY_PLANE;
typedef struct _CL_HITRESULT _CL_HITRESULT;
typedef struct _KANRI _KANRI;
typedef struct _NEAR_SOUND_DATA _NEAR_SOUND_DATA;
typedef struct _PSS_MESSAGE_TIME _PSS_MESSAGE_TIME;
typedef struct _PSS_SUBTITLE_CTRL _PSS_SUBTITLE_CTRL;
typedef struct _PssCommonWork_db_disp_pmode _PssCommonWork_db_disp_pmode;
typedef struct _PssCommonWork_db_disp_smode2 _PssCommonWork_db_disp_smode2;
typedef struct _PssCommonWork_db_disp_dispfb _PssCommonWork_db_disp_dispfb;
typedef struct _PssCommonWork_db_disp_display _PssCommonWork_db_disp_display;
typedef struct _PssCommonWork_db_disp_bgcolor _PssCommonWork_db_disp_bgcolor;
typedef struct _PssCommonWork_db_disp _PssCommonWork_db_disp;
typedef struct _PssCommonWork_db_giftag0 _PssCommonWork_db_giftag0;
typedef struct _PssCommonWork_db_draw0_frame1 _PssCommonWork_db_draw0_frame1;
typedef struct _PssCommonWork_db_draw0_zbuf1 _PssCommonWork_db_draw0_zbuf1;
typedef struct _PssCommonWork_db_draw0_xyoffset1 _PssCommonWork_db_draw0_xyoffset1;
typedef struct _PssCommonWork_db_draw0_scissor1 _PssCommonWork_db_draw0_scissor1;
typedef struct _PssCommonWork_db_draw0_prmodecont _PssCommonWork_db_draw0_prmodecont;
typedef struct _PssCommonWork_db_draw0_colclamp _PssCommonWork_db_draw0_colclamp;
typedef struct _PssCommonWork_db_draw0_dthe _PssCommonWork_db_draw0_dthe;
typedef struct _PssCommonWork_db_draw0_test1 _PssCommonWork_db_draw0_test1;
typedef struct _PssCommonWork_db_draw0 _PssCommonWork_db_draw0;
typedef struct _PssCommonWork_db_clear0_testa _PssCommonWork_db_clear0_testa;
typedef struct _PssCommonWork_db_clear0_prim _PssCommonWork_db_clear0_prim;
typedef struct _PssCommonWork_db_clear0_rgbaq _PssCommonWork_db_clear0_rgbaq;
typedef struct _PssCommonWork_db_clear0_xyz2a _PssCommonWork_db_clear0_xyz2a;
typedef struct _PssCommonWork_db_clear0_xyz2b _PssCommonWork_db_clear0_xyz2b;
typedef struct _PssCommonWork_db_clear0_testb _PssCommonWork_db_clear0_testb;
typedef struct _PssCommonWork_db_clear0 _PssCommonWork_db_clear0;
typedef struct _PssCommonWork_db_giftag1 _PssCommonWork_db_giftag1;
typedef struct _PssCommonWork_db_draw1_frame1 _PssCommonWork_db_draw1_frame1;
typedef struct _PssCommonWork_db_draw1_zbuf1 _PssCommonWork_db_draw1_zbuf1;
typedef struct _PssCommonWork_db_draw1_xyoffset1 _PssCommonWork_db_draw1_xyoffset1;
typedef struct _PssCommonWork_db_draw1_scissor1 _PssCommonWork_db_draw1_scissor1;
typedef struct _PssCommonWork_db_draw1_prmodecont _PssCommonWork_db_draw1_prmodecont;
typedef struct _PssCommonWork_db_draw1_colclamp _PssCommonWork_db_draw1_colclamp;
typedef struct _PssCommonWork_db_draw1_dthe _PssCommonWork_db_draw1_dthe;
typedef struct _PssCommonWork_db_draw1_test1 _PssCommonWork_db_draw1_test1;
typedef struct _PssCommonWork_db_draw1 _PssCommonWork_db_draw1;
typedef struct _PssCommonWork_db_clear1_testa _PssCommonWork_db_clear1_testa;
typedef struct _PssCommonWork_db_clear1_prim _PssCommonWork_db_clear1_prim;
typedef struct _PssCommonWork_db_clear1_rgbaq _PssCommonWork_db_clear1_rgbaq;
typedef struct _PssCommonWork_db_clear1_xyz2a _PssCommonWork_db_clear1_xyz2a;
typedef struct _PssCommonWork_db_clear1_xyz2b _PssCommonWork_db_clear1_xyz2b;
typedef struct _PssCommonWork_db_clear1_testb _PssCommonWork_db_clear1_testb;
typedef struct _PssCommonWork_db_clear1 _PssCommonWork_db_clear1;
typedef struct _PssCommonWork_db _PssCommonWork_db;
typedef struct _PssCommonWork _PssCommonWork;
typedef struct _SH2_SYS _SH2_SYS;
typedef struct _SND_ROAD_AREA _SND_ROAD_AREA;
typedef struct _SOUND_DATA _SOUND_DATA;
typedef struct _SOUND_WORK _SOUND_WORK;
typedef struct _SYS_W _SYS_W;
typedef struct _VC_CAM_MV_PARAM _VC_CAM_MV_PARAM;
typedef struct _VC_CHASE_CAM_PARAM _VC_CHASE_CAM_PARAM;
typedef struct _VC_CIR_CAM_MANAGER _VC_CIR_CAM_MANAGER;
typedef struct _VC_FIX_ANG_CAM_PARAM _VC_FIX_ANG_CAM_PARAM;
typedef struct _VC_FIX_CAM_MANAGER _VC_FIX_CAM_MANAGER;
typedef struct _VC_LIMIT_AREA _VC_LIMIT_AREA;
typedef struct _VC_LOCUS_CIRCLE_CAM_PARAM _VC_LOCUS_CIRCLE_CAM_PARAM;
typedef struct _VC_NEAR_ROAD_DATA _VC_NEAR_ROAD_DATA;
typedef struct _VC_PRE_INFO _VC_PRE_INFO;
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
typedef struct _VbSCREENINFO _VbSCREENINFO;
typedef struct _VbWVSMATRIX _VbWVSMATRIX;
typedef struct _loadBgCommon_Info_T _loadBgCommon_Info_T;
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
typedef struct loadBgMem_File loadBgMem_File;
typedef struct loadBgMem_Sect loadBgMem_Sect;
typedef struct sceCdlFILE sceCdlFILE;
typedef struct sceIpuDmaEnv sceIpuDmaEnv;
typedef struct sh2gfw_TexMAN sh2gfw_TexMAN;
typedef struct sh2gfw_ALLTEXSYNC_MAN sh2gfw_ALLTEXSYNC_MAN;
typedef struct sh2gfw_AREA_HEAD sh2gfw_AREA_HEAD;
typedef struct sh2gfw_BLOCKGLOBAL_HEAD sh2gfw_BLOCKGLOBAL_HEAD;
typedef struct sh2gfw_BLOCKLOCAL_HEAD sh2gfw_BLOCKLOCAL_HEAD;
typedef struct sh2gfw_BLOCK_HEAD sh2gfw_BLOCK_HEAD;
typedef struct sh2gfw_BLOCK_MAN_blk_LightData sh2gfw_BLOCK_MAN_blk_LightData;
typedef struct sh2gfw_BLOCK_MAN sh2gfw_BLOCK_MAN;
typedef struct sh2gfw_CLUTS_HEAD sh2gfw_CLUTS_HEAD;
typedef struct sh2gfw_Effect_Man sh2gfw_Effect_Man;
typedef struct sh2gfw_SPOTL_MATRIX sh2gfw_SPOTL_MATRIX;
typedef struct sh2gfw_POINTL_MATRIX sh2gfw_POINTL_MATRIX;
typedef struct sh2gfw_Env_ctl sh2gfw_Env_ctl;
typedef struct sh2gfw_GEOM_HEAD sh2gfw_GEOM_HEAD;
typedef struct sh2gfw_GIFTAG_HEAD sh2gfw_GIFTAG_HEAD;
typedef struct sh2gfw_GSREGS_HEAD sh2gfw_GSREGS_HEAD;
typedef struct sh2gfw_ModelDraw_MAN sh2gfw_ModelDraw_MAN;
typedef struct sh2gfw_Model_Header sh2gfw_Model_Header;
typedef struct sh2gfw_TEX_HEAD sh2gfw_TEX_HEAD;
typedef struct sh2gfw_TRANSGEOM_HEAD sh2gfw_TRANSGEOM_HEAD;
typedef struct sh2gfw_TRANS_MAN sh2gfw_TRANS_MAN;
typedef struct sh2gfw_VU_HEAD sh2gfw_VU_HEAD;
typedef struct sh2gfw_VU_PARMS sh2gfw_VU_PARMS;
typedef struct sh2gfw_Vif1Pkbuf sh2gfw_Vif1Pkbuf;
typedef struct shBattleFight shBattleFight;
typedef struct shBattleShot shBattleShot;
typedef union shAttackInfo_hit_check shAttackInfo_hit_check;
typedef struct shAttackInfo shAttackInfo;
typedef struct shBoatWork shBoatWork;
typedef struct shCharaInfo shCharaInfo;
typedef struct shCharacterAll shCharacterAll;
typedef struct shClusterAnime shClusterAnime;
typedef struct shGameKeyAssign shGameKeyAssign;
typedef struct shGameKeyData_f shGameKeyData_f;
typedef union shGameKeyData shGameKeyData;
typedef struct shGsLoopEnv shGsLoopEnv;
typedef struct shGsAllEnv_DispEnv_pmode shGsAllEnv_DispEnv_pmode;
typedef struct shGsAllEnv_DispEnv_smode2 shGsAllEnv_DispEnv_smode2;
typedef struct shGsAllEnv_DispEnv_dispfb shGsAllEnv_DispEnv_dispfb;
typedef struct shGsAllEnv_DispEnv_display shGsAllEnv_DispEnv_display;
typedef struct shGsAllEnv_DispEnv_bgcolor shGsAllEnv_DispEnv_bgcolor;
typedef struct shGsAllEnv_DispEnv shGsAllEnv_DispEnv;
typedef struct shGsDrawEnv_giftag shGsDrawEnv_giftag;
typedef struct shGsDrawEnv_draw_frame1 shGsDrawEnv_draw_frame1;
typedef struct shGsDrawEnv_draw_zbuf1 shGsDrawEnv_draw_zbuf1;
typedef struct shGsDrawEnv_draw_xyoffset1 shGsDrawEnv_draw_xyoffset1;
typedef struct shGsDrawEnv_draw_scissor1 shGsDrawEnv_draw_scissor1;
typedef struct shGsDrawEnv_draw_prmodecont shGsDrawEnv_draw_prmodecont;
typedef struct shGsDrawEnv_draw_colclamp shGsDrawEnv_draw_colclamp;
typedef struct shGsDrawEnv_draw_dthe shGsDrawEnv_draw_dthe;
typedef struct shGsDrawEnv_draw_test1 shGsDrawEnv_draw_test1;
typedef struct shGsDrawEnv_draw shGsDrawEnv_draw;
typedef struct shGsDrawEnv_clear_testa shGsDrawEnv_clear_testa;
typedef struct shGsDrawEnv_clear_prim shGsDrawEnv_clear_prim;
typedef struct shGsDrawEnv_clear_rgbaq shGsDrawEnv_clear_rgbaq;
typedef struct shGsDrawEnv_clear_xyz2a shGsDrawEnv_clear_xyz2a;
typedef struct shGsDrawEnv_clear_xyz2b shGsDrawEnv_clear_xyz2b;
typedef struct shGsDrawEnv_clear_testb shGsDrawEnv_clear_testb;
typedef struct shGsDrawEnv_clear shGsDrawEnv_clear;
typedef struct shGsDrawEnv_giftag_nc shGsDrawEnv_giftag_nc;
typedef struct shGsDrawEnv_draw_nc_frame1 shGsDrawEnv_draw_nc_frame1;
typedef struct shGsDrawEnv_draw_nc_zbuf1 shGsDrawEnv_draw_nc_zbuf1;
typedef struct shGsDrawEnv_draw_nc_xyoffset1 shGsDrawEnv_draw_nc_xyoffset1;
typedef struct shGsDrawEnv_draw_nc_scissor1 shGsDrawEnv_draw_nc_scissor1;
typedef struct shGsDrawEnv_draw_nc_prmodecont shGsDrawEnv_draw_nc_prmodecont;
typedef struct shGsDrawEnv_draw_nc_colclamp shGsDrawEnv_draw_nc_colclamp;
typedef struct shGsDrawEnv_draw_nc_dthe shGsDrawEnv_draw_nc_dthe;
typedef struct shGsDrawEnv_draw_nc_test1 shGsDrawEnv_draw_nc_test1;
typedef struct shGsDrawEnv_draw_nc shGsDrawEnv_draw_nc;
typedef struct shGsDrawEnv shGsDrawEnv;
typedef struct shGsStencilDrawEnv_giftag shGsStencilDrawEnv_giftag;
typedef struct shGsStencilDrawEnv_draw_frame1 shGsStencilDrawEnv_draw_frame1;
typedef struct shGsStencilDrawEnv_draw_zbuf1 shGsStencilDrawEnv_draw_zbuf1;
typedef struct shGsStencilDrawEnv_draw_xyoffset1 shGsStencilDrawEnv_draw_xyoffset1;
typedef struct shGsStencilDrawEnv_draw_scissor1 shGsStencilDrawEnv_draw_scissor1;
typedef struct shGsStencilDrawEnv_draw_prmodecont shGsStencilDrawEnv_draw_prmodecont;
typedef struct shGsStencilDrawEnv_draw_colclamp shGsStencilDrawEnv_draw_colclamp;
typedef struct shGsStencilDrawEnv_draw_dthe shGsStencilDrawEnv_draw_dthe;
typedef struct shGsStencilDrawEnv_draw_test1 shGsStencilDrawEnv_draw_test1;
typedef struct shGsStencilDrawEnv_draw shGsStencilDrawEnv_draw;
typedef struct shGsStencilDrawEnv_clear_testa shGsStencilDrawEnv_clear_testa;
typedef struct shGsStencilDrawEnv_clear_prim shGsStencilDrawEnv_clear_prim;
typedef struct shGsStencilDrawEnv_clear_rgbaq shGsStencilDrawEnv_clear_rgbaq;
typedef struct shGsStencilDrawEnv_clear_xyz2a shGsStencilDrawEnv_clear_xyz2a;
typedef struct shGsStencilDrawEnv_clear_xyz2b shGsStencilDrawEnv_clear_xyz2b;
typedef struct shGsStencilDrawEnv_clear_testb shGsStencilDrawEnv_clear_testb;
typedef struct shGsStencilDrawEnv_clear shGsStencilDrawEnv_clear;
typedef struct shGsStencilDrawEnv_giftag_nc shGsStencilDrawEnv_giftag_nc;
typedef struct shGsStencilDrawEnv_draw_nc_frame1 shGsStencilDrawEnv_draw_nc_frame1;
typedef struct shGsStencilDrawEnv_draw_nc_zbuf1 shGsStencilDrawEnv_draw_nc_zbuf1;
typedef struct shGsStencilDrawEnv_draw_nc_xyoffset1 shGsStencilDrawEnv_draw_nc_xyoffset1;
typedef struct shGsStencilDrawEnv_draw_nc_scissor1 shGsStencilDrawEnv_draw_nc_scissor1;
typedef struct shGsStencilDrawEnv_draw_nc_prmodecont shGsStencilDrawEnv_draw_nc_prmodecont;
typedef struct shGsStencilDrawEnv_draw_nc_colclamp shGsStencilDrawEnv_draw_nc_colclamp;
typedef struct shGsStencilDrawEnv_draw_nc_dthe shGsStencilDrawEnv_draw_nc_dthe;
typedef struct shGsStencilDrawEnv_draw_nc_test1 shGsStencilDrawEnv_draw_nc_test1;
typedef struct shGsStencilDrawEnv_draw_nc shGsStencilDrawEnv_draw_nc;
typedef struct shGsStencilDrawEnv shGsStencilDrawEnv;
typedef struct shGsTinyDrawEnv shGsTinyDrawEnv;
typedef struct shGsAllEnv shGsAllEnv;
typedef struct shItemScreenObjectSettingData shItemScreenObjectSettingData;
typedef struct shMariaWork shMariaWork;
typedef struct shPlayerWork shPlayerWork;
typedef struct shSkeltonWork shSkeltonWork;
typedef struct shStayObjectSettingData shStayObjectSettingData;
typedef struct sh_Model sh_Model;
typedef struct utilHeapCtrl utilHeapCtrl;

struct BootOptItem {
    /* 0x00 */ void *var;
    /* 0x04 */ char key[4];
    /* 0x08 */ int (*get)(char *);
    /* 0x0C */ void (*put)(char *, int);
    /* 0x10 */ char *help;
    /* 0x14 */ int set;
}; /* 0x18 */

struct CharaData_DemoList {
    /* 0x00 */ int kind;
    /* 0x04 */ union fsFileIndex *model;
    /* 0x08 */ union fsFileIndex *animation;
    /* 0x0C */ union fsFileIndex *shadow;
    /* 0x10 */ union fsFileIndex *cluster;
}; /* 0x14 */

struct Chara_Bound {
    /* 0x00 */ int chara_id;
    /* 0x04 */ float r;
}; /* 0x8 */

struct ClusterData {
    /* 0x00 */ unsigned short src;
    /* 0x02 */ unsigned short dst;
    /* 0x04 */ unsigned short n;
}; /* 0x6 */

struct CmdServStat {
    /* 0x00 */ int qsize;
    /* 0x04 */ int qlen;
    /* 0x08 */ int id;
    /* 0x0C */ int last_id;
    /* 0x10 */ int clen;
}; /* 0x14 */

struct DROP_SHADOW_ENV {
    /* 0x00 */ short block;
    /* 0x04 */ float alpha_min;
    /* 0x08 */ float alpha_max;
    /* 0x0C */ float height_revision;
    /* 0x10 */ unsigned int color;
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

struct Data_0 {
    /* 0x00 */ float diffuse[4];
    /* 0x10 */ float ambient[4];
    /* 0x20 */ float param[4];
}; /* 0x30 */

struct Data_1 {
    /* 0x00 */ float param[4];
}; /* 0x10 */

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

struct DynamicLight {
    /* 0x00 */ float NowCamDir[4];
    /* 0x10 */ float BeforeCamDir[4];
    /* 0x20 */ float NowDir[4];
    /* 0x30 */ float BeforeDir[4];
}; /* 0x40 */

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

struct ELightData {
    /* 0x00 */ float pos[4];
    /* 0x10 */ float dir[4];
    /* 0x20 */ float col[4];
    /* 0x30 */ float param[4];
}; /* 0x40 */

struct EMapData {
    /* 0x00 */ float vwm[4][4];
    /* 0x40 */ float mag[4];
    /* 0x50 */ float offset[4];
}; /* 0x60 */

struct EnANIME_DATA {
    /* 0x00 */ unsigned short Anime;
    /* 0x02 */ unsigned char Loop;
}; /* 0x4 */

struct EnFORBIDDENAREA {
    /* 0x00 */ float x0;
    /* 0x04 */ float z0;
    /* 0x08 */ float x1;
    /* 0x0C */ float z1;
}; /* 0x10 */

struct EnSOUND_QUEUE {
    /* 0x00 */ SubCharacter *scp;
    /* 0x04 */ int num;
    /* 0x08 */ float vol;
    /* 0x0C */ float time;
}; /* 0x10 */

struct EnLOCAL_WORK {
    /* 0x00 */ EnLOCAL_DATA Data[32];
    /* 0x2200 */ EnCOMMUNICATION Communication[8];
    /* 0x2300 */ EnFORBIDDENAREA ForbiddenArea[2];
    /* 0x2320 */ EnSOUND_QUEUE SoundQueue[8];
    /* 0x23A0 */ int CommunicationNum;
    /* 0x23A4 */ int ForbiddenNum;
    /* 0x23A8 */ int SoundQueueNum;
    /* 0x23AC */ unsigned int Status;
    /* 0x23B0 */ EnLOCAL_DATA *This;
    int x23B4[3];
    /* 0x23C0 */ _CL_VHIT_RESULT HitResult;
    /* 0x2400 */ int Max3DSounds;
    /* 0x2404 */ int ActiveEnemy;
    int x2408[2];
}; /* 0x2410 */

struct Event_CamSetData {
    /* 0x00 */ float pos[4];
    /* 0x10 */ float itr[4];
    /* 0x20 */ float rot[4];
    /* 0x30 */ float roll;
    int x34[3];
}; /* 0x40 */

struct FOG_AREA_DATA {
    /* 0x00 */ short x0;
    /* 0x02 */ short z0;
    /* 0x04 */ short x1;
    /* 0x06 */ short z1;
    /* 0x08 */ unsigned short env;
}; /* 0xA */

struct FOG_BLOW_POINT {
    /* 0x00 */ float pos[4];
    /* 0x10 */ float vec[4];
}; /* 0x20 */

struct FOG_COLIS_HEAD {
    /* 0x00 */ unsigned short wall1;
    /* 0x02 */ unsigned short wall2;
    /* 0x04 */ unsigned short obj1;
    /* 0x06 */ unsigned short obj2;
    /* 0x08 */ unsigned short area;
    /* 0x0A */ unsigned short env;
}; /* 0xC */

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

struct FOG_WALL_DATA {
    /* 0x00 */ float normal[4];
    /* 0x10 */ float v0[4];
    /* 0x20 */ float min[4];
    /* 0x30 */ float max[4];
}; /* 0x40 */

struct FOG_WORK {
    /* 0x00 */ FOG_PART_DATA Part[700];
    /* 0x10680 */ float GridDense[8][8][8];
    /* 0x10E80 */ FOG_WALL_DATA Wall[188];
    /* 0x13D80 */ FOG_OBJ_DATA Obj[168];
    /* 0x15D00 */ float WorldScreenM[4][4];
    /* 0x15D40 */ float WorldViewM[4][4];
    /* 0x15D80 */ float CameraPosV[4];
    /* 0x15D90 */ float OldCameraV[4];
    /* 0x15DA0 */ float WorldPosV[4];
    /* 0x15DB0 */ float LocalPosV[4];
    /* 0x15DC0 */ float MapPosV[4];
    /* 0x15DD0 */ float LightPosV[4];
    /* 0x15DE0 */ float WindV[4];
    /* 0x15DF0 */ float fewdense[4];
    /* 0x15E00 */ float StayPoint[4];
    /* 0x15E10 */ float LimitY;
    /* 0x15E14 */ float LimitY2;
    /* 0x15E18 */ float WaterY;
    /* 0x15E1C */ float SpeedLevel;
    /* 0x15E20 */ float sc_degree[4];
    /* 0x15E30 */ float sc_tdx;
    /* 0x15E34 */ float sc_tdy;
    /* 0x15E38 */ float MaxPos;
    /* 0x15E3C */ float FadePos;
    /* 0x15E40 */ float PartSize;
    /* 0x15E44 */ float Projection;
    /* 0x15E48 */ float EscapeRange;
    /* 0x15E4C */ float GridRate;
    /* 0x15E50 */ float FloorY;
    /* 0x15E54 */ short PartNum;
    /* 0x15E56 */ short WallNum;
    /* 0x15E58 */ short ObjMax;
    /* 0x15E5A */ short ObjNum;
    /* 0x15E5C */ short ObjNum2;
    /* 0x15E5E */ short Alpha;
    /* 0x15E60 */ short WindDef;
    /* 0x15E62 */ char Double;
    /* 0x15E63 */ char LoadStep;
    /* 0x15E64 */ char Global;
    /* 0x15E66 */ unsigned short AreaMax;
    /* 0x15E68 */ unsigned short Flag;
    /* 0x15E6C */ unsigned int Color;
    /* 0x15E70 */ int SumW;
    /* 0x15E74 */ int fid;
    /* 0x15E78 */ int WindTimer;
    /* 0x15E7C */ struct FOG_COLIS_HEAD *ColisHead;
    /* 0x15E80 */ struct FOG_AREA_DATA *AreaTop;
    /* 0x15E84 */ struct FOG_ENV_DATA *EnvTop;
    /* 0x15E88 */ struct FOG_ENV_DATA *EnvNow;
    int x15E8C;
}; /* 0x15E90 */

struct FOG_WORK2 {
    /* 0x00 */ short PartNum;
    /* 0x02 */ short BlowPointNum;
    /* 0x04 */ int BlowPointID;
    /* 0x08 */ struct FOG_BLOW_POINT *BlowPoint;
    /* 0x0C */ int BlowTimer[16];
    /* 0x4C */ int BlowInterval;
    /* 0x50 */ float Gravity;
    /* 0x54 */ float Expand;
}; /* 0x58 */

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

struct FONT_STREAM_DATA {
    /* 0x00 */ unsigned short x;
    /* 0x02 */ unsigned short y;
    /* 0x04 */ unsigned short w;
    /* 0x06 */ unsigned short h;
    /* 0x08 */ unsigned short u;
    /* 0x0A */ unsigned short v;
    /* 0x0C */ unsigned int rgb_u;
    /* 0x10 */ unsigned int rgb_d;
}; /* 0x14 */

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

struct FilterParams {
    /* 0x00 */ short base_Ix;
    /* 0x02 */ short base_Iy;
    /* 0x04 */ short FO_timer;
    /* 0x06 */ short Max_Timer;
    /* 0x08 */ char TargetSec;
    /* 0x09 */ char FIO_ratio;
    /* 0x0A */ char blurMode;
    /* 0x0B */ char blurRatio;
    /* 0x0C */ char LesserA;
    /* 0x0D */ char GreaterA;
    /* 0x0E */ char sw_flg;
    /* 0x0F */ char dp_flg;
    /* 0x10 */ unsigned char SoftIter;
    /* 0x11 */ unsigned char SoftCit;
    /* 0x12 */ unsigned char SoftAref;
    /* 0x13 */ char SoftMode;
    /* 0x14 */ char SoftShift;
    /* 0x15 */ char TrimAlpha;
    /* 0x16 */ short TexTrimEX;
    /* 0x18 */ short TexTrimEY;
    /* 0x1A */ short TexTrimSX;
    /* 0x1C */ short TexTrimSY;
    /* 0x20 */ int DOF_ZDepth;
    /* 0x24 */ unsigned char KeyAlpha;
    /* 0x25 */ unsigned char testkind;
    /* 0x26 */ unsigned char S1_iter;
    /* 0x27 */ unsigned char S1_alpha;
    /* 0x28 */ char S1_shift;
    /* 0x29 */ char S1_baseIX;
    /* 0x2A */ unsigned char S2_iter;
    /* 0x2B */ unsigned char S2_alpha;
    /* 0x2C */ char S2_shift;
    /* 0x2D */ char S2_baseIX;
}; /* 0x30 */

struct FilterWork {
    /* 0x00 */ int GsFilterKind;
    /* 0x04 */ int Flg;
    /* 0x08 */ int Kind_History;
    /* 0x0C */ int mode;
    /* 0x10 */ Q_WORDDATA FilterData[8];
    /* 0x90 */ Q_WORDDATA CopyFilterColor;
}; /* 0xA0 */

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

struct Item {
    /* 0x00 */ unsigned int flag[2];
    /* 0x08 */ unsigned short number[11];
    /* 0x1E */ unsigned char light_switch;
    /* 0x1F */ unsigned char radio_switch;
    /* 0x20 */ unsigned char radio_volume;
    /* 0x21 */ unsigned char equip;
    /* 0x24 */ float ampoule_efficacy;
    /* 0x28 */ unsigned short event_use[3];
    /* 0x2E */ unsigned short short_pad;
    /* 0x30 */ unsigned char last_cursor;
}; /* 0x34 */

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

struct LightWork {
    /* 0x00 */ Light lights[12];
    /* 0x780 */ int n_valid_parallels;
    /* 0x784 */ int n_valid_parallel_matrices;
    /* 0x788 */ int n_valid_extras;
    /* 0x78C */ int n_valid_shadows;
    /* 0x790 */ float nlms[4][4][2];
    /* 0x810 */ float vnlms[4][4][2];
    /* 0x890 */ float lcms[4][4][2];
    /* 0x910 */ struct Light *valid_extras[6];
    /* 0x928 */ struct Light *valid_shadows[8];
    /* 0x948 */ float reflection_brightness;
    int x94C;
    /* 0x950 */ float reflection_color[4];
    /* 0x960 */ float nhm[4][4];
    /* 0x9A0 */ float vnhm[4][4];
}; /* 0x9E0 */

struct MC_CODEC_DATA {
    /* 0x00 */ unsigned char key1[24];
    /* 0x18 */ unsigned char key2[16];
    /* 0x28 */ int mode;
    /* 0x2C */ int step;
    /* 0x30 */ unsigned long long *pos;
    /* 0x34 */ int count;
    /* 0x38 */ int zcount;
    /* 0x3C */ unsigned int csum1;
    /* 0x40 */ unsigned int csum2;
    int x44;
    /* 0x48 */ unsigned long long csum4;
}; /* 0x50 */

struct MC_FILEINFO {
    /* 0x00 */ unsigned char dirid;
    /* 0x01 */ unsigned char fileid;
    /* 0x02 */ unsigned char scene;
    /* 0x03 */ unsigned char b_level;
    /* 0x04 */ unsigned char r_level;
    /* 0x05 */ unsigned char status;
    /* 0x06 */ unsigned short savecount;
    /* 0x08 */ float time;
    /* 0x0C */ float total_time;
    /* 0x10 */ unsigned int csum;
}; /* 0x14 */

struct Playing_Info {
    /* 0x00 */ unsigned char stage;
    /* 0x01 */ unsigned char enemy_off;
    /* 0x02 */ unsigned char voice_off;
    /* 0x03 */ unsigned char memo_select;
    /* 0x04 */ unsigned char clear_end_kind;
    /* 0x05 */ unsigned char clear_end_number;
    /* 0x06 */ unsigned char rank;
    /* 0x07 */ unsigned char game_stage;
    /* 0x08 */ unsigned char hidden_item_get;
    /* 0x09 */ char spray_pow;
    /* 0x0A */ unsigned short savecount;
    /* 0x0C */ unsigned short clearcount;
    /* 0x0E */ unsigned short item_get;
    /* 0x10 */ unsigned short kill_by_shot;
    /* 0x12 */ unsigned short kill_by_fight;
    /* 0x14 */ float time;
    /* 0x18 */ float walk_distance;
    /* 0x1C */ float run_distance;
    /* 0x20 */ float boat_clear_time;
    /* 0x24 */ float boat_max_speed;
    /* 0x28 */ float jms_damage_total;
    /* 0x2C */ float mar_damage_by_enemy;
    /* 0x30 */ float mar_damage_by_jms;
    /* 0x34 */ float stage_check_point[7];
    /* 0x50 */ unsigned int stage_score[7];
    /* 0x6C */ unsigned int total_score;
    /* 0x70 */ float total_time;
    /* 0x74 */ unsigned char battle_level;
    /* 0x75 */ unsigned char riddle_level;
    /* 0x76 */ unsigned char brightness_level;
    /* 0x77 */ char screen_position_x;
    /* 0x78 */ char screen_position_y;
    /* 0x79 */ unsigned char vibration;
    /* 0x7A */ unsigned char auto_load;
    /* 0x7B */ unsigned char sound;
    /* 0x7C */ unsigned char bgm_volume;
    /* 0x7D */ unsigned char se_volume;
    /* 0x7E */ unsigned char weapon_control;
    /* 0x7F */ unsigned char blood_color;
    /* 0x80 */ unsigned char view_control;
    /* 0x81 */ unsigned char retreat_turn;
    /* 0x82 */ unsigned char walk_run_control;
    /* 0x83 */ unsigned char auto_aiming;
    /* 0x84 */ unsigned char view_mode;
    /* 0x85 */ unsigned char bullet_adjust;
    /* 0x86 */ unsigned char language;
    /* 0x87 */ unsigned char subtitles;
    /* 0x88 */ unsigned char control_type;
    /* 0x89 */ unsigned char radar;
}; /* 0x8C */

struct MC_DIRDATA {
    /* 0x00 */ char message[28];
    /* 0x1C */ unsigned int flag;
    /* 0x20 */ MC_FILEINFO file[15];
    /* 0x14C */ Playing_Info playing;
    /* 0x1D8 */ int lastsave;
    /* 0x1DC */ unsigned int id;
    /* 0x1E0 */ unsigned int csum[4];
    /* 0x1F0 */ unsigned int pad[130];
    /* 0x3F8 */ unsigned long long csum_all;
}; /* 0x400 */

struct MC_JOBS {
    /* 0x00 */ char job;
    /* 0x01 */ char port;
    /* 0x02 */ short data;
}; /* 0x4 */

struct MC_SAVEDATA {
    /* 0x00 */ unsigned int csum1;
    /* 0x04 */ unsigned int csum2;
    /* 0x08 */ unsigned char data[8168];
    /* 0x1FF0 */ unsigned int csum3;
    /* 0x1FF4 */ unsigned int pad;
    /* 0x1FF8 */ unsigned long long csum4;
}; /* 0x2000 */

struct MC_WORK {
    /* 0x00 */ unsigned short status;
    /* 0x02 */ char ls_port;
    /* 0x03 */ char ls_dir;
    /* 0x04 */ char ls_file;
    /* 0x08 */ unsigned int ls_dir_id;
}; /* 0xC */

struct MC_WORK2_dirtbl__Create {
    /* 0x00 */ unsigned char Resv2;
    /* 0x01 */ unsigned char Sec;
    /* 0x02 */ unsigned char Min;
    /* 0x03 */ unsigned char Hour;
    /* 0x04 */ unsigned char Day;
    /* 0x05 */ unsigned char Month;
    /* 0x06 */ unsigned short Year;
}; /* 0x8 */

struct MC_WORK2_dirtbl__Modify {
    /* 0x00 */ unsigned char Resv2;
    /* 0x01 */ unsigned char Sec;
    /* 0x02 */ unsigned char Min;
    /* 0x03 */ unsigned char Hour;
    /* 0x04 */ unsigned char Day;
    /* 0x05 */ unsigned char Month;
    /* 0x06 */ unsigned short Year;
}; /* 0x8 */

struct MC_WORK2_dirtbl {
    /* 0x00 */ MC_WORK2_dirtbl__Create _Create;
    /* 0x08 */ MC_WORK2_dirtbl__Modify _Modify;
    /* 0x10 */ unsigned int FileSizeByte;
    /* 0x14 */ unsigned short AttrFile;
    /* 0x16 */ unsigned short Reserve1;
    /* 0x18 */ unsigned int Reserve2;
    /* 0x1C */ unsigned int PdaAplNo;
    /* 0x20 */ unsigned char EntryName[32];
}; /* 0x40 */

struct MC_WORK2 {
    /* 0x00 */ MC_DIRDATA dirdata;
    /* 0x400 */ MC_SAVEDATA savedata;
    /* 0x2400 */ MC_WORK2_dirtbl dirtbl[20];
    /* 0x2900 */ MC_FILEINFO tmpinfo[75];
    /* 0x2EDC */ MC_FILEINFO fileinfo[75][3];
    /* 0x4070 */ MC_JOBS jobs[16];
    /* 0x40B0 */ char port;
    /* 0x40B1 */ char dirnum;
    /* 0x40B2 */ char files;
    /* 0x40B3 */ char tbl_files;
    /* 0x40B4 */ char job;
    /* 0x40B5 */ char job_port;
    /* 0x40B6 */ char job_data;
    /* 0x40B7 */ char job_step;
    /* 0x40B8 */ char job_num;
    /* 0x40B9 */ char job_end;
    /* 0x40BC */ int result;
    /* 0x40C0 */ int type[2];
    /* 0x40C8 */ int free[2];
    /* 0x40D0 */ int format[2];
    /* 0x40D8 */ int info[2];
    /* 0x40E0 */ unsigned char d_ent[2];
    /* 0x40E2 */ char portstatus[3];
    /* 0x40E5 */ char dirstatus[5][3];
    /* 0x40F4 */ char filemax[3];
    /* 0x40F7 */ char tmp_status[3];
    /* 0x40FC */ int type_old;
    /* 0x4100 */ short retry;
    /* 0x4102 */ short info_count;
    /* 0x4104 */ int fd;
    /* 0x4108 */ int fid[2];
    /* 0x4110 */ short autoload;
    /* 0x4112 */ char saveload;
    /* 0x4113 */ char menu_step;
    /* 0x4114 */ char menu_sstep;
    /* 0x4115 */ char menu_base[3];
    /* 0x4118 */ char menu_num[3];
    /* 0x411B */ char tmp_num;
    /* 0x411C */ char menu_info;
    /* 0x411D */ char menu_infotype;
    /* 0x411E */ char menu_timer;
    /* 0x411F */ char menu_port;
    /* 0x4120 */ char menu_yesno;
    /* 0x4121 */ char menu_newdir;
    /* 0x4122 */ char menu_bk;
    /* 0x4124 */ float menu_scroll;
    /* 0x4128 */ float menu_count;
    /* 0x412C */ float menu_an_count;
    /* 0x4130 */ char extra_name[8];
    /* 0x4138 */ char *extra_adr;
    /* 0x413C */ int extra_size;
    /* 0x4140 */ unsigned int dirid[5][3];
    /* 0x417C */ unsigned int dirid_new;
    /* 0x4180 */ char fname[64];
    /* 0x41C0 */ unsigned long long dtime[2];
    /* 0x41D0 */ struct MC_FILEINFO *loaddata;
    int x41D4;
    /* 0x41D8 */ MC_CODEC_DATA cd;
}; /* 0x4228 */

struct MFONT_STREAM_DATA {
    /* 0x00 */ unsigned short x;
    /* 0x02 */ unsigned short y;
    /* 0x04 */ unsigned short u;
    /* 0x06 */ unsigned short v;
}; /* 0x8 */

struct MariaAppearPoint {
    /* 0x00 */ short room_name_prev;
    /* 0x02 */ short room_name_now;
    /* 0x04 */ int active_type;
    int x08[2];
    /* 0x10 */ float pos[4];
}; /* 0x20 */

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

struct Model3Junk {
    /* 0x00 */ float xyz_min[4];
    /* 0x10 */ float xyz_max[4];
    /* 0x20 */ float xyz_min_wide[4];
    /* 0x30 */ float xyz_max_wide[4];
    /* 0x40 */ float rgba_max[4];
    /* 0x50 */ float global_ambient[4];
    /* 0x60 */ __int128 giftag_0;
    /* 0x70 */ __int128 giftag_1;
    /* 0x80 */ __int128 giftag_2;
    /* 0x90 */ float camera[4];
    /* 0xA0 */ float wvm[4][4];
    /* 0xE0 */ float vsm[4][4];
    /* 0x120 */ float wsm[4][4];
    /* 0x160 */ float vwm[4][4];
    /* 0x1A0 */ void *vi00;
    /* 0x1A4 */ void *xtop;
    int x1A8[2];
    /* 0x1B0 */ float cluster_nodes[4];
    /* 0x1C0 */ unsigned int fogcol;
    /* 0x1C4 */ unsigned char view_clip_and;
    /* 0x1C5 */ unsigned char view_clip_or;
    /* 0x1C6 */ unsigned char gs_clip_and;
    /* 0x1C7 */ unsigned char gs_clip_or;
    int x1C8[2];
}; /* 0x1D0 */

struct TextPosParam {
    /* 0x00 */ unsigned long long tex0;
}; /* 0x8 */

struct ModelCommonWork {
    /* 0x00 */ float skeleton_matrices[4][4][128];
    /* 0x2000 */ float envelope_matrices[4][4][256];
    /* 0x6000 */ float cluster_nodes[4][2048];
    /* 0xE000 */ float top_skeleton_matrix[4][4];
    /* 0xE040 */ float vsp[4][2];
    /* 0xE060 */ float vcp[4][2];
    /* 0xE080 */ float vcp_gs[4][2];
    /* 0xE0A0 */ TextPosParam text_pos_params[64];
    /* 0xE2A0 */ unsigned long long specular_mapping_tex0;
    /* 0xE2A8 */ unsigned long long latitude_mapping_tex0;
}; /* 0xE2B0 */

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

struct Motion_Table_Infomeation {
    /* 0x00 */ float diff_time;
    /* 0x04 */ float diff_scale_ratio;
    /* 0x08 */ float diff_rgba_ratio;
}; /* 0xC */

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
    /* 0x08 */ unsigned int pad[2];
}; /* 0x10 */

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

struct PAD_2D {
    /* 0x00 */ unsigned char pow;
    /* 0x01 */ unsigned char lower_motion;
    /* 0x04 */ float dir;
}; /* 0x8 */

struct PAD_3D {
    /* 0x00 */ char round_way;
    /* 0x01 */ unsigned char reserved1;
    /* 0x02 */ unsigned char lslide;
    /* 0x03 */ unsigned char rslide;
    /* 0x04 */ unsigned char lturn180;
    /* 0x05 */ unsigned char rturn180;
}; /* 0x6 */

struct PAD_INFO {
    /* 0x00 */ unsigned char action;
    /* 0x01 */ unsigned char dash;
    /* 0x02 */ unsigned char attack0;
    /* 0x03 */ unsigned char attack1;
    /* 0x04 */ unsigned char attack2;
    /* 0x05 */ unsigned char menu;
    /* 0x06 */ unsigned char hold;
    /* 0x07 */ unsigned char search;
    /* 0x08 */ unsigned char map;
    /* 0x09 */ struct {
        unsigned char light_ : 4;
        unsigned char light : 4;
    } ;
    /* 0x0A */ unsigned char l_button;
    /* 0x0B */ unsigned char r_button;
    /* 0x0C */ char lstickX;
    /* 0x0D */ char lstickY;
    /* 0x0E */ char rstickX;
    /* 0x0F */ char rstickY;
    /* 0x10 */ unsigned char forward;
    /* 0x11 */ unsigned char backward;
    /* 0x12 */ unsigned char lround;
    /* 0x13 */ unsigned char rround;
    /* 0x14 */ unsigned char skip;
    /* 0x15 */ unsigned char pause;
    /* 0x18 */ union {
        PAD_3D pad3d;
        PAD_2D pad2d;
    } ;
}; /* 0x20 */

struct PLightData {
    /* 0x00 */ float nlm[4][4];
    /* 0x40 */ float lcm[4][4];
}; /* 0x80 */

struct Pad_KeyConfig {
    /* 0x00 */ int enter;
    /* 0x04 */ int cancel;
    /* 0x08 */ int skip;
    /* 0x0C */ int front_move;
    /* 0x10 */ int back_move;
    /* 0x14 */ int right_turn;
    /* 0x18 */ int left_turn;
    /* 0x1C */ int right_move;
    /* 0x20 */ int left_move;
    /* 0x24 */ int action;
    /* 0x28 */ int attack;
    /* 0x2C */ int dash;
    /* 0x30 */ int light;
    /* 0x34 */ int item;
    /* 0x38 */ int search_view;
    /* 0x3C */ int ready;
    /* 0x40 */ int pause;
    /* 0x44 */ int map;
    /* 0x48 */ int padding[6];
}; /* 0x60 */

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

struct PointLightData {
    /* 0x00 */ float Col[4];
    /* 0x10 */ float DecayParm[4];
    /* 0x20 */ float Pos[4];
}; /* 0x30 */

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

struct Radio_Data {
    /* 0x00 */ int se_call;
    /* 0x04 */ int event;
    int x08[2];
    /* 0x10 */ float track[4];
    /* 0x20 */ float pan[4];
    /* 0x30 */ float volume;
    int x34[3];
    /* 0x40 */ float pos[4];
}; /* 0x50 */

struct SAVE_DATA_game_flag {
    /* 0x00 */ unsigned int flag[255];
    /* 0x3FC */ float time_deai;
    /* 0x400 */ unsigned int enemy[32];
    /* 0x480 */ unsigned char safe[4];
    /* 0x484 */ char rotate[4];
    /* 0x488 */ char guruguru[4];
    /* 0x48C */ char cylinder[4];
    /* 0x490 */ unsigned short clock;
    /* 0x492 */ unsigned short carbon;
    /* 0x494 */ char runaway[4];
    /* 0x498 */ unsigned short hanging;
    /* 0x49A */ short pad;
    /* 0x49C */ char trunk[4];
}; /* 0x4A0 */

struct _CI_SubCharacter {
    /* 0x00 */ unsigned int status;
    /* 0x04 */ unsigned int sub_status;
    /* 0x08 */ unsigned int sub_st;
    /* 0x0C */ short kind;
    /* 0x0E */ short id;
    /* 0x10 */ ShVec4 pos;
    /* 0x20 */ ShVec4 rot;
    /* 0x30 */ ShVec4 pos_spd;
    /* 0x40 */ ShVec4 rot_spd;
    /* 0x50 */ ShVec4 b_pos;
    /* 0x60 */ ShVec4 b_rot;
    /* 0x70 */ int en_first_status;
    /* 0x74 */ float eye_y;
    /* 0x78 */ float center_y;
    /* 0x7C */ float spd;
    /* 0x80 */ float spd_org;
    /* 0x84 */ float spd_y;
    /* 0x88 */ float spd_roty;
    /* 0x8C */ float battle_hp;
    /* 0x90 */ float battle_hp_max;
    /* 0x94 */ float battle_hp_rate;
    /* 0x98 */ unsigned int battle_status;
    int x9C;
}; /* 0xA0 */

struct _Character_Info {
    /* 0x00 */ float spray_time;
    /* 0x04 */ float running_time;
    /* 0x08 */ int tired;
    /* 0x0C */ int tired_max;
    /* 0x10 */ int spirit;
    /* 0x14 */ int weapon;
    /* 0x18 */ unsigned char spray_set;
    int x19[1];
    /* 0x20 */ _CI_SubCharacter ci_sc[32];
    /* 0x1420 */ char total;
    int x1421[3];
}; /* 0x1430 */

struct SAVE_DATA {
    /* 0x00 */ unsigned int version;
    /* 0x04 */ unsigned short scene;
    int x06[2];
    /* 0x10 */ float jms_pos[4];
    /* 0x20 */ Playing_Info playing;
    /* 0xAC */ SAVE_DATA_game_flag game_flag;
    /* 0x54C */ Item item;
    /* 0x580 */ _Character_Info chara;
    /* 0x19B0 */ Pad_KeyConfig key_config;
}; /* 0x1A10 */

struct SAVE_DATA_ALL {
    /* 0x00 */ SAVE_DATA d;
    /* 0x1A10 */ char pad[1456];
}; /* 0x1FC0 */

struct SHADOW_CHAR_HEAD {
    /* 0x00 */ short char_id;
    /* 0x02 */ unsigned short kind;
    /* 0x04 */ short obj_num;
    /* 0x06 */ short reserve1;
    /* 0x08 */ short reserve2;
    /* 0x0A */ short reserve3;
    /* 0x0C */ short reserve4;
    /* 0x0E */ short reserve5;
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

struct SHADOW_GEOM_HEAD {
    /* 0x00 */ short vertex_num;
    /* 0x02 */ short prim;
    /* 0x04 */ short send_data_num;
    /* 0x06 */ short ee_memory_size;
    /* 0x08 */ short boundary_x;
    /* 0x0A */ short boundary_y;
    /* 0x0C */ short boundary_z;
    /* 0x0E */ short boundary_r;
}; /* 0x10 */

struct SHADOW_PACKET_BUF {
    /* 0x00 */ union Q_WORDDATA *head;
    /* 0x04 */ union Q_WORDDATA *curr;
}; /* 0x8 */

struct SHADOW_MAN {
    /* 0x00 */ char change_flag;
    /* 0x02 */ short spot_char_num;
    /* 0x04 */ short spot_bg_num;
    /* 0x06 */ short self_num;
    /* 0x08 */ short parallel_char_num;
    /* 0x0A */ short parallel_bg_num;
    /* 0x0C */ short point_char_num;
    /* 0x0E */ short char_man_num;
    /* 0x10 */ short outdoor_man_num;
    /* 0x12 */ short enemy_num;
    /* 0x14 */ short chr_shadow_switch;
    /* 0x16 */ short bg_shadow_switch;
    /* 0x18 */ struct SHADOW_CHAR_MAN *char_man[16];
    /* 0x58 */ struct SHADOW_OUTDOOR_MAN *outdoor_man[4];
    /* 0x68 */ SHADOW_PACKET_BUF reftag_pool;
    /* 0x70 */ SHADOW_PACKET_BUF kick_packet;
}; /* 0x78 */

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

struct SHADOW_OFF_WORK_BG {
    /* 0x00 */ short map_id;
    /* 0x02 */ short obj_id[32];
}; /* 0x42 */

struct SHADOW_OFF_WORK_CHAR {
    /* 0x00 */ unsigned short kind;
    /* 0x02 */ short id;
    /* 0x04 */ short obj_id[22];
}; /* 0x30 */

struct SHADOW_OUTDOOR_HEAD {
    /* 0x00 */ unsigned short kind;
    /* 0x02 */ short map_id;
    /* 0x04 */ short obj_num;
    /* 0x06 */ short reserve1;
    /* 0x08 */ short reserve2;
    /* 0x0A */ short reserve3;
    /* 0x0C */ short reserve4;
    /* 0x0E */ short reserve5;
}; /* 0x10 */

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

struct SHADOW_SHAPE_FRAME {
    /* 0x00 */ float local_world[4][4];
    /* 0x40 */ float local_light_position[4];
    /* 0x50 */ Q_WORDDATA length;
    /* 0x60 */ unsigned int *pRefPacket;
    /* 0x64 */ unsigned int *pRawData;
    /* 0x68 */ unsigned int *pKickAddr;
    /* 0x6C */ short obj_id;
    int x6E;
}; /* 0x70 */

struct SMapData {
    /* 0x00 */ float nhm[4][4];
}; /* 0x40 */

struct SPACK_DATA {
    /* 0x00 */ struct SPACK_OT_DATA **ot_top;
    /* 0x04 */ struct SPACK_OT_DATA **ot_last;
    /* 0x08 */ unsigned int ot_size;
    /* 0x0C */ unsigned int ot_width;
    /* 0x10 */ unsigned int w_ofs;
    /* 0x14 */ unsigned int w_mini;
    /* 0x18 */ unsigned int w_max;
    /* 0x1C */ unsigned int envid;
    /* 0x20 */ struct SPACK_OT_DATA *dma_top;
    /* 0x24 */ struct SPACK_OT_DATA *dmabuf_pos;
    /* 0x28 */ struct SPACK_ENV_DATA *env_top;
    /* 0x2C */ unsigned long long *pk_last;
    /* 0x30 */ unsigned long long *pos;
    /* 0x34 */ short *ot_max;
    /* 0x38 */ __int128 *packet;
    /* 0x3C */ struct SPACK_STATIC_DATA *ps_top;
    /* 0x40 */ unsigned long long *pgiftag;
    int x44;
    /* 0x48 */ unsigned long long giftag_b;
    /* 0x50 */ unsigned int flag;
    /* 0x54 */ void *kick_top;
    /* 0x58 */ void *old_lastpos;
}; /* 0x60 */

struct SPACK_ENV_DATA {
    /* 0x00 */ unsigned short DmaQwc;
    /* 0x02 */ unsigned short DmaId;
    /* 0x04 */ void *Addr;
    /* 0x08 */ unsigned int pad1;
    /* 0x0C */ unsigned short VifQwc;
    /* 0x0E */ unsigned char pad2;
    /* 0x0F */ unsigned char VifDirect;
}; /* 0x10 */

struct SPACK_OT_DATA {
    /* 0x00 */ unsigned short DmaQwc;
    /* 0x02 */ unsigned short DmaId;
    /* 0x04 */ void *Addr;
    /* 0x08 */ unsigned int W;
    /* 0x0C */ unsigned short VifQwc;
    /* 0x0E */ unsigned char EnvID;
    /* 0x0F */ unsigned char VifDirect;
}; /* 0x10 */

struct SPACK_STATIC_DATA {
    /* 0x00 */ unsigned short GifNLOOP;
    /* 0x02 */ unsigned short DmaQwc;
    /* 0x04 */ unsigned int PRE_PRIM_FLG_NREG;
    /* 0x08 */ unsigned long long REGS;
}; /* 0x10 */

struct SPOT_LIGHT {
    /* 0x00 */ float c[4];
    /* 0x10 */ float zdir[4];
    /* 0x20 */ float range[4];
}; /* 0x30 */

struct ScreenEffect_Parameter {
    /* 0x00 */ int fade_status;
    /* 0x04 */ int fade_type;
    /* 0x08 */ float fade_timer_now;
    /* 0x0C */ float fade_timer_max;
}; /* 0x10 */

struct SemaParam {
    /* 0x00 */ int currentCount;
    /* 0x04 */ int maxCount;
    /* 0x08 */ int initCount;
    /* 0x0C */ int numWaitThreads;
    /* 0x10 */ unsigned int attr;
    /* 0x14 */ unsigned int option;
}; /* 0x18 */

struct SpotLightData {
    /* 0x00 */ float Col[4];
    /* 0x10 */ float DecayParm[4];
    /* 0x20 */ float Pos[4];
    /* 0x30 */ float Dir[4];
}; /* 0x40 */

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

struct TextPos {
    /* 0x00 */ unsigned int block_index;
    /* 0x04 */ unsigned int texture_no;
}; /* 0x8 */

struct TextureParam {
    /* 0x00 */ unsigned long long clamp;
    /* 0x08 */ unsigned long long tex1;
}; /* 0x10 */

struct ThreadParam {
    /* 0x00 */ int status;
    /* 0x04 */ void *entry;
    /* 0x08 */ void *stack;
    /* 0x0C */ int stackSize;
    /* 0x10 */ void *gpReg;
    /* 0x14 */ int initPriority;
    /* 0x18 */ int currentPriority;
    /* 0x1C */ unsigned int attr;
    /* 0x20 */ unsigned int option;
    /* 0x24 */ int waitType;
    /* 0x28 */ int waitId;
    /* 0x2C */ int wakeupCount;
}; /* 0x30 */

struct TimeStamp {
    /* 0x00 */ long long pts;
    /* 0x08 */ long long dts;
    /* 0x10 */ int pos;
    /* 0x14 */ int len;
}; /* 0x18 */

struct Vertex_Infomeation_List {
    /* 0x00 */ float pVertex_List[4];
    /* 0x10 */ float pNormal_List[4];
    /* 0x20 */ unsigned int Vertex_Max;
    /* 0x24 */ unsigned int Primitive_Type;
    int x28[2];
}; /* 0x30 */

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

struct _CL_CHARA_LIST {
    /* 0x00 */ _CL_HITPOLY_COLUMN col;
    /* 0x30 */ _CL_HITPOLY_COLUMN wcol;
    /* 0x60 */ SubCharacter *sc;
    int x64[3];
    /* 0x70 */ float opos[4];
    /* 0x80 */ float pos[4];
    /* 0x90 */ float mvec[4];
    /* 0xA0 */ float wallcv[4];
    /* 0xB0 */ float mang;
    /* 0xB4 */ int wflg;
    int xB8[2];
    /* 0xC0 */ float ccvec[4];
    /* 0xD0 */ short movflg;
    /* 0xD2 */ short batflg;
    /* 0xD4 */ void (*heightfunc)(float *);
    int xD8[2];
}; /* 0xE0 */

struct _CL_CLDHEADER {
    /* 0x00 */ float sx;
    /* 0x04 */ float sz;
    /* 0x08 */ int b0size;
    /* 0x0C */ int b1size;
    /* 0x10 */ int b2size;
    /* 0x14 */ int b3size;
    /* 0x18 */ int csize;
    /* 0x1C */ int disable;
    /* 0x20 */ int b0ofs[16];
    /* 0x60 */ int b1ofs[16];
    /* 0xA0 */ int b2ofs[16];
    /* 0xE0 */ int b3ofs[16];
    /* 0x120 */ int clofs[16];
    /* 0x160 */ unsigned int fldofs;
    /* 0x164 */ unsigned int wldofs;
    /* 0x168 */ unsigned int cedofs;
    /* 0x16C */ unsigned int swdofs;
    /* 0x170 */ unsigned int cldofs;
}; /* 0x174 */

struct _CL_DYNAMICWALL_LIST {
    /* 0x00 */ int use;
    /* 0x04 */ struct _CL_HITPOLY_PLANE *dw[32];
}; /* 0x84 */

struct _CL_HITPOLY_PLANE {
    /* 0x00 */ unsigned char kind;
    /* 0x01 */ unsigned char shape;
    /* 0x02 */ unsigned short pad;
    /* 0x04 */ unsigned int weight;
    /* 0x08 */ unsigned int material;
    /* 0x0C */ int flg;
    /* 0x10 */ float p[4][4];
}; /* 0x50 */

struct _CL_HITRESULT {
    /* 0x00 */ int chk;
    int x04[3];
    /* 0x10 */ float cp[4];
    /* 0x20 */ float cv[4];
    /* 0x30 */ _CL_HITPOLY_HEAD *pd;
    int x34[3];
}; /* 0x40 */

struct _KANRI {
    /* 0x00 */ float pos[4];
    /* 0x10 */ float ang[4];
    /* 0x20 */ float rot_spd[4];
    /* 0x30 */ float velo_y;
    /* 0x34 */ float velo_xz;
    /* 0x38 */ float velo_houi;
    int x3C;
}; /* 0x40 */

struct _NEAR_SOUND_DATA {
    /* 0x00 */ char inVol[7];
    /* 0x07 */ char outVol[7];
    /* 0x10 */ int errCode;
    /* 0x14 */ int absIndex;
    /* 0x18 */ float len;
}; /* 0x1C */

struct _PSS_MESSAGE_TIME {
    /* 0x00 */ unsigned short start;
    /* 0x02 */ unsigned short end;
}; /* 0x4 */

struct _PSS_SUBTITLE_CTRL {
    /* 0x00 */ int msg_start;
    /* 0x04 */ int msg_no;
    /* 0x08 */ unsigned short *msg_bufp;
    /* 0x0C */ struct _PSS_MESSAGE_TIME *adr_msg_time;
}; /* 0x10 */

struct _PssCommonWork_db_disp_pmode {
    /* 0x00 */ struct {
        unsigned int EN1 : 1;
        unsigned int EN2 : 1;
        unsigned int CRTMD : 3;
        unsigned int MMOD : 1;
        unsigned int AMOD : 1;
        unsigned int SLBG : 1;
        unsigned int ALP : 8;
        unsigned int p0 : 16;
    } ;
    /* 0x04 */ unsigned int p1;
}; /* 0x8 */

struct _PssCommonWork_db_disp_smode2 {
    /* 0x00 */ struct {
        unsigned int INT : 1;
        unsigned int FFMD : 1;
        unsigned int DPMS : 2;
        unsigned int p0 : 28;
    } ;
    /* 0x04 */ unsigned int p1;
}; /* 0x8 */

struct _PssCommonWork_db_disp_dispfb {
    /* 0x00 */ struct {
        unsigned int FBP : 9;
        unsigned int FBW : 6;
        unsigned int PSM : 5;
        unsigned int p0 : 12;
    } ;
    /* 0x04 */ struct {
        unsigned int DBX : 11;
        unsigned int DBY : 11;
        unsigned int p1 : 10;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_disp_display {
    /* 0x00 */ struct {
        unsigned int DX : 12;
        unsigned int DY : 11;
        unsigned int MAGH : 4;
        unsigned int MAGV : 2;
        unsigned int p0 : 3;
    } ;
    /* 0x04 */ struct {
        unsigned int DW : 12;
        unsigned int DH : 11;
        unsigned int p1 : 9;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_disp_bgcolor {
    /* 0x00 */ struct {
        unsigned int R : 8;
        unsigned int G : 8;
        unsigned int B : 8;
        unsigned int p0 : 8;
    } ;
    /* 0x04 */ unsigned int p1;
}; /* 0x8 */

struct _PssCommonWork_db_disp {
    /* 0x00 */ _PssCommonWork_db_disp_pmode pmode;
    /* 0x08 */ _PssCommonWork_db_disp_smode2 smode2;
    /* 0x10 */ _PssCommonWork_db_disp_dispfb dispfb;
    /* 0x18 */ _PssCommonWork_db_disp_display display;
    /* 0x20 */ _PssCommonWork_db_disp_bgcolor bgcolor;
}; /* 0x28 */

struct _PssCommonWork_db_giftag0 {
    /* 0x00 */ struct {
        unsigned long long NLOOP : 15;
        unsigned long long EOP : 1;
        unsigned long long pad16 : 16;
        unsigned long long id : 14;
        unsigned long long PRE : 1;
        unsigned long long PRIM : 11;
        unsigned long long FLG : 2;
        unsigned long long NREG : 4;
    } ;
    /* 0x08 */ struct {
        unsigned long long REGS0 : 4;
        unsigned long long REGS1 : 4;
        unsigned long long REGS2 : 4;
        unsigned long long REGS3 : 4;
        unsigned long long REGS4 : 4;
        unsigned long long REGS5 : 4;
        unsigned long long REGS6 : 4;
        unsigned long long REGS7 : 4;
        unsigned long long REGS8 : 4;
        unsigned long long REGS9 : 4;
        unsigned long long REGS10 : 4;
        unsigned long long REGS11 : 4;
        unsigned long long REGS12 : 4;
        unsigned long long REGS13 : 4;
        unsigned long long REGS14 : 4;
        unsigned long long REGS15 : 4;
    } ;
}; /* 0x10 */

struct _PssCommonWork_db_draw0_frame1 {
    /* 0x00 */ struct {
        unsigned long long FBP : 9;
        unsigned long long pad09 : 7;
        unsigned long long FBW : 6;
        unsigned long long pad22 : 2;
        unsigned long long PSM : 6;
        unsigned long long pad30 : 2;
        unsigned long long FBMSK : 32;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw0_zbuf1 {
    /* 0x00 */ struct {
        unsigned long long ZBP : 9;
        unsigned long long pad09 : 15;
        unsigned long long PSM : 4;
        unsigned long long pad28 : 4;
        unsigned long long ZMSK : 1;
        unsigned long long pad33 : 31;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw0_xyoffset1 {
    /* 0x00 */ struct {
        unsigned long long OFX : 16;
        unsigned long long pad16 : 16;
        unsigned long long OFY : 16;
        unsigned long long pad48 : 16;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw0_scissor1 {
    /* 0x00 */ struct {
        unsigned long long SCAX0 : 11;
        unsigned long long pad11 : 5;
        unsigned long long SCAX1 : 11;
        unsigned long long pad27 : 5;
        unsigned long long SCAY0 : 11;
        unsigned long long pad43 : 5;
        unsigned long long SCAY1 : 11;
        unsigned long long pad59 : 5;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw0_prmodecont {
    /* 0x00 */ struct {
        unsigned long long AC : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw0_colclamp {
    /* 0x00 */ struct {
        unsigned long long CLAMP : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw0_dthe {
    /* 0x00 */ struct {
        unsigned long long DTHE : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw0_test1 {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw0 {
    /* 0x00 */ _PssCommonWork_db_draw0_frame1 frame1;
    /* 0x08 */ unsigned long long frame1addr;
    /* 0x10 */ _PssCommonWork_db_draw0_zbuf1 zbuf1;
    /* 0x18 */ long long zbuf1addr;
    /* 0x20 */ _PssCommonWork_db_draw0_xyoffset1 xyoffset1;
    /* 0x28 */ long long xyoffset1addr;
    /* 0x30 */ _PssCommonWork_db_draw0_scissor1 scissor1;
    /* 0x38 */ long long scissor1addr;
    /* 0x40 */ _PssCommonWork_db_draw0_prmodecont prmodecont;
    /* 0x48 */ long long prmodecontaddr;
    /* 0x50 */ _PssCommonWork_db_draw0_colclamp colclamp;
    /* 0x58 */ long long colclampaddr;
    /* 0x60 */ _PssCommonWork_db_draw0_dthe dthe;
    /* 0x68 */ long long dtheaddr;
    /* 0x70 */ _PssCommonWork_db_draw0_test1 test1;
    /* 0x78 */ long long test1addr;
}; /* 0x80 */

struct _PssCommonWork_db_clear0_testa {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_clear0_prim {
    /* 0x00 */ struct {
        unsigned long long PRIM : 3;
        unsigned long long IIP : 1;
        unsigned long long TME : 1;
        unsigned long long FGE : 1;
        unsigned long long ABE : 1;
        unsigned long long AA1 : 1;
        unsigned long long FST : 1;
        unsigned long long CTXT : 1;
        unsigned long long FIX : 1;
        unsigned long long pad11 : 53;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_clear0_rgbaq {
    /* 0x00 */ struct {
        unsigned int R : 8;
        unsigned int G : 8;
        unsigned int B : 8;
        unsigned int A : 8;
    } ;
    /* 0x04 */ float Q;
}; /* 0x8 */

struct _PssCommonWork_db_clear0_xyz2a {
    /* 0x00 */ struct {
        unsigned long long X : 16;
        unsigned long long Y : 16;
        unsigned long long Z : 32;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_clear0_xyz2b {
    /* 0x00 */ struct {
        unsigned long long X : 16;
        unsigned long long Y : 16;
        unsigned long long Z : 32;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_clear0_testb {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_clear0 {
    /* 0x00 */ _PssCommonWork_db_clear0_testa testa;
    /* 0x08 */ long long testaaddr;
    /* 0x10 */ _PssCommonWork_db_clear0_prim prim;
    /* 0x18 */ long long primaddr;
    /* 0x20 */ _PssCommonWork_db_clear0_rgbaq rgbaq;
    /* 0x28 */ long long rgbaqaddr;
    /* 0x30 */ _PssCommonWork_db_clear0_xyz2a xyz2a;
    /* 0x38 */ long long xyz2aaddr;
    /* 0x40 */ _PssCommonWork_db_clear0_xyz2b xyz2b;
    /* 0x48 */ long long xyz2baddr;
    /* 0x50 */ _PssCommonWork_db_clear0_testb testb;
    /* 0x58 */ long long testbaddr;
}; /* 0x60 */

struct _PssCommonWork_db_giftag1 {
    /* 0x00 */ struct {
        unsigned long long NLOOP : 15;
        unsigned long long EOP : 1;
        unsigned long long pad16 : 16;
        unsigned long long id : 14;
        unsigned long long PRE : 1;
        unsigned long long PRIM : 11;
        unsigned long long FLG : 2;
        unsigned long long NREG : 4;
    } ;
    /* 0x08 */ struct {
        unsigned long long REGS0 : 4;
        unsigned long long REGS1 : 4;
        unsigned long long REGS2 : 4;
        unsigned long long REGS3 : 4;
        unsigned long long REGS4 : 4;
        unsigned long long REGS5 : 4;
        unsigned long long REGS6 : 4;
        unsigned long long REGS7 : 4;
        unsigned long long REGS8 : 4;
        unsigned long long REGS9 : 4;
        unsigned long long REGS10 : 4;
        unsigned long long REGS11 : 4;
        unsigned long long REGS12 : 4;
        unsigned long long REGS13 : 4;
        unsigned long long REGS14 : 4;
        unsigned long long REGS15 : 4;
    } ;
}; /* 0x10 */

struct _PssCommonWork_db_draw1_frame1 {
    /* 0x00 */ struct {
        unsigned long long FBP : 9;
        unsigned long long pad09 : 7;
        unsigned long long FBW : 6;
        unsigned long long pad22 : 2;
        unsigned long long PSM : 6;
        unsigned long long pad30 : 2;
        unsigned long long FBMSK : 32;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw1_zbuf1 {
    /* 0x00 */ struct {
        unsigned long long ZBP : 9;
        unsigned long long pad09 : 15;
        unsigned long long PSM : 4;
        unsigned long long pad28 : 4;
        unsigned long long ZMSK : 1;
        unsigned long long pad33 : 31;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw1_xyoffset1 {
    /* 0x00 */ struct {
        unsigned long long OFX : 16;
        unsigned long long pad16 : 16;
        unsigned long long OFY : 16;
        unsigned long long pad48 : 16;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw1_scissor1 {
    /* 0x00 */ struct {
        unsigned long long SCAX0 : 11;
        unsigned long long pad11 : 5;
        unsigned long long SCAX1 : 11;
        unsigned long long pad27 : 5;
        unsigned long long SCAY0 : 11;
        unsigned long long pad43 : 5;
        unsigned long long SCAY1 : 11;
        unsigned long long pad59 : 5;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw1_prmodecont {
    /* 0x00 */ struct {
        unsigned long long AC : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw1_colclamp {
    /* 0x00 */ struct {
        unsigned long long CLAMP : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw1_dthe {
    /* 0x00 */ struct {
        unsigned long long DTHE : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw1_test1 {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_draw1 {
    /* 0x00 */ _PssCommonWork_db_draw1_frame1 frame1;
    /* 0x08 */ unsigned long long frame1addr;
    /* 0x10 */ _PssCommonWork_db_draw1_zbuf1 zbuf1;
    /* 0x18 */ long long zbuf1addr;
    /* 0x20 */ _PssCommonWork_db_draw1_xyoffset1 xyoffset1;
    /* 0x28 */ long long xyoffset1addr;
    /* 0x30 */ _PssCommonWork_db_draw1_scissor1 scissor1;
    /* 0x38 */ long long scissor1addr;
    /* 0x40 */ _PssCommonWork_db_draw1_prmodecont prmodecont;
    /* 0x48 */ long long prmodecontaddr;
    /* 0x50 */ _PssCommonWork_db_draw1_colclamp colclamp;
    /* 0x58 */ long long colclampaddr;
    /* 0x60 */ _PssCommonWork_db_draw1_dthe dthe;
    /* 0x68 */ long long dtheaddr;
    /* 0x70 */ _PssCommonWork_db_draw1_test1 test1;
    /* 0x78 */ long long test1addr;
}; /* 0x80 */

struct _PssCommonWork_db_clear1_testa {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_clear1_prim {
    /* 0x00 */ struct {
        unsigned long long PRIM : 3;
        unsigned long long IIP : 1;
        unsigned long long TME : 1;
        unsigned long long FGE : 1;
        unsigned long long ABE : 1;
        unsigned long long AA1 : 1;
        unsigned long long FST : 1;
        unsigned long long CTXT : 1;
        unsigned long long FIX : 1;
        unsigned long long pad11 : 53;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_clear1_rgbaq {
    /* 0x00 */ struct {
        unsigned int R : 8;
        unsigned int G : 8;
        unsigned int B : 8;
        unsigned int A : 8;
    } ;
    /* 0x04 */ float Q;
}; /* 0x8 */

struct _PssCommonWork_db_clear1_xyz2a {
    /* 0x00 */ struct {
        unsigned long long X : 16;
        unsigned long long Y : 16;
        unsigned long long Z : 32;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_clear1_xyz2b {
    /* 0x00 */ struct {
        unsigned long long X : 16;
        unsigned long long Y : 16;
        unsigned long long Z : 32;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_clear1_testb {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct _PssCommonWork_db_clear1 {
    /* 0x00 */ _PssCommonWork_db_clear1_testa testa;
    /* 0x08 */ long long testaaddr;
    /* 0x10 */ _PssCommonWork_db_clear1_prim prim;
    /* 0x18 */ long long primaddr;
    /* 0x20 */ _PssCommonWork_db_clear1_rgbaq rgbaq;
    /* 0x28 */ long long rgbaqaddr;
    /* 0x30 */ _PssCommonWork_db_clear1_xyz2a xyz2a;
    /* 0x38 */ long long xyz2aaddr;
    /* 0x40 */ _PssCommonWork_db_clear1_xyz2b xyz2b;
    /* 0x48 */ long long xyz2baddr;
    /* 0x50 */ _PssCommonWork_db_clear1_testb testb;
    /* 0x58 */ long long testbaddr;
}; /* 0x60 */

struct _PssCommonWork_db {
    /* 0x00 */ _PssCommonWork_db_disp disp[2];
    /* 0x50 */ _PssCommonWork_db_giftag0 giftag0;
    /* 0x60 */ _PssCommonWork_db_draw0 draw0;
    /* 0xE0 */ _PssCommonWork_db_clear0 clear0;
    /* 0x140 */ _PssCommonWork_db_giftag1 giftag1;
    /* 0x150 */ _PssCommonWork_db_draw1 draw1;
    /* 0x1D0 */ _PssCommonWork_db_clear1 clear1;
}; /* 0x230 */

struct _PssCommonWork {
    /* 0x00 */ unsigned char *mpegWorkp;
    /* 0x04 */ struct ReadBuf *readBufp;
    /* 0x08 */ __int128 *viBufDatap;
    int x0C;
    /* 0x10 */ TimeStamp timeStamp[512];
    /* 0x3010 */ struct VoData *voBufDatap;
    /* 0x3014 */ unsigned char audioBuff[49152];
    /* 0xF014 */ unsigned int *tagInterDatap;
    /* 0xF018 */ int videoDecTh;
    /* 0xF01C */ int defaultTh;
    /* 0xF020 */ char defStack[2048];
    /* 0xF820 */ char videoDecStack[16384];
    /* 0x13820 */ _PssCommonWork_db db;
}; /* 0x13A50 */

struct _SH2_SYS {
    /* 0x00 */ unsigned int step[8];
    /* 0x20 */ unsigned int pre_playable;
    /* 0x24 */ int main_status;
    /* 0x28 */ unsigned int soft_reset;
    /* 0x2C */ unsigned int frame_cnt;
}; /* 0x30 */

struct _SND_ROAD_AREA {
    /* 0x00 */ float x0;
    /* 0x04 */ float z0;
    /* 0x08 */ float x1;
    /* 0x0C */ float z1;
    /* 0x10 */ float x2;
    /* 0x14 */ float z2;
    /* 0x18 */ float min_hy;
    /* 0x1C */ float max_hy;
}; /* 0x20 */

struct _SOUND_DATA {
    /* 0x00 */ _SND_ROAD_AREA lim_sw;
    /* 0x20 */ int flags;
    /* 0x24 */ int chanstat[7];
}; /* 0x40 */

struct _SOUND_WORK {
    /* 0x00 */ struct _SOUND_DATA *sound_ary;
    int x04[3];
    /* 0x10 */ float chara_pos[4];
    /* 0x20 */ float half_w;
    /* 0x24 */ int page;
    /* 0x28 */ int near_sound_num;
    /* 0x2C */ _NEAR_SOUND_DATA near_sound_ary[8];
    /* 0x10C */ int on_num;
    /* 0x110 */ char on_chan[7];
    /* 0x118 */ int absNum;
    /* 0x11C */ int nearindex;
}; /* 0x120 */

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

struct _VC_PRE_INFO {
    /* 0x00 */ float hero_neck_wm[4][4];
    /* 0x40 */ float hero_neck_lm[4][4];
    /* 0x80 */ float hero_neck_lwm[4][4];
    /* 0xC0 */ float hero_head_ang_x;
    /* 0xC4 */ float hero_head_ang_y;
    /* 0xC8 */ float hero_eye_y;
    int xCC;
}; /* 0xD0 */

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

struct _VbSCREENINFO {
    /* 0x00 */ float scr_z;
    /* 0x04 */ float sx;
    /* 0x08 */ float sy;
    /* 0x0C */ float cx;
    /* 0x10 */ float cy;
    /* 0x14 */ float zmin;
    /* 0x18 */ float zmax;
    /* 0x1C */ float nearz;
    /* 0x20 */ float farz;
}; /* 0x24 */

struct _VbWVSMATRIX {
    /* 0x00 */ float wvm[4][4];
    /* 0x40 */ float vsm[4][4];
    /* 0x80 */ float wsm[4][4];
}; /* 0xC0 */

struct _loadBgCommon_Info_T {
    /* 0x00 */ int glb_crd;
    /* 0x04 */ float px;
    /* 0x08 */ float pz;
    /* 0x0C */ float fcx;
    /* 0x10 */ float fcz;
    /* 0x14 */ int icx;
    /* 0x18 */ int icz;
    /* 0x1C */ int minx;
    /* 0x20 */ int minz;
    /* 0x24 */ int outdoor;
    /* 0x28 */ int RoomID;
    int x2C;
    /* 0x30 */ int BlockID[4];
    /* 0x40 */ int AroundID[5][5];
    /* 0xA4 */ int unit;
    /* 0xA8 */ int load;
    /* 0xAC */ int need;
    /* 0xB0 */ int lock;
    /* 0xB4 */ int miss;
    /* 0xB8 */ int hide_map;
    /* 0xBC */ int hide_map_request;
}; /* 0xC0 */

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

struct loadBgMem_File {
    /* 0x00 */ union fsFileIndex *file;
    /* 0x04 */ int ofsS;
    /* 0x08 */ int ofsE;
    /* 0x0C */ void *addr;
}; /* 0x10 */

struct loadBgMem_Sect {
    /* 0x00 */ int ofsS;
    /* 0x04 */ int ofsE;
    /* 0x08 */ int files;
    /* 0x0C */ struct loadBgMem_File *filelist;
    /* 0x10 */ char reduceRate8;
    /* 0x11 */ char upper;
    /* 0x12 */ char overwrite;
    /* 0x13 */ char sectID;
}; /* 0x14 */

struct sceCdlFILE {
    /* 0x00 */ unsigned int lsn;
    /* 0x04 */ unsigned int size;
    /* 0x08 */ char name[16];
    /* 0x18 */ unsigned char date[8];
    /* 0x20 */ unsigned int flag;
}; /* 0x24 */

struct sceIpuDmaEnv {
    /* 0x00 */ unsigned int d4madr;
    /* 0x04 */ unsigned int d4tadr;
    /* 0x08 */ unsigned int d4qwc;
    /* 0x0C */ unsigned int d4chcr;
    /* 0x10 */ unsigned int d3madr;
    /* 0x14 */ unsigned int d3qwc;
    /* 0x18 */ unsigned int d3chcr;
    /* 0x1C */ unsigned int ipubp;
    /* 0x20 */ unsigned int ipuctrl;
}; /* 0x24 */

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

struct sh2gfw_BLOCKGLOBAL_HEAD {
    /* 0x00 */ unsigned int gsregsamount;
    /* 0x04 */ unsigned int transamount;
    /* 0x08 */ unsigned char gtexnum;
    /* 0x09 */ unsigned char gtransnum;
    /* 0x0A */ unsigned short pads;
    /* 0x0C */ unsigned int pad2;
}; /* 0x10 */

struct sh2gfw_BLOCKLOCAL_HEAD {
    /* 0x00 */ unsigned short gsregsamount[3];
    /* 0x06 */ unsigned short transamount[3];
    /* 0x0C */ unsigned short ltexnum;
    /* 0x0E */ unsigned short pads;
}; /* 0x10 */

struct sh2gfw_BLOCK_HEAD {
    /* 0x00 */ unsigned int block_id;
    /* 0x04 */ unsigned int toGlobaldef;
    /* 0x08 */ unsigned int toLocaldef;
    /* 0x0C */ unsigned int toRawblockdataParms;
    /* 0x10 */ unsigned int toLocalTex[3];
    /* 0x1C */ unsigned int toLocalcluts[3];
    /* 0x28 */ unsigned int texnum;
    /* 0x2C */ unsigned char globaltexnum;
    /* 0x2D */ unsigned char transtexnum;
    /* 0x2E */ unsigned char divflg;
    /* 0x2F */ unsigned char padc;
}; /* 0x30 */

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

struct sh2gfw_SPOTL_MATRIX {
    /* 0x00 */ Q_WORDDATA color;
    /* 0x10 */ Q_WORDDATA dirvec;
    /* 0x20 */ Q_WORDDATA position;
    /* 0x30 */ Q_WORDDATA decayparm;
}; /* 0x40 */

struct sh2gfw_POINTL_MATRIX {
    /* 0x00 */ Q_WORDDATA color;
    /* 0x10 */ Q_WORDDATA position;
    /* 0x20 */ Q_WORDDATA decayparm;
}; /* 0x30 */

struct sh2gfw_Env_ctl {
    /* 0x00 */ float camera_p[4];
    /* 0x10 */ float camera_zd[4];
    /* 0x20 */ float camera_yd[4];
    /* 0x30 */ float camera_rot[4];
    /* 0x40 */ float camera_ido[4];
    /* 0x50 */ float camera_parms[4];
    /* 0x60 */ float camera_parms2[4];
    /* 0x70 */ float camera_mat[4][4];
    /* 0xB0 */ float objclip_mat[4][4];
    /* 0xF0 */ Q_WORDDATA block_index;
    /* 0x100 */ float p_light0[4];
    /* 0x110 */ float p_light1[4];
    /* 0x120 */ float p_light2[4];
    /* 0x130 */ float p_color0[4];
    /* 0x140 */ float p_color1[4];
    /* 0x150 */ float p_color2[4];
    /* 0x160 */ float ambient[4];
    /* 0x170 */ float VertexAmbient[4];
    /* 0x180 */ float BaseAmbient[4];
    /* 0x190 */ float BaseVertexColor[4];
    /* 0x1A0 */ float spot0_Wpos[4];
    /* 0x1B0 */ float spot0_Wdir[4];
    /* 0x1C0 */ sh2gfw_SPOTL_MATRIX SpotL0;
    /* 0x200 */ float spot1_Wpos[4];
    /* 0x210 */ float spot1_Wdir[4];
    /* 0x220 */ sh2gfw_SPOTL_MATRIX SpotL1;
    /* 0x260 */ float CharacterLightFactor[4];
    /* 0x270 */ float CharacterLightFactor_Other[4];
    /* 0x280 */ sh2gfw_SPOTL_MATRIX SpotL2;
    /* 0x2C0 */ float point0_localpos[4];
    /* 0x2D0 */ sh2gfw_POINTL_MATRIX PointL0;
    /* 0x300 */ unsigned short light_mode;
    /* 0x302 */ unsigned short weather_mode;
    /* 0x304 */ unsigned short time_mode;
    /* 0x306 */ unsigned short now_block;
    /* 0x308 */ unsigned short mode_buf[4];
    /* 0x310 */ Q_WORDDATA stat_ctl_1;
    /* 0x320 */ Q_WORDDATA stat_ctl_2;
    /* 0x330 */ Q_WORDDATA fogcolor;
    /* 0x340 */ Q_WORDDATA fogparm;
    /* 0x350 */ Q_WORDDATA MoveFogColor;
    /* 0x360 */ Q_WORDDATA clearcolor;
    /* 0x370 */ Q_WORDDATA random_seeds;
    /* 0x380 */ Q_WORDDATA compo_shadow_env;
    /* 0x390 */ Q_WORDDATA compo_shadow_test;
    /* 0x3A0 */ Q_WORDDATA compo_shadow_alp;
    /* 0x3B0 */ Q_WORDDATA compo_shadow_col;
    /* 0x3C0 */ Q_WORDDATA compo_Fill_col;
    /* 0x3D0 */ Q_WORDDATA NoiseCondition;
    /* 0x3E0 */ Q_WORDDATA CopyFilterColor;
}; /* 0x3F0 */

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

struct sh2gfw_GSREGS_HEAD {
    /* 0x00 */ unsigned int clutssize;
    /* 0x04 */ unsigned int toNextDATA;
    /* 0x08 */ unsigned int toTexHead;
    /* 0x0C */ unsigned char clutamount;
    /* 0x0D */ unsigned char transamount;
    /* 0x0E */ unsigned char eop_flg;
    /* 0x0F */ unsigned char tr_flg;
    /* 0x10 */ unsigned char fmt[16];
    /* 0x20 */ unsigned char transparency[16];
}; /* 0x30 */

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

struct sh2gfw_Model_Header {
    /* 0x00 */ unsigned char NoTextureID;
    /* 0x01 */ unsigned char padc[3];
    /* 0x04 */ unsigned int chara_id;
    /* 0x08 */ unsigned int texnum;
    /* 0x0C */ unsigned int toTexHead_offset;
    /* 0x10 */ unsigned int toClutsHead_offset;
    /* 0x14 */ unsigned int toModel_offset;
    /* 0x18 */ int toKg1_offset;
    /* 0x1C */ int padi;
    /* 0x20 */ void *pTexMAN[8];
}; /* 0x40 */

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

struct sh2gfw_TRANSGEOM_HEAD {
    /* 0x00 */ unsigned short vNum;
    /* 0x02 */ unsigned short tileno;
    /* 0x04 */ unsigned int datasize;
    /* 0x08 */ unsigned int toNextTRANSGEOM;
    /* 0x0C */ unsigned short unpack_format;
    /* 0x0E */ unsigned short prim;
    /* 0x10 */ Q_WORDDATA calcparms0;
    /* 0x20 */ Q_WORDDATA calcparms1;
    /* 0x30 */ Q_WORDDATA work1;
    /* 0x40 */ Q_WORDDATA work2;
    /* 0x50 */ Q_WORDDATA work3;
    /* 0x60 */ Q_WORDDATA work4;
}; /* 0x70 */

struct sh2gfw_TRANS_MAN {
    /* 0x00 */ unsigned int blockid;
    /* 0x04 */ struct sh2gfw_TRANS_MAN_pA_M *pA_M;
    /* 0x08 */ unsigned short objnum[4];
    /* 0x10 */ unsigned int trans_clutnum;
    /* 0x14 */ unsigned int pad2;
    /* 0x18 */ unsigned int pad3;
    /* 0x1C */ unsigned int pad4;
    /* 0x20 */ unsigned char *trgehead[4];
    /* 0x30 */ struct sh2gfw_GIFTAG_HEAD *pTR_global_GIF_H[16][4];
    /* 0x130 */ struct sh2gfw_TEX_HEAD *p_GTexHead;
    /* 0x134 */ struct sh2gfw_CLUTS_HEAD *p_GClutHead;
    /* 0x138 */ struct sh2gfw_TexMAN *p_GTexMan;
    /* 0x13C */ unsigned char used_Ggifnum[4];
    /* 0x140 */ struct sh2gfw_GIFTAG_HEAD *pTR_trans_GIF_H[16][4];
    /* 0x240 */ struct sh2gfw_TEX_HEAD *p_TRTexHead;
    /* 0x244 */ struct sh2gfw_CLUTS_HEAD *p_TRClutHead;
    /* 0x248 */ struct sh2gfw_TexMAN *p_TRTexMan;
    /* 0x24C */ unsigned char used_TRgifnum[4];
}; /* 0x250 */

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

struct sh2gfw_Vif1Pkbuf {
    /* 0x00 */ void *pkTop;
    /* 0x04 */ union Q_WORDDATA *pTail;
    /* 0x08 */ int initflg;
    /* 0x0C */ int count;
}; /* 0x10 */

struct shBattleFight {
    /* 0x00 */ float test_a;
    /* 0x04 */ float test_b;
    /* 0x08 */ float test_c;
}; /* 0xC */

struct shBattleShot {
    /* 0x00 */ float test_a;
    /* 0x04 */ float test_b;
    /* 0x08 */ float test_c;
}; /* 0xC */

union shAttackInfo_hit_check {
    shBattleFight fight;
    shBattleShot shot;
}; /* 0xC */

struct shAttackInfo {
    /* 0x00 */ unsigned short id;
    /* 0x02 */ unsigned short kind;
    /* 0x04 */ float ap;
    /* 0x08 */ float sp;
    /* 0x0C */ float min_range;
    /* 0x10 */ float max_range;
    /* 0x14 */ shAttackInfo_hit_check hit_check;
    /* 0x20 */ unsigned char atk_start;
    /* 0x21 */ unsigned char atk_end;
    /* 0x22 */ unsigned char sd;
    /* 0x23 */ unsigned char eff;
}; /* 0x24 */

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

struct shCharacterAll {
    /* 0x00 */ SubCharacterDisp work[32];
    /* 0x6800 */ struct SubCharacterDisp *free;
    /* 0x6804 */ SubCharacter *head;
    /* 0x6808 */ SubCharacter *player;
    /* 0x680C */ char total;
    int x680D;
}; /* 0x6810 */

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

struct shGameKeyData_f {
    /* 0x00 */ struct {
        unsigned long long type : 1;
        unsigned long long DRINK : 1;
        unsigned long long RADIO : 1;
        unsigned long long LIGHT : 1;
        unsigned long long ITEM : 1;
        unsigned long long MAP : 1;
        unsigned long long DECIDE : 1;
        unsigned long long CANCEL : 1;
        unsigned long long SKIP : 1;
        unsigned long long PAUSE : 1;
        unsigned long long ACTION : 2;
        unsigned long long DASH : 2;
        unsigned long long LSLIDE : 2;
        unsigned long long RSLIDE : 2;
        unsigned long long READY : 2;
        unsigned long long VIEW : 2;
        unsigned long long frame_m1 : 2;
        long long AX : 4;
        long long AY : 4;
        long long BX : 2;
        long long BY : 2;
        long long CX : 4;
        long long CY : 4;
        unsigned long long reserve : 2;
        unsigned long long trg : 1;
        unsigned long long rpt : 1;
        unsigned long long len : 16;
    } ;
}; /* 0x8 */

union shGameKeyData {
    unsigned long long bit;
    shGameKeyData_f f;
}; /* 0x8 */

struct shGsLoopEnv {
    /* 0x00 */ unsigned int GsDrawFBPs[3];
    /* 0x0C */ unsigned int GsNowDispFBPs[3];
    /* 0x18 */ unsigned int GsNextDispFBPs[3];
    /* 0x24 */ unsigned int GsTexTBPs[24];
    /* 0x84 */ unsigned int GsShadowFBP[3];
    /* 0x90 */ unsigned int GsShadowWorkFBP[3];
    /* 0x9C */ unsigned short clutsize;
    /* 0x9E */ unsigned short clutamount;
    /* 0xA0 */ unsigned short GsClutPage[8];
}; /* 0xB0 */

struct shGsAllEnv_DispEnv_pmode {
    /* 0x00 */ struct {
        unsigned int EN1 : 1;
        unsigned int EN2 : 1;
        unsigned int CRTMD : 3;
        unsigned int MMOD : 1;
        unsigned int AMOD : 1;
        unsigned int SLBG : 1;
        unsigned int ALP : 8;
        unsigned int p0 : 16;
    } ;
    /* 0x04 */ unsigned int p1;
}; /* 0x8 */

struct shGsAllEnv_DispEnv_smode2 {
    /* 0x00 */ struct {
        unsigned int INT : 1;
        unsigned int FFMD : 1;
        unsigned int DPMS : 2;
        unsigned int p0 : 28;
    } ;
    /* 0x04 */ unsigned int p1;
}; /* 0x8 */

struct shGsAllEnv_DispEnv_dispfb {
    /* 0x00 */ struct {
        unsigned int FBP : 9;
        unsigned int FBW : 6;
        unsigned int PSM : 5;
        unsigned int p0 : 12;
    } ;
    /* 0x04 */ struct {
        unsigned int DBX : 11;
        unsigned int DBY : 11;
        unsigned int p1 : 10;
    } ;
}; /* 0x8 */

struct shGsAllEnv_DispEnv_display {
    /* 0x00 */ struct {
        unsigned int DX : 12;
        unsigned int DY : 11;
        unsigned int MAGH : 4;
        unsigned int MAGV : 2;
        unsigned int p0 : 3;
    } ;
    /* 0x04 */ struct {
        unsigned int DW : 12;
        unsigned int DH : 11;
        unsigned int p1 : 9;
    } ;
}; /* 0x8 */

struct shGsAllEnv_DispEnv_bgcolor {
    /* 0x00 */ struct {
        unsigned int R : 8;
        unsigned int G : 8;
        unsigned int B : 8;
        unsigned int p0 : 8;
    } ;
    /* 0x04 */ unsigned int p1;
}; /* 0x8 */

struct shGsAllEnv_DispEnv {
    /* 0x00 */ shGsAllEnv_DispEnv_pmode pmode;
    /* 0x08 */ shGsAllEnv_DispEnv_smode2 smode2;
    /* 0x10 */ shGsAllEnv_DispEnv_dispfb dispfb;
    /* 0x18 */ shGsAllEnv_DispEnv_display display;
    /* 0x20 */ shGsAllEnv_DispEnv_bgcolor bgcolor;
}; /* 0x28 */

struct shGsDrawEnv_giftag {
    /* 0x00 */ struct {
        unsigned long long NLOOP : 15;
        unsigned long long EOP : 1;
        unsigned long long pad16 : 16;
        unsigned long long id : 14;
        unsigned long long PRE : 1;
        unsigned long long PRIM : 11;
        unsigned long long FLG : 2;
        unsigned long long NREG : 4;
    } ;
    /* 0x08 */ struct {
        unsigned long long REGS0 : 4;
        unsigned long long REGS1 : 4;
        unsigned long long REGS2 : 4;
        unsigned long long REGS3 : 4;
        unsigned long long REGS4 : 4;
        unsigned long long REGS5 : 4;
        unsigned long long REGS6 : 4;
        unsigned long long REGS7 : 4;
        unsigned long long REGS8 : 4;
        unsigned long long REGS9 : 4;
        unsigned long long REGS10 : 4;
        unsigned long long REGS11 : 4;
        unsigned long long REGS12 : 4;
        unsigned long long REGS13 : 4;
        unsigned long long REGS14 : 4;
        unsigned long long REGS15 : 4;
    } ;
}; /* 0x10 */

struct shGsDrawEnv_draw_frame1 {
    /* 0x00 */ struct {
        unsigned long long FBP : 9;
        unsigned long long pad09 : 7;
        unsigned long long FBW : 6;
        unsigned long long pad22 : 2;
        unsigned long long PSM : 6;
        unsigned long long pad30 : 2;
        unsigned long long FBMSK : 32;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_zbuf1 {
    /* 0x00 */ struct {
        unsigned long long ZBP : 9;
        unsigned long long pad09 : 15;
        unsigned long long PSM : 4;
        unsigned long long pad28 : 4;
        unsigned long long ZMSK : 1;
        unsigned long long pad33 : 31;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_xyoffset1 {
    /* 0x00 */ struct {
        unsigned long long OFX : 16;
        unsigned long long pad16 : 16;
        unsigned long long OFY : 16;
        unsigned long long pad48 : 16;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_scissor1 {
    /* 0x00 */ struct {
        unsigned long long SCAX0 : 11;
        unsigned long long pad11 : 5;
        unsigned long long SCAX1 : 11;
        unsigned long long pad27 : 5;
        unsigned long long SCAY0 : 11;
        unsigned long long pad43 : 5;
        unsigned long long SCAY1 : 11;
        unsigned long long pad59 : 5;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_prmodecont {
    /* 0x00 */ struct {
        unsigned long long AC : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_colclamp {
    /* 0x00 */ struct {
        unsigned long long CLAMP : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_dthe {
    /* 0x00 */ struct {
        unsigned long long DTHE : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_test1 {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw {
    /* 0x00 */ shGsDrawEnv_draw_frame1 frame1;
    /* 0x08 */ unsigned long long frame1addr;
    /* 0x10 */ shGsDrawEnv_draw_zbuf1 zbuf1;
    /* 0x18 */ long long zbuf1addr;
    /* 0x20 */ shGsDrawEnv_draw_xyoffset1 xyoffset1;
    /* 0x28 */ long long xyoffset1addr;
    /* 0x30 */ shGsDrawEnv_draw_scissor1 scissor1;
    /* 0x38 */ long long scissor1addr;
    /* 0x40 */ shGsDrawEnv_draw_prmodecont prmodecont;
    /* 0x48 */ long long prmodecontaddr;
    /* 0x50 */ shGsDrawEnv_draw_colclamp colclamp;
    /* 0x58 */ long long colclampaddr;
    /* 0x60 */ shGsDrawEnv_draw_dthe dthe;
    /* 0x68 */ long long dtheaddr;
    /* 0x70 */ shGsDrawEnv_draw_test1 test1;
    /* 0x78 */ long long test1addr;
}; /* 0x80 */

struct shGsDrawEnv_clear_testa {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_clear_prim {
    /* 0x00 */ struct {
        unsigned long long PRIM : 3;
        unsigned long long IIP : 1;
        unsigned long long TME : 1;
        unsigned long long FGE : 1;
        unsigned long long ABE : 1;
        unsigned long long AA1 : 1;
        unsigned long long FST : 1;
        unsigned long long CTXT : 1;
        unsigned long long FIX : 1;
        unsigned long long pad11 : 53;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_clear_rgbaq {
    /* 0x00 */ struct {
        unsigned int R : 8;
        unsigned int G : 8;
        unsigned int B : 8;
        unsigned int A : 8;
    } ;
    /* 0x04 */ float Q;
}; /* 0x8 */

struct shGsDrawEnv_clear_xyz2a {
    /* 0x00 */ struct {
        unsigned long long X : 16;
        unsigned long long Y : 16;
        unsigned long long Z : 32;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_clear_xyz2b {
    /* 0x00 */ struct {
        unsigned long long X : 16;
        unsigned long long Y : 16;
        unsigned long long Z : 32;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_clear_testb {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_clear {
    /* 0x00 */ shGsDrawEnv_clear_testa testa;
    /* 0x08 */ long long testaaddr;
    /* 0x10 */ shGsDrawEnv_clear_prim prim;
    /* 0x18 */ long long primaddr;
    /* 0x20 */ shGsDrawEnv_clear_rgbaq rgbaq;
    /* 0x28 */ long long rgbaqaddr;
    /* 0x30 */ shGsDrawEnv_clear_xyz2a xyz2a;
    /* 0x38 */ long long xyz2aaddr;
    /* 0x40 */ shGsDrawEnv_clear_xyz2b xyz2b;
    /* 0x48 */ long long xyz2baddr;
    /* 0x50 */ shGsDrawEnv_clear_testb testb;
    /* 0x58 */ long long testbaddr;
}; /* 0x60 */

struct shGsDrawEnv_giftag_nc {
    /* 0x00 */ struct {
        unsigned long long NLOOP : 15;
        unsigned long long EOP : 1;
        unsigned long long pad16 : 16;
        unsigned long long id : 14;
        unsigned long long PRE : 1;
        unsigned long long PRIM : 11;
        unsigned long long FLG : 2;
        unsigned long long NREG : 4;
    } ;
    /* 0x08 */ struct {
        unsigned long long REGS0 : 4;
        unsigned long long REGS1 : 4;
        unsigned long long REGS2 : 4;
        unsigned long long REGS3 : 4;
        unsigned long long REGS4 : 4;
        unsigned long long REGS5 : 4;
        unsigned long long REGS6 : 4;
        unsigned long long REGS7 : 4;
        unsigned long long REGS8 : 4;
        unsigned long long REGS9 : 4;
        unsigned long long REGS10 : 4;
        unsigned long long REGS11 : 4;
        unsigned long long REGS12 : 4;
        unsigned long long REGS13 : 4;
        unsigned long long REGS14 : 4;
        unsigned long long REGS15 : 4;
    } ;
}; /* 0x10 */

struct shGsDrawEnv_draw_nc_frame1 {
    /* 0x00 */ struct {
        unsigned long long FBP : 9;
        unsigned long long pad09 : 7;
        unsigned long long FBW : 6;
        unsigned long long pad22 : 2;
        unsigned long long PSM : 6;
        unsigned long long pad30 : 2;
        unsigned long long FBMSK : 32;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_nc_zbuf1 {
    /* 0x00 */ struct {
        unsigned long long ZBP : 9;
        unsigned long long pad09 : 15;
        unsigned long long PSM : 4;
        unsigned long long pad28 : 4;
        unsigned long long ZMSK : 1;
        unsigned long long pad33 : 31;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_nc_xyoffset1 {
    /* 0x00 */ struct {
        unsigned long long OFX : 16;
        unsigned long long pad16 : 16;
        unsigned long long OFY : 16;
        unsigned long long pad48 : 16;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_nc_scissor1 {
    /* 0x00 */ struct {
        unsigned long long SCAX0 : 11;
        unsigned long long pad11 : 5;
        unsigned long long SCAX1 : 11;
        unsigned long long pad27 : 5;
        unsigned long long SCAY0 : 11;
        unsigned long long pad43 : 5;
        unsigned long long SCAY1 : 11;
        unsigned long long pad59 : 5;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_nc_prmodecont {
    /* 0x00 */ struct {
        unsigned long long AC : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_nc_colclamp {
    /* 0x00 */ struct {
        unsigned long long CLAMP : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_nc_dthe {
    /* 0x00 */ struct {
        unsigned long long DTHE : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_nc_test1 {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct shGsDrawEnv_draw_nc {
    /* 0x00 */ shGsDrawEnv_draw_nc_frame1 frame1;
    /* 0x08 */ unsigned long long frame1addr;
    /* 0x10 */ shGsDrawEnv_draw_nc_zbuf1 zbuf1;
    /* 0x18 */ long long zbuf1addr;
    /* 0x20 */ shGsDrawEnv_draw_nc_xyoffset1 xyoffset1;
    /* 0x28 */ long long xyoffset1addr;
    /* 0x30 */ shGsDrawEnv_draw_nc_scissor1 scissor1;
    /* 0x38 */ long long scissor1addr;
    /* 0x40 */ shGsDrawEnv_draw_nc_prmodecont prmodecont;
    /* 0x48 */ long long prmodecontaddr;
    /* 0x50 */ shGsDrawEnv_draw_nc_colclamp colclamp;
    /* 0x58 */ long long colclampaddr;
    /* 0x60 */ shGsDrawEnv_draw_nc_dthe dthe;
    /* 0x68 */ long long dtheaddr;
    /* 0x70 */ shGsDrawEnv_draw_nc_test1 test1;
    /* 0x78 */ long long test1addr;
}; /* 0x80 */

struct shGsDrawEnv {
    /* 0x00 */ shGsDrawEnv_giftag giftag;
    /* 0x10 */ shGsDrawEnv_draw draw;
    /* 0x90 */ Q_WORDDATA drawq2[5];
    /* 0xE0 */ shGsDrawEnv_clear clear;
    /* 0x140 */ shGsDrawEnv_giftag_nc giftag_nc;
    /* 0x150 */ shGsDrawEnv_draw_nc draw_nc;
    /* 0x1D0 */ Q_WORDDATA drawq2_nc[5];
    /* 0x220 */ Q_WORDDATA gifad_frame_normal;
    /* 0x230 */ Q_WORDDATA frame_normal;
    /* 0x240 */ Q_WORDDATA gifad_frame_mskalpha;
    /* 0x250 */ Q_WORDDATA frame_mskalpha;
    /* 0x260 */ Q_WORDDATA gifad_frame_mskDalpha;
    /* 0x270 */ Q_WORDDATA frame_mskDalpha;
    /* 0x280 */ Q_WORDDATA gifad_frame_mskRGB;
    /* 0x290 */ Q_WORDDATA frame_mskRGB;
}; /* 0x2A0 */

struct shGsStencilDrawEnv_giftag {
    /* 0x00 */ struct {
        unsigned long long NLOOP : 15;
        unsigned long long EOP : 1;
        unsigned long long pad16 : 16;
        unsigned long long id : 14;
        unsigned long long PRE : 1;
        unsigned long long PRIM : 11;
        unsigned long long FLG : 2;
        unsigned long long NREG : 4;
    } ;
    /* 0x08 */ struct {
        unsigned long long REGS0 : 4;
        unsigned long long REGS1 : 4;
        unsigned long long REGS2 : 4;
        unsigned long long REGS3 : 4;
        unsigned long long REGS4 : 4;
        unsigned long long REGS5 : 4;
        unsigned long long REGS6 : 4;
        unsigned long long REGS7 : 4;
        unsigned long long REGS8 : 4;
        unsigned long long REGS9 : 4;
        unsigned long long REGS10 : 4;
        unsigned long long REGS11 : 4;
        unsigned long long REGS12 : 4;
        unsigned long long REGS13 : 4;
        unsigned long long REGS14 : 4;
        unsigned long long REGS15 : 4;
    } ;
}; /* 0x10 */

struct shGsStencilDrawEnv_draw_frame1 {
    /* 0x00 */ struct {
        unsigned long long FBP : 9;
        unsigned long long pad09 : 7;
        unsigned long long FBW : 6;
        unsigned long long pad22 : 2;
        unsigned long long PSM : 6;
        unsigned long long pad30 : 2;
        unsigned long long FBMSK : 32;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_zbuf1 {
    /* 0x00 */ struct {
        unsigned long long ZBP : 9;
        unsigned long long pad09 : 15;
        unsigned long long PSM : 4;
        unsigned long long pad28 : 4;
        unsigned long long ZMSK : 1;
        unsigned long long pad33 : 31;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_xyoffset1 {
    /* 0x00 */ struct {
        unsigned long long OFX : 16;
        unsigned long long pad16 : 16;
        unsigned long long OFY : 16;
        unsigned long long pad48 : 16;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_scissor1 {
    /* 0x00 */ struct {
        unsigned long long SCAX0 : 11;
        unsigned long long pad11 : 5;
        unsigned long long SCAX1 : 11;
        unsigned long long pad27 : 5;
        unsigned long long SCAY0 : 11;
        unsigned long long pad43 : 5;
        unsigned long long SCAY1 : 11;
        unsigned long long pad59 : 5;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_prmodecont {
    /* 0x00 */ struct {
        unsigned long long AC : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_colclamp {
    /* 0x00 */ struct {
        unsigned long long CLAMP : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_dthe {
    /* 0x00 */ struct {
        unsigned long long DTHE : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_test1 {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw {
    /* 0x00 */ shGsStencilDrawEnv_draw_frame1 frame1;
    /* 0x08 */ unsigned long long frame1addr;
    /* 0x10 */ shGsStencilDrawEnv_draw_zbuf1 zbuf1;
    /* 0x18 */ long long zbuf1addr;
    /* 0x20 */ shGsStencilDrawEnv_draw_xyoffset1 xyoffset1;
    /* 0x28 */ long long xyoffset1addr;
    /* 0x30 */ shGsStencilDrawEnv_draw_scissor1 scissor1;
    /* 0x38 */ long long scissor1addr;
    /* 0x40 */ shGsStencilDrawEnv_draw_prmodecont prmodecont;
    /* 0x48 */ long long prmodecontaddr;
    /* 0x50 */ shGsStencilDrawEnv_draw_colclamp colclamp;
    /* 0x58 */ long long colclampaddr;
    /* 0x60 */ shGsStencilDrawEnv_draw_dthe dthe;
    /* 0x68 */ long long dtheaddr;
    /* 0x70 */ shGsStencilDrawEnv_draw_test1 test1;
    /* 0x78 */ long long test1addr;
}; /* 0x80 */

struct shGsStencilDrawEnv_clear_testa {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_clear_prim {
    /* 0x00 */ struct {
        unsigned long long PRIM : 3;
        unsigned long long IIP : 1;
        unsigned long long TME : 1;
        unsigned long long FGE : 1;
        unsigned long long ABE : 1;
        unsigned long long AA1 : 1;
        unsigned long long FST : 1;
        unsigned long long CTXT : 1;
        unsigned long long FIX : 1;
        unsigned long long pad11 : 53;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_clear_rgbaq {
    /* 0x00 */ struct {
        unsigned int R : 8;
        unsigned int G : 8;
        unsigned int B : 8;
        unsigned int A : 8;
    } ;
    /* 0x04 */ float Q;
}; /* 0x8 */

struct shGsStencilDrawEnv_clear_xyz2a {
    /* 0x00 */ struct {
        unsigned long long X : 16;
        unsigned long long Y : 16;
        unsigned long long Z : 32;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_clear_xyz2b {
    /* 0x00 */ struct {
        unsigned long long X : 16;
        unsigned long long Y : 16;
        unsigned long long Z : 32;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_clear_testb {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_clear {
    /* 0x00 */ shGsStencilDrawEnv_clear_testa testa;
    /* 0x08 */ long long testaaddr;
    /* 0x10 */ shGsStencilDrawEnv_clear_prim prim;
    /* 0x18 */ long long primaddr;
    /* 0x20 */ shGsStencilDrawEnv_clear_rgbaq rgbaq;
    /* 0x28 */ long long rgbaqaddr;
    /* 0x30 */ shGsStencilDrawEnv_clear_xyz2a xyz2a;
    /* 0x38 */ long long xyz2aaddr;
    /* 0x40 */ shGsStencilDrawEnv_clear_xyz2b xyz2b;
    /* 0x48 */ long long xyz2baddr;
    /* 0x50 */ shGsStencilDrawEnv_clear_testb testb;
    /* 0x58 */ long long testbaddr;
}; /* 0x60 */

struct shGsStencilDrawEnv_giftag_nc {
    /* 0x00 */ struct {
        unsigned long long NLOOP : 15;
        unsigned long long EOP : 1;
        unsigned long long pad16 : 16;
        unsigned long long id : 14;
        unsigned long long PRE : 1;
        unsigned long long PRIM : 11;
        unsigned long long FLG : 2;
        unsigned long long NREG : 4;
    } ;
    /* 0x08 */ struct {
        unsigned long long REGS0 : 4;
        unsigned long long REGS1 : 4;
        unsigned long long REGS2 : 4;
        unsigned long long REGS3 : 4;
        unsigned long long REGS4 : 4;
        unsigned long long REGS5 : 4;
        unsigned long long REGS6 : 4;
        unsigned long long REGS7 : 4;
        unsigned long long REGS8 : 4;
        unsigned long long REGS9 : 4;
        unsigned long long REGS10 : 4;
        unsigned long long REGS11 : 4;
        unsigned long long REGS12 : 4;
        unsigned long long REGS13 : 4;
        unsigned long long REGS14 : 4;
        unsigned long long REGS15 : 4;
    } ;
}; /* 0x10 */

struct shGsStencilDrawEnv_draw_nc_frame1 {
    /* 0x00 */ struct {
        unsigned long long FBP : 9;
        unsigned long long pad09 : 7;
        unsigned long long FBW : 6;
        unsigned long long pad22 : 2;
        unsigned long long PSM : 6;
        unsigned long long pad30 : 2;
        unsigned long long FBMSK : 32;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_nc_zbuf1 {
    /* 0x00 */ struct {
        unsigned long long ZBP : 9;
        unsigned long long pad09 : 15;
        unsigned long long PSM : 4;
        unsigned long long pad28 : 4;
        unsigned long long ZMSK : 1;
        unsigned long long pad33 : 31;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_nc_xyoffset1 {
    /* 0x00 */ struct {
        unsigned long long OFX : 16;
        unsigned long long pad16 : 16;
        unsigned long long OFY : 16;
        unsigned long long pad48 : 16;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_nc_scissor1 {
    /* 0x00 */ struct {
        unsigned long long SCAX0 : 11;
        unsigned long long pad11 : 5;
        unsigned long long SCAX1 : 11;
        unsigned long long pad27 : 5;
        unsigned long long SCAY0 : 11;
        unsigned long long pad43 : 5;
        unsigned long long SCAY1 : 11;
        unsigned long long pad59 : 5;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_nc_prmodecont {
    /* 0x00 */ struct {
        unsigned long long AC : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_nc_colclamp {
    /* 0x00 */ struct {
        unsigned long long CLAMP : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_nc_dthe {
    /* 0x00 */ struct {
        unsigned long long DTHE : 1;
        unsigned long long pad01 : 63;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_nc_test1 {
    /* 0x00 */ struct {
        unsigned long long ATE : 1;
        unsigned long long ATST : 3;
        unsigned long long AREF : 8;
        unsigned long long AFAIL : 2;
        unsigned long long DATE : 1;
        unsigned long long DATM : 1;
        unsigned long long ZTE : 1;
        unsigned long long ZTST : 2;
        unsigned long long pad19 : 45;
    } ;
}; /* 0x8 */

struct shGsStencilDrawEnv_draw_nc {
    /* 0x00 */ shGsStencilDrawEnv_draw_nc_frame1 frame1;
    /* 0x08 */ unsigned long long frame1addr;
    /* 0x10 */ shGsStencilDrawEnv_draw_nc_zbuf1 zbuf1;
    /* 0x18 */ long long zbuf1addr;
    /* 0x20 */ shGsStencilDrawEnv_draw_nc_xyoffset1 xyoffset1;
    /* 0x28 */ long long xyoffset1addr;
    /* 0x30 */ shGsStencilDrawEnv_draw_nc_scissor1 scissor1;
    /* 0x38 */ long long scissor1addr;
    /* 0x40 */ shGsStencilDrawEnv_draw_nc_prmodecont prmodecont;
    /* 0x48 */ long long prmodecontaddr;
    /* 0x50 */ shGsStencilDrawEnv_draw_nc_colclamp colclamp;
    /* 0x58 */ long long colclampaddr;
    /* 0x60 */ shGsStencilDrawEnv_draw_nc_dthe dthe;
    /* 0x68 */ long long dtheaddr;
    /* 0x70 */ shGsStencilDrawEnv_draw_nc_test1 test1;
    /* 0x78 */ long long test1addr;
}; /* 0x80 */

struct shGsStencilDrawEnv {
    /* 0x00 */ shGsStencilDrawEnv_giftag giftag;
    /* 0x10 */ shGsStencilDrawEnv_draw draw;
    /* 0x90 */ Q_WORDDATA alpha1;
    /* 0xA0 */ Q_WORDDATA drawq2[6];
    /* 0x100 */ shGsStencilDrawEnv_clear clear;
    /* 0x160 */ Q_WORDDATA frame;
    /* 0x170 */ shGsStencilDrawEnv_giftag_nc giftag_nc;
    /* 0x180 */ shGsStencilDrawEnv_draw_nc draw_nc;
    /* 0x200 */ Q_WORDDATA alpha1_nc;
    /* 0x210 */ Q_WORDDATA drawq2_nc[6];
    /* 0x270 */ Q_WORDDATA gifad_frame_normal;
    /* 0x280 */ Q_WORDDATA frame_normal;
    /* 0x290 */ Q_WORDDATA gifad_frame_mskalpha;
    /* 0x2A0 */ Q_WORDDATA frame_mskalpha;
    /* 0x2B0 */ Q_WORDDATA gifad_frame_mskDalpha;
    /* 0x2C0 */ Q_WORDDATA frame_mskDalpha;
}; /* 0x2D0 */

struct shGsTinyDrawEnv {
    /* 0x00 */ Q_WORDDATA giftag;
    /* 0x10 */ Q_WORDDATA frame;
    /* 0x20 */ Q_WORDDATA scissor;
    /* 0x30 */ Q_WORDDATA xyoffset;
    /* 0x40 */ Q_WORDDATA zbuf;
    /* 0x50 */ Q_WORDDATA test;
    /* 0x60 */ Q_WORDDATA gifad_normal;
    /* 0x70 */ Q_WORDDATA frame_normal;
    /* 0x80 */ Q_WORDDATA gifad_mskalpha;
    /* 0x90 */ Q_WORDDATA frame_mskalpha;
    /* 0xA0 */ Q_WORDDATA gifad_mskDalpha;
    /* 0xB0 */ Q_WORDDATA frame_mskDalpha;
}; /* 0xC0 */

struct shGsAllEnv {
    /* 0x00 */ unsigned long long loop_counter;
    /* 0x08 */ unsigned int loop;
    /* 0x0C */ unsigned int loop3;
    /* 0x10 */ shGsLoopEnv LoopEnv;
    /* 0xC0 */ shGsAllEnv_DispEnv DispEnv[3];
    int x138[2];
    /* 0x140 */ shGsDrawEnv DrawEnv[3];
    /* 0x920 */ shGsStencilDrawEnv StencilBuf[3];
    /* 0x1190 */ shGsTinyDrawEnv StencilWork[6];
    /* 0x1610 */ Q_WORDDATA DefaultEnv[10];
    /* 0x16B0 */ Q_WORDDATA StencilEnv[10];
    /* 0x1750 */ Q_WORDDATA CompshadowEnv[10];
    /* 0x17F0 */ Q_WORDDATA Filter_A[10];
    /* 0x1890 */ Q_WORDDATA Filter_B[10];
    /* 0x1930 */ Q_WORDDATA Filter_C[10];
    /* 0x19D0 */ Q_WORDDATA Filter_D[10];
    /* 0x1A70 */ Q_WORDDATA MoveGTex[8];
    /* 0x1AF0 */ Q_WORDDATA GsReg_ALPHA_A[2];
    /* 0x1B10 */ Q_WORDDATA GsReg_ALPHA_B[2];
    /* 0x1B30 */ Q_WORDDATA GsReg_ALPHA_C[2];
    /* 0x1B50 */ Q_WORDDATA GsReg_ALPHA_D[2];
    /* 0x1B70 */ Q_WORDDATA GsReg_ALPHA_E[2];
    /* 0x1B90 */ Q_WORDDATA GsReg_TEST_A[2];
    /* 0x1BB0 */ Q_WORDDATA GsReg_TEST_B[2];
    /* 0x1BD0 */ Q_WORDDATA GsReg_TEST_C[2];
    /* 0x1BF0 */ Q_WORDDATA GsReg_TEST_D[2];
    /* 0x1C10 */ Q_WORDDATA GsReg_TEXA_A[2];
    /* 0x1C30 */ Q_WORDDATA GsReg_TEXA_B[2];
    /* 0x1C50 */ Q_WORDDATA GsReg_ZBUF_A[2];
    /* 0x1C70 */ Q_WORDDATA GsReg_ZBUF_B[2];
    /* 0x1C90 */ Q_WORDDATA GsReg_PABE_A[2];
    /* 0x1CB0 */ Q_WORDDATA GsReg_PABE_B[2];
    /* 0x1CD0 */ Q_WORDDATA GsReg_FBA_A[2];
    /* 0x1CF0 */ Q_WORDDATA GsReg_FBA_B[2];
    /* 0x1D10 */ Q_WORDDATA GsReg_PRMODECONT_A[2];
    /* 0x1D30 */ Q_WORDDATA GsReg_PRMODECONT_B[2];
    /* 0x1D50 */ Q_WORDDATA GsSync_DummyLABEL[2];
    /* 0x1D70 */ Q_WORDDATA GsSync_DummyTEXFLUSH[2];
    /* 0x1D90 */ shGsDrawEnv Now_DrawEnv;
}; /* 0x2030 */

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

struct shPlayerWork {
    /* 0x00 */ SubCharacter *player;
    int x04[3];
    /* 0x10 */ ShVec4 dist_rot;
    /* 0x20 */ ShVec4 dist_pos;
    /* 0x30 */ ShVec4 pos;
    /* 0x40 */ ShVec4 rot;
    /* 0x50 */ float rot_y;
    /* 0x54 */ float inner_to_wall;
    /* 0x58 */ float dist_to_wall;
    /* 0x5C */ float dir_tgt_2d;
    /* 0x60 */ float dir_now_2d;
    /* 0x64 */ unsigned char map_mode;
    /* 0x65 */ unsigned char reserve0;
    /* 0x66 */ unsigned char step;
    /* 0x67 */ unsigned char sub_step;
    /* 0x68 */ unsigned short timer;
    /* 0x6A */ unsigned short timer2;
    /* 0x6C */ unsigned int allbody_now;
    /* 0x70 */ int upper_now;
    /* 0x74 */ int lower_now;
    /* 0x78 */ unsigned int allbody_prev;
    /* 0x7C */ int upper_prev;
    /* 0x80 */ int lower_prev;
    /* 0x84 */ unsigned char event_status_now;
    /* 0x85 */ unsigned char event_status_prev;
    /* 0x86 */ unsigned char event_move_mode;
    /* 0x87 */ unsigned char reserve1;
    /* 0x88 */ unsigned int upper_st_flg;
    /* 0x8C */ unsigned int lower_st_flg;
    /* 0x90 */ unsigned int u_anime_st_flg;
    /* 0x94 */ unsigned int l_anime_st_flg;
    /* 0x98 */ unsigned int anime_pause;
    /* 0x9C */ unsigned int act_with_wep;
    /* 0xA0 */ float light_vec_inner_rate;
    int xA4[3];
    /* 0xB0 */ float light_pos_revise[4];
    /* 0xC0 */ float light_vec_revise[4];
    /* 0xD0 */ float light_pos[4];
    /* 0xE0 */ float light_vec[4];
    /* 0xF0 */ float light_pos_revise_reverse[4];
    /* 0x100 */ float light_vec_revise_reverse[4];
    /* 0x110 */ float light_pos_reverse[4];
    /* 0x120 */ float light_vec_reverse[4];
    /* 0x130 */ float light_vec_neck[4];
    /* 0x140 */ int room_name_prev;
    /* 0x144 */ int room_name_now;
    int x148[2];
    /* 0x150 */ _CL_VHIT_RESULT r_side;
    /* 0x190 */ _CL_VHIT_RESULT l_side;
    /* 0x1D0 */ _CL_VHIT_RESULT foot;
    /* 0x210 */ _CL_VHIT_RESULT ft_floor;
    /* 0x250 */ _CL_VHIT_RESULT r_foot;
    /* 0x290 */ _CL_VHIT_RESULT l_foot;
    /* 0x2D0 */ _CL_HITPOLY_COLUMN column_mov;
    /* 0x300 */ _CL_HITPOLY_COLUMN column_atk;
    /* 0x330 */ float col_mov_z_hosei;
    /* 0x334 */ float col_atk_z_hosei;
    /* 0x338 */ unsigned char wep_no_hit_floor;
    /* 0x339 */ unsigned char efct_upper;
    /* 0x33A */ unsigned char light_reverse;
    /* 0x33B */ unsigned char water_road;
    /* 0x33C */ PAD_INFO pad[10];
    /* 0x47C */ float rstick_x;
    /* 0x480 */ float rstick_y;
    /* 0x484 */ float lstick_x;
    /* 0x488 */ float lstick_y;
    /* 0x48C */ float lstick_p;
    /* 0x490 */ float cam_rot_y[2];
    /* 0x498 */ unsigned char now_cam_no;
    /* 0x499 */ unsigned char cam_chg_flg;
    /* 0x49A */ unsigned char ctrl_unit;
    /* 0x49B */ unsigned char ctrl_inputing;
    /* 0x49C */ unsigned char se_upper[4];
    /* 0x4A0 */ unsigned char se_foot[4];
    /* 0x4A4 */ float csaw_se_vol;
    /* 0x4A8 */ unsigned char csaw_se_flg;
    /* 0x4A9 */ unsigned char d_shock;
    /* 0x4AA */ unsigned char reserve2;
    /* 0x4AB */ unsigned char strike_splash_flg;
    /* 0x4AC */ int event_anime;
    /* 0x4B0 */ ShVec4 tgt_body_angle;
    /* 0x4C0 */ ShVec4 tgt_neck_angle;
    /* 0x4D0 */ ShVec4 tgt_arms_angle;
    /* 0x4E0 */ unsigned char hold_chg[2];
    /* 0x4E2 */ unsigned char hold_loop[2];
    /* 0x4E4 */ unsigned char motion_no;
    /* 0x4E5 */ unsigned char shotgun_dir;
    /* 0x4E6 */ unsigned char shotgun_prev;
    /* 0x4E7 */ unsigned char guard_check;
    /* 0x4E8 */ int parts_light;
    /* 0x4EC */ int parts_rhand;
    /* 0x4F0 */ int parts_lhand;
    /* 0x4F4 */ SubCharacter *target;
    /* 0x4F8 */ SubCharacter *look_tgt;
    /* 0x4FC */ float non_input;
    /* 0x500 */ float hugging_gauge;
    /* 0x504 */ float running_time;
    /* 0x508 */ float muteki_time;
    /* 0x50C */ float hp;
    /* 0x510 */ float hp_max;
    /* 0x514 */ float hp_recover;
    /* 0x518 */ float shock;
    /* 0x51C */ float spray_time;
    /* 0x520 */ int tired;
    /* 0x524 */ int tired_max;
    /* 0x528 */ int spirit;
    /* 0x52C */ SubCharacter *enemy_liedown;
    /* 0x530 */ unsigned char enemy_around;
    /* 0x531 */ unsigned char enemy_atk_area;
    /* 0x532 */ unsigned char enemy_near;
    /* 0x533 */ unsigned char lock_on;
    /* 0x534 */ unsigned char running;
    /* 0x535 */ unsigned char cannot_run;
    /* 0x536 */ unsigned char fall_type;
    /* 0x537 */ unsigned char reload;
    /* 0x538 */ unsigned char weapon;
    /* 0x539 */ unsigned char shoot_val;
    /* 0x53A */ unsigned char reload_val;
    /* 0x53B */ unsigned char atk_type;
    /* 0x53C */ unsigned char atk_reserve[2];
    /* 0x53E */ unsigned char attack_ok;
    /* 0x53F */ char hold_type;
    /* 0x540 */ unsigned char dead;
    /* 0x541 */ unsigned char no_damage;
    /* 0x542 */ unsigned char atk_count;
    /* 0x543 */ unsigned char hug_status;
    /* 0x544 */ unsigned char hug_dir;
    /* 0x545 */ unsigned char se_on;
    /* 0x546 */ unsigned char spray_set;
    /* 0x547 */ char spray_pow;
    /* 0x548 */ unsigned short damage_no;
    /* 0x54A */ unsigned short attack_no;
    int x54C;
}; /* 0x550 */

struct shSkeltonWork {
    /* 0x00 */ shSkelton work[400];
    /* 0x17700 */ shSkelton *free;
    /* 0x17704 */ int last;
    int x17708[2];
}; /* 0x17710 */

struct shStayObjectSettingData {
    /* 0x00 */ int chara_id;
    /* 0x04 */ int bg_name_id;
    /* 0x08 */ int index;
    int x0C;
    /* 0x10 */ ShVec4 scale;
    /* 0x20 */ ShVec4 rot;
    /* 0x30 */ ShVec4 trans;
}; /* 0x40 */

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
