
/* ==== FUN_00421e80 @ 00421e80 ==== 
 * signature: undefined __fastcall FUN_00421e80(int param_1)
 * body: 00421e80-00421ed5
 */

void __fastcall FUN_00421e80(int param_1)

{
  DWORD DVar1;
  
  if (DAT_00809ff8 != 0) {
    if (DAT_00809ffc == 0) {
      DAT_00809ffc = GetTickCount();
      FUN_0041cac0(param_1);
      return;
    }
    DVar1 = GetTickCount();
    if (200 < DVar1 - DAT_00809ffc) {
      (**(code **)(**(int **)(param_1 + 0x1ac) + 0x44))(&DAT_007f24d0,1);
    }
  }
  FUN_0041cac0(param_1);
  return;
}


