
/* ==== TMemoStrings.virtual_9 @ 0042a208 ==== 
 * signature: undefined __register TMemoStrings.virtual_9(int param_1, char * param_2)
 * body: 0042a208-0042a2ba
 * note: Independently verified entry; input bytes unchanged. Evidence: TMemoStrings.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMemoStrings.virtual_9 */

void TMemoStrings_virtual_9(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  HWND hWnd;
  LRESULT LVar3;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  UINT Msg;
  WPARAM wParam;
  uint *lParam;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *local_c;
  uint *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (uint *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00406fec(param_2,(int *)&local_8);
  iVar1 = FUN_004035f8((int)local_8);
  iVar2 = FUN_00414f6c(*(int **)(param_1 + 8));
  uVar5 = iVar1 == iVar2;
  if ((bool)uVar5) {
    TForm_get_Caption(*(int **)(param_1 + 8),(int *)&local_c);
    FUN_00403708(local_8,local_c);
    if ((bool)uVar5) goto LAB_0042a29d;
  }
  wParam = 0;
  Msg = 0xc;
  lParam = local_8;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  LVar3 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  if (LVar3 == 0) {
    uVar4 = FUN_00409338(0x412ee0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf0b3);
    FUN_004031a0(uVar4);
  }
  FUN_00415714(*(int **)(param_1 + 8),0xb012,0,0);
LAB_0042a29d:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0042a2c2;
  pcStack_20 = (code *)0x42a2b2;
  FUN_00403484((int *)&local_c);
  pcStack_20 = (code *)0x42a2ba;
  FUN_00403484((int *)&local_8);
  return;
}


