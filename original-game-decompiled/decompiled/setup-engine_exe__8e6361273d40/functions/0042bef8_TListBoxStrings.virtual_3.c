
/* ==== TListBoxStrings.virtual_3 @ 0042bef8 ==== 
 * signature: undefined __register TListBoxStrings.virtual_3(int param_1, WPARAM param_2, int * param_3)
 * body: 0042bef8-0042bf4c
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBoxStrings.virtual_3
 */

/* Independently verified entry; input bytes unchanged. Evidence: TListBoxStrings.virtual_3 */

void TListBoxStrings_virtual_3(int param_1,WPARAM param_2,int *param_3)

{
  HWND hWnd;
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  UINT Msg;
  int *lParam;
  int aiStack_100c [1024];
  
  lParam = aiStack_100c;
  Msg = 0x189;
  aiStack_100c[0] = param_1;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  uVar1 = SendMessageA(hWnd,Msg,param_2,(LPARAM)lParam);
  if ((int)uVar1 < 0) {
    uVar2 = FUN_00409338(0x40a950,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf00c);
    uVar1 = FUN_004031a0(uVar2);
  }
  FUN_00403564(param_3,aiStack_100c,uVar1);
  return;
}


