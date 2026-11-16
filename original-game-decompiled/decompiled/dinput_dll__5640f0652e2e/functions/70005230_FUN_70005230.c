
/* ==== FUN_70005230 @ 70005230 ==== 
 * signature: undefined4 __stdcall FUN_70005230(int param_1)
 * body: 70005230-700052b0
 */

undefined4 FUN_70005230(int param_1)

{
  HWND pHVar1;
  BOOL BVar2;
  tagRECT *ptVar3;
  tagRECT local_20;
  tagRECT local_10;
  
  if (((**(uint **)(param_1 + 0x14) & 8) == 0) && ((**(uint **)(param_1 + 0x14) & 1) != 0)) {
    ptVar3 = &local_20;
    pHVar1 = GetDesktopWindow();
    GetWindowRect(pHVar1,ptVar3);
    ptVar3 = &local_10;
    pHVar1 = GetForegroundWindow();
    GetWindowRect(pHVar1,ptVar3);
    SubtractRect(&local_20,&local_20,&local_10);
    BVar2 = IsRectEmpty(&local_20);
    if (BVar2 == 0) {
      SetCursorPos(*(int *)(param_1 + 8),*(int *)(param_1 + 0xc));
    }
    ShowCursor(1);
  }
  return 1;
}


