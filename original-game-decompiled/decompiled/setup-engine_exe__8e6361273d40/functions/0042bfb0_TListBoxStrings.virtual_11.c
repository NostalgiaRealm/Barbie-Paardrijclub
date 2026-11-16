
/* ==== TListBoxStrings.virtual_11 @ 0042bfb0 ==== 
 * signature: undefined __register TListBoxStrings.virtual_11(int param_1, undefined * param_2)
 * body: 0042bfb0-0042bfef
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBoxStrings.virtual_11
 */

/* Independently verified entry; input bytes unchanged. Evidence: TListBoxStrings.virtual_11 */

void TListBoxStrings_virtual_11(int param_1,undefined *param_2)

{
  undefined *lParam;
  HWND hWnd;
  LRESULT LVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  UINT Msg;
  WPARAM wParam;
  
  lParam = FUN_004037bc(param_2);
  wParam = 0;
  Msg = 0x180;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  LVar1 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  if (LVar1 < 0) {
    uVar2 = FUN_00409338(0x412e9c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf0a6);
    FUN_004031a0(uVar2);
  }
  return;
}


