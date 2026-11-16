
/* ==== FUN_00471c50 @ 00471c50 ==== 
 * signature: undefined __fastcall FUN_00471c50(int * param_1)
 * body: 00471c50-00471c84
 */

void __fastcall FUN_00471c50(int *param_1)

{
  if (*(short *)((int)param_1 + 0x9406) != 0) {
    (**(code **)(*param_1 + 8))();
  }
  DAT_00825360 = param_1 + 1;
  DAT_00825364 = param_1 + 0x2401;
  DAT_0081d358 = param_1 + 0x401;
  return;
}


