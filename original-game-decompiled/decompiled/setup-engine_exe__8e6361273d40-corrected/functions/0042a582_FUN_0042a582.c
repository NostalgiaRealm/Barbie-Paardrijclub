
/* ==== FUN_0042a582 @ 0042a582 ==== 
 * signature: undefined __register FUN_0042a582(int param_1, undefined * param_2)
 * body: 0042a582-0042a583
 */

void FUN_0042a582(int param_1,undefined *param_2)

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
  Msg = 0x143;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  LVar1 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  if (LVar1 < 0) {
    uVar2 = FUN_00409338(0x412e9c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf0a6);
    FUN_004031a0(uVar2);
  }
  return;
}


