
/* ==== FUN_0042503c @ 0042503c ==== 
 * signature: undefined __register FUN_0042503c(int param_1)
 * body: 0042503c-00425076
 */

void FUN_0042503c(int param_1)

{
  bool bVar1;
  HWND pHVar2;
  BOOL BVar3;
  int nCmdShow;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    bVar1 = FUN_0041884c(*(int *)(param_1 + 0x60));
    if (bVar1) {
      pHVar2 = (HWND)FUN_004186b4(*(int **)(param_1 + 0x60));
      BVar3 = IsWindowVisible(pHVar2);
      if (BVar3 != 0) {
        nCmdShow = 0;
        pHVar2 = (HWND)FUN_004186b4(*(int **)(param_1 + 0x60));
        ShowWindow(pHVar2,nCmdShow);
      }
    }
  }
  return;
}


