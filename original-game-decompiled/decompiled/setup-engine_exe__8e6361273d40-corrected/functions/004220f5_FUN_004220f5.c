
/* ==== FUN_004220f5 @ 004220f5 ==== 
 * signature: undefined __register FUN_004220f5(int * param_1)
 * body: 004220f5-004220f7
 */

void FUN_004220f5(int *param_1)

{
  HWND pHVar1;
  HWND pHVar2;
  
  if (((int *)param_1[0x42] != (int *)0x0) && (param_1[0x4b] == 0)) {
    param_1 = (int *)param_1[0x42];
  }
  pHVar1 = (HWND)FUN_004186b4(param_1);
  SetFocus(pHVar1);
  pHVar1 = (HWND)FUN_004186b4(param_1);
  pHVar2 = GetFocus();
  if (pHVar1 == pHVar2) {
    FUN_00415714(param_1,0xb029,0,0);
  }
  return;
}


