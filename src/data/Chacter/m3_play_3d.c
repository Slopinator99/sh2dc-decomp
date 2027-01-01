/* Data of src/Chacter/m3_play_3d.c. */

void lower_alert_3d();
void lower_attack_3d();
void lower_back_3d();
void lower_event_3d();
void lower_guard_3d();
void lower_hold_3d();
void lower_jump_3d();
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
void upper_attack_3d();
void upper_damage_3d();
void upper_fall_3d();
void upper_kick_3d();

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
