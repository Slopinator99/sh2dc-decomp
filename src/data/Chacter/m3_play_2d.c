/* Data of src/Chacter/m3_play_2d.c. */

void func_00115CB0();
void lower_alert_2d();
void lower_attack_2d();
void lower_back_2d();
void lower_damage_2d();
void lower_event_2d();
void lower_fall_2d();
void lower_guard_2d();
void lower_hold_2d();
void lower_jump_2d();
void lower_kick_2d();
void lower_lsrun_2d();
void lower_lstep_2d();
void lower_lswalk_2d();
void lower_ready_2d();
void lower_readyoff_2d();
void lower_relax_2d();
void lower_release_2d();
void lower_rsrun_2d();
void lower_rstep_2d();
void lower_rswalk_2d();
void lower_run1_2d();
void lower_run2_2d();
void lower_run3_2d();
void lower_stand_2d();
void lower_tired_2d();
void lower_walk_2d();
void lower_wall_f_2d();
void upper_alert_2d();
void upper_attack_2d();
void upper_damage_2d();
void upper_event_2d();
void upper_fall_2d();
void upper_guard_2d();
void upper_hold_2d();
void upper_jump_2d();
void upper_kick_2d();
void upper_lstep_2d();
void upper_ready_2d();
void upper_readyoff_2d();
void upper_relax_2d();
void upper_release_2d();
void upper_rstep_2d();
void upper_run1_2d();
void upper_run2_2d();
void upper_run3_2d();
void upper_stand_2d();
void upper_tired_2d();
void upper_to_stand_2d();
void upper_walk_2d();
void upper_wall_f_2d();

void *D_002D2000[32] = {
    (void *)lower_stand_2d, (void *)lower_relax_2d, (void *)lower_alert_2d, (void *)lower_tired_2d,
    (void *)lower_ready_2d, (void *)lower_readyoff_2d, 0, 0, (void *)lower_back_2d, (void *)lower_walk_2d,
    (void *)lower_lswalk_2d, (void *)lower_rswalk_2d, (void *)lower_run1_2d, (void *)lower_run2_2d,
    (void *)lower_run3_2d, (void *)lower_lsrun_2d, (void *)lower_rsrun_2d, (void *)lower_wall_f_2d, 0, 0,
    (void *)lower_jump_2d, (void *)lower_guard_2d, (void *)lower_lstep_2d, (void *)lower_rstep_2d,
    (void *)upper_kick_2d, (void *)upper_fall_2d, (void *)lower_hold_2d, (void *)lower_release_2d,
    (void *)lower_attack_2d, (void *)upper_attack_2d, (void *)upper_damage_2d, (void *)lower_event_2d,
};

void *D_002D2080[32] = {
    (void *)upper_stand_2d, (void *)upper_relax_2d, (void *)upper_alert_2d, (void *)upper_tired_2d,
    (void *)upper_ready_2d, (void *)upper_readyoff_2d, 0, 0, 0, (void *)upper_walk_2d, 0, 0, (void *)upper_run1_2d,
    (void *)upper_run2_2d, (void *)upper_run3_2d, 0, 0, (void *)upper_wall_f_2d, 0, 0, (void *)upper_jump_2d,
    (void *)upper_guard_2d, (void *)upper_lstep_2d, (void *)upper_rstep_2d, (void *)lower_fall_2d,
    (void *)lower_damage_2d, (void *)upper_hold_2d, (void *)upper_release_2d, (void *)func_00115CB0,
    (void *)lower_kick_2d, (void *)upper_to_stand_2d, (void *)upper_event_2d,
};
