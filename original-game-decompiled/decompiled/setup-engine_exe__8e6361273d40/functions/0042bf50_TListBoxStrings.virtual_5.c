
/* ==== TListBoxStrings.virtual_5 @ 0042bf50 ==== 
 * signature: undefined __register TListBoxStrings.virtual_5(int param_1, WPARAM param_2)
 * body: 0042bf50-0042bf89
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBoxStrings.virtual_5
 */

/* Independently verified entry; input bytes unchanged. Evidence: TListBoxStrings.virtual_5 */

void TListBoxStrings_virtual_5(int param_1,WPARAM param_2)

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


