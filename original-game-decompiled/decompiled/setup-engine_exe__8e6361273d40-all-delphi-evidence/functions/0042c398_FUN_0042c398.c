
/* ==== FUN_0042c398 @ 0042c398 ==== 
 * signature: undefined __register FUN_0042c398(int * param_1, LPARAM param_2, byte param_3)
 * body: 0042c398-0042c3d5
 */

void FUN_0042c398(int *param_1,LPARAM param_2,byte param_3)

{
  uint wParam;
  HWND hWnd;
  LRESULT LVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  UINT Msg;
  
  wParam = (uint)param_3;
  Msg = 0x185;
  hWnd = (HWND)FUN_004186b4(param_1);
  LVar1 = SendMessageA(hWnd,Msg,wParam,param_2);
  if (LVar1 == -1) {
    uVar2 = FUN_00409338(0x40a8d0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf00c);
    FUN_004031a0(uVar2);
  }
  return;
}


