
/* ==== TCustomControl.virtual_28 @ 00418fb0 ==== 
 * signature: undefined __register TCustomControl.virtual_28(int * param_1, int param_2)
 * body: 00418fb0-00418ff8
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomControl.virtual_28,THintWindow.virtual_28,TCustomPanel.virtual_28,TPanel.virtual_28,TPage.virtual_28,TNotebook.virtual_28
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomControl.virtual_28,THintWindow.virtual_28,TCustomPanel.virtual_28,TPanel.virtual_28,TPage.virtual_28,TNotebook.virtual_28
    */

void TCustomControl_virtual_28(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  int *local_8;
  
  pcStack_c = (code *)0x418fc5;
  local_8 = param_1;
  FUN_0041b5ac((int *)param_1[0x3f],param_2);
  pcStack_10 = thunk_FUN_004030e8;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  pcStack_c = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x7c))();
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00419000;
  pcStack_10 = (code *)0x418ff8;
  FUN_0041b5ac((int *)local_8[0x3f],0);
  return;
}


