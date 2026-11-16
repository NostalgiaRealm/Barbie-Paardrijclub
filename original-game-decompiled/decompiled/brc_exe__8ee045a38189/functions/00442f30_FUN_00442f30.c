
/* ==== FUN_00442f30 @ 00442f30 ==== 
 * signature: undefined __fastcall FUN_00442f30(void * param_1)
 * body: 00442f30-00443046
 */

void __fastcall FUN_00442f30(void *param_1)

{
  FUN_00437260((int)param_1);
  if (((*(int *)((int)param_1 + 0x7ec) == *(int *)((int)param_1 + 0x7f0)) &&
      (*(int *)((int)param_1 + 0x7ec) == 0)) && (*(int *)((int)param_1 + 0x6b8) == 1)) {
    if (DAT_0080a0e4 != 0) {
      FUN_00447590(param_1,(int *)s_ExcitedLook_scr_008067c0);
      FUN_00447590(param_1,(int *)s_LookLeft_scr_008067b0);
      FUN_00447590(param_1,(int *)s_M5Payoff_scr_008067a0);
      FUN_00446c80((int *)s_m5_myster_horse_00806790);
      FUN_0041d750((int)param_1);
      if (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x404) == 0) {
        if (*(int *)((int)param_1 + 0x174) != 0) {
          FUN_0041d750((int)param_1);
        }
        *(char **)((int)param_1 + 0x174) = s_trailMusic_00801f98;
        FUN_004136d0(*(void **)((int)param_1 + 0x1b8),s_trailMusic_00801f98);
      }
    }
    FUN_00446c80((int *)s_m5_game_00806780);
    if (*(undefined4 **)((int)param_1 + 0x6d0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)param_1 + 0x6d0))(1);
      *(undefined4 *)((int)param_1 + 0x6d0) = 0;
    }
    FUN_00446c80((int *)s_m5_roses_00806774);
    FUN_00446c80((int *)s_m5_overlay_00806768);
    FUN_00446c80((int *)(&PTR_s_PalLookLeft_00805888)
                        [*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280)]);
    DAT_0080a0e4 = 0;
  }
  return;
}


