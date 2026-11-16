
/* ==== FUN_0041ef80 @ 0041ef80 ==== 
 * signature: undefined __fastcall FUN_0041ef80(int param_1)
 * body: 0041ef80-0041eff0
 */

void __fastcall FUN_0041ef80(int param_1)

{
  int *piVar1;
  
  if (DAT_00802d58 == 0xffffffff) {
    DAT_00802d58 = GetTickCount();
  }
  if ((*(int *)(param_1 + 0x1b8) != 0) && (*(int *)(*(int *)(param_1 + 0x1b8) + 0xf8) != 0)) {
    FUN_0044c590(*(void **)(param_1 + 0x1ac),1);
    piVar1 = *(int **)(param_1 + 0x1ac);
    if (piVar1[0xa0] == 4) {
      (**(code **)(*piVar1 + 0x44))(&DAT_007f2750,1);
      FUN_0041cac0(param_1);
      return;
    }
    (**(code **)(*piVar1 + 0x44))("tackroom",1);
  }
  FUN_0041cac0(param_1);
  return;
}


