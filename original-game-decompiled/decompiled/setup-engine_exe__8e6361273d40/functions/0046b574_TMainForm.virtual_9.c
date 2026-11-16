
/* ==== TMainForm.virtual_9 @ 0046b574 ==== 
 * signature: undefined __register TMainForm.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 0046b574-0046b6a3
 * note: Independently verified entry; input bytes unchanged. Evidence: TMainForm.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMainForm.virtual_9 */

void TMainForm_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  HWND hWnd;
  HMENU hMenu;
  LPCSTR lpNewItem;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  BOOL bRevert;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  uint *local_c;
  undefined1 local_5;
  
  local_c = (uint *)0x0;
  if ((char)param_2 != '\0') {
    pcStack_2c = (code *)0x46b58e;
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  local_5 = (undefined1)param_2;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  TForm_virtual_9(param_1,0,param_3);
  if ((DAT_0047f088 & 1) == 0) {
    *(undefined1 *)(DAT_0047e624 + 0x3a) = 0;
  }
  else {
    if ((DAT_0047f088 & 2) == 0) {
      TForm_set_BorderStyle(param_1,'\0');
    }
    else if ((DAT_0047f088 & 4) == 0) {
      TForm_set_BorderStyle(param_1,'\x01');
    }
    iVar1 = GetSystemMetrics(0);
    iVar2 = GetSystemMetrics(1);
    (**(code **)(*param_1 + 0x4c))(param_1,0,0,iVar2,iVar1);
    FUN_00418690(param_1);
    if ((DAT_0047f088 & 8) != 0) {
      TForm_set_WindowState(param_1,2);
    }
  }
  FUN_00454a58(0x8e,DAT_0047ef94,(int *)&local_c);
  TForm_set_Caption(param_1,local_c);
  bRevert = 0;
  hWnd = (HWND)FUN_004186b4(param_1);
  hMenu = GetSystemMenu(hWnd,bRevert);
  AppendMenuA(hMenu,0x800,0,(LPCSTR)0x0);
  lpNewItem = FUN_004037bc(DAT_0047eb6c);
  AppendMenuA(hMenu,0,9999,lpNewItem);
  FUN_004248a4(DAT_0047e624,extraout_EDX_00,extraout_ECX_00,FUN_0046ca88,param_1);
  if (*(char *)(DAT_0047e624 + 0x3a) != '\0') {
    TForm_set_Visible(param_1,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),extraout_ECX_01);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0046b6ab;
  pcStack_30 = (code *)0x46b6a3;
  FUN_00403484((int *)&local_c);
  return;
}


