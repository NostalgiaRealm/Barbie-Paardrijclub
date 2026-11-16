
/* ==== FUN_0042bf4d @ 0042bf4d ==== 
 * signature: undefined __register FUN_0042bf4d(int param_1, WPARAM param_2)
 * body: 0042bf4d-0042bf4f
 */

void FUN_0042bf4d(int param_1,WPARAM param_2)

{
  HWND hWnd;
  LRESULT LVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0x199;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  LVar1 = SendMessageA(hWnd,Msg,param_2,lParam);
  if (LVar1 == -1) {
    uVar2 = FUN_00409338(0x40a950,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf00c);
    FUN_004031a0(uVar2);
  }
  return;
}


