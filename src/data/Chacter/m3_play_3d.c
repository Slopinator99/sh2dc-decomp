/* Data of src/Chacter/m3_play_3d.c. */
typedef float f32; typedef short s16;

void func_0011C290();
void lower_alert_3d();
void lower_attack_3d();
void lower_back_3d();
void lower_damage_3d();
void lower_event_3d();
void lower_fall_3d();
void lower_guard_3d();
void lower_hold_3d();
void lower_jump_3d();
void lower_kick_3d();
void lower_lround_3d();
void lower_lsrun_3d();
void lower_lstep_3d();
void lower_lswalk_3d();
void lower_lturn180_3d();
void lower_ready_3d();
void lower_readyoff_3d();
void lower_relax_3d();
void lower_release_3d();
void lower_rround_3d();
void lower_rsrun_3d();
void lower_rstep_3d();
void lower_rswalk_3d();
void lower_rturn180_3d();
void lower_run1_3d();
void lower_run2_3d();
void lower_run3_3d();
void lower_stand_3d();
void lower_tired_3d();
void lower_walk_3d();
void lower_wall_f_3d();
void upper_alert_3d();
void upper_attack_3d();
void upper_back_3d();
void upper_damage_3d();
void upper_event_3d();
void upper_fall_3d();
void upper_guard_3d();
void upper_hold_3d();
void upper_jump_3d();
void upper_kick_3d();
void upper_lround_3d();
void upper_lsrun_3d();
void upper_lstep_3d();
void upper_lswalk_3d();
void upper_lturn180_3d();
void upper_ready_3d();
void upper_readyoff_3d();
void upper_relax_3d();
void upper_release_3d();
void upper_rround_3d();
void upper_rsrun_3d();
void upper_rstep_3d();
void upper_rswalk_3d();
void upper_rturn180_3d();
void upper_run1_3d();
void upper_run2_3d();
void upper_run3_3d();
void upper_stand_3d();
void upper_tired_3d();
void upper_to_stand_3d();
void upper_walk_3d();
void upper_wall_f_3d();

typedef struct { f32 v[24]; } __attribute__((aligned(16))) F24;
F24 D_002D2100 = { { 0.9f, 1.05f, 0.45f, 0.25f, 0.3f, 0.9f, 1.05f, 1.2f, 1.425f, 1.5f, 1.425f, 1.35f, 0.975f, 0.6f, 0.25f, 0.15f, 0.3f, 0.6f, 0.9f, 0.975f, 1.05f, 1.2f, 1.35f, 1.05f } };

typedef struct { s16 v[24]; } __attribute__((aligned(16))) S24;
S24 D_002D2160 = { { -256, -256, -512, -512, -512, -256, -256, -256, -256, -256, -256, -256, -256, -384, -512, -512, -384, -256, -256, -256, -256, -256, -256, -256 } };
F24 D_002D2190 = { { 0.9f, 1.05f, 1.2f, 0.0f, 0.3f, 0.9f, 1.05f, 1.2f, 1.35f, 1.425f, 1.35f, 1.2f, 0.975f, 0.75f, 0.525f, 0.075f, 0.0f, 0.3f, 0.45f, 0.675f, 1.35f, 1.2f, 1.35f, 1.05f } };
S24 D_002D21F0 = { { -320, -320, -576, -704, -576, -320, -320, -320, -320, -320, -320, -320, -320, -498, -576, -704, -448, -320, -320, -320, -320, -320, -320, -320 } };
F24 D_002D2220 = { { 0.9f, 1.05f, 0.45f, 0.15f, 0.0f, 0.9f, 1.05f, 1.2f, 1.425f, 1.5f, 1.425f, 1.35f, 0.975f, 0.75f, 0.525f, 0.075f, 0.0f, 0.0f, 0.225f, 0.675f, 0.9f, 1.2f, 1.35f, 1.05f } };
S24 D_002D2280 = { { -384, -384, -576, -704, -576, -384, -384, -384, -384, -384, -384, -384, -384, -498, -576, -704, -448, -384, -384, -384, -384, -384, -384, -384 } };
F24 D_002D22B0 = { { 0.9f, 1.05f, 0.45f, 0.15f, 0.0f, 0.9f, 1.05f, 1.2f, 1.425f, 1.5f, 1.425f, 1.35f, 0.975f, 0.75f, 0.525f, 0.075f, 0.0f, 0.0f, 0.225f, 0.675f, 0.9f, 1.2f, 1.35f, 1.05f } };
S24 D_002D2310 = { { -384, -384, -576, -704, -576, -384, -384, -384, -384, -384, -384, -384, -384, -448, -576, -704, -448, -384, -384, -384, -384, -384, -384, -384 } };

void *D_002D2340[32] = {
    (void *)lower_stand_3d, (void *)lower_relax_3d, (void *)lower_alert_3d, (void *)lower_tired_3d,
    (void *)lower_ready_3d, (void *)lower_readyoff_3d, (void *)lower_lround_3d, (void *)lower_rround_3d,
    (void *)lower_back_3d, (void *)lower_walk_3d, (void *)lower_lswalk_3d, (void *)lower_rswalk_3d,
    (void *)lower_run1_3d, (void *)lower_run2_3d, (void *)lower_run3_3d, (void *)lower_lsrun_3d,
    (void *)lower_rsrun_3d, (void *)lower_wall_f_3d, (void *)lower_lturn180_3d, (void *)lower_rturn180_3d,
    (void *)lower_jump_3d, (void *)lower_guard_3d, (void *)lower_lstep_3d, (void *)lower_rstep_3d,
    (void *)upper_kick_3d, (void *)upper_fall_3d, (void *)lower_hold_3d, (void *)lower_release_3d,
    (void *)lower_attack_3d, (void *)upper_attack_3d, (void *)upper_damage_3d, (void *)lower_event_3d,
};

void *D_002D23C0[32] = {
    (void *)upper_stand_3d, (void *)upper_relax_3d, (void *)upper_alert_3d, (void *)upper_tired_3d,
    (void *)upper_ready_3d, (void *)upper_readyoff_3d, (void *)upper_lround_3d, (void *)upper_rround_3d,
    (void *)upper_back_3d, (void *)upper_walk_3d, (void *)upper_lswalk_3d, (void *)upper_rswalk_3d,
    (void *)upper_run1_3d, (void *)upper_run2_3d, (void *)upper_run3_3d, (void *)upper_lsrun_3d,
    (void *)upper_rsrun_3d, (void *)upper_wall_f_3d, (void *)upper_lturn180_3d, (void *)upper_rturn180_3d,
    (void *)upper_jump_3d, (void *)upper_guard_3d, (void *)upper_lstep_3d, (void *)upper_rstep_3d,
    (void *)lower_fall_3d, (void *)lower_damage_3d, (void *)upper_hold_3d, (void *)upper_release_3d,
    (void *)func_0011C290, (void *)lower_kick_3d, (void *)upper_to_stand_3d, (void *)upper_event_3d,
};
