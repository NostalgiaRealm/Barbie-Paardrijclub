
/* ==== FUN_00443170 @ 00443170 ==== 
 * signature: undefined __thiscall FUN_00443170(void * this, int param_1)
 * body: 00443170-00443210
 */

void __thiscall FUN_00443170(void *this,int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 0x11c) == 0x2711) {
    if (DAT_0080a0e4 != 0) {
      FUN_0041d750((int)this);
      if (*(short *)(*(int *)((int)this + 0x1b8) + 0x404) == 0) {
        if (*(int *)((int)this + 0x174) != 0) {
          FUN_0041d750((int)this);
        }
        *(char **)((int)this + 0x174) = s_trailMusic_00801f98;
        FUN_004136d0(*(void **)((int)this + 0x1b8),s_trailMusic_00801f98);
      }
      DAT_0080a0e4 = 0;
      FUN_00447590(this,(int *)s_ExcitedLook_scr_008067c0);
      FUN_00447590(this,(int *)s_LookLeft_scr_008067b0);
      FUN_00447590(this,(int *)s_M5Payoff_scr_008067a0);
    }
    DAT_0080a0e0 = 0;
  }
  return;
}


