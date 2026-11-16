
/* ==== FUN_0042c358 @ 0042c358 ==== 
 * signature: bool __register FUN_0042c358(int * param_1, WPARAM param_2)
 * body: 0042c358-0042c396
 */

bool FUN_0042c358(int *param_1,WPARAM param_2)

{
  HWND hWnd;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0x187;
  hWnd = (HWND)FUN_004186b4(param_1);
  iVar1 = SendMessageA(hWnd,Msg,param_2,lParam);
  if (iVar1 == -1) {
    uVar2 = FUN_00409338(0x40a8d0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf00c);
    iVar1 = FUN_004031a0(uVar2);
  }
  return iVar1 != 0;
}


