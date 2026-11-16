
/* ==== FUN_0042fdc0 @ 0042fdc0 ==== 
 * signature: undefined __fastcall FUN_0042fdc0(void * param_1)
 * body: 0042fdc0-0042fe20
 */

void __fastcall FUN_0042fdc0(void *param_1)

{
  int *piVar1;
  
  if (*(int *)((int)*(void **)((int)param_1 + 0x1b8) + 0x3a4) != 0) {
    DAT_0080a0cc = 0;
    return;
  }
  piVar1 = FUN_0044c060(*(void **)((int)param_1 + 0x1b8),s_toolbar_00803fdc,1,0);
  if (piVar1 != (int *)0x0) {
    FUN_00447270(param_1,s_TackTour_00804398);
    DAT_0080a0cc = 1;
    return;
  }
  FUN_0041d250(param_1,s_DB9002_00804418);
  DAT_0080a0cc = 1;
  return;
}


