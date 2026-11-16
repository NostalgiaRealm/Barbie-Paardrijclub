
/* ==== FUN_baaacd00 @ baaacd00 ==== 
 * signature: undefined __cdecl FUN_baaacd00(int param_1, HWND param_2)
 * body: baaacd00-baaacdb4
 */

void __cdecl FUN_baaacd00(int param_1,HWND param_2)

{
  int iVar1;
  HWND pHVar2;
  BOOL BVar3;
  RECT local_10;
  
  iVar1 = FUN_baaacb80(*(int *)(param_1 + 4),&local_10);
  if (iVar1 != 0) {
    SetWindowPos(param_2,(HWND)0x0,local_10.left,local_10.top,local_10.right - local_10.left,
                 local_10.bottom - local_10.top,0x14);
  }
  pHVar2 = GetForegroundWindow();
  if (pHVar2 == param_2) {
    BVar3 = IsWindowVisible(param_2);
    if (BVar3 == 0) {
      ShowWindow(param_2,5);
    }
    SetWindowPos(param_2,(HWND)0xffffffff,0,0,0,0,0x13);
    BVar3 = IsZoomed(param_2);
    if (BVar3 != 0) {
      ShowWindow(param_2,9);
    }
  }
  SetTimer(param_2,0x4242,0x5dc,(TIMERPROC)0x0);
  return;
}


