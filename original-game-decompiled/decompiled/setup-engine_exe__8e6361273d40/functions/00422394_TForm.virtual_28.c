
/* ==== TForm.virtual_28 @ 00422394 ==== 
 * signature: undefined __register TForm.virtual_28(int * param_1, int param_2)
 * body: 00422394-004223f5
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.virtual_28,TUIStateForm.virtual_28,TNewDiskForm.virtual_28,TWizardForm.virtual_28,TSelectLanguageForm.virtual_28,TMainForm.virtual_28,TSetupChildForm.virtual_28
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.virtual_28,TUIStateForm.virtual_28,TNewDiskForm.virtual_28,TWizardForm.virtual_28,TSelectLanguageForm.virtual_28,TMainForm.virtual_28,TSetupChildForm.virtual_28
    */

void TForm_virtual_28(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x4223aa;
  FUN_0041b5ac((int *)param_1[0x47],param_2);
  pcStack_14 = thunk_FUN_004030e8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if ((int *)param_1[0x4b] == (int *)0x0) {
    pcStack_10 = (code *)&stack0xfffffffc;
    FUN_00402c84(param_1,0,extraout_ECX);
  }
  else {
    pcStack_10 = (code *)&stack0xfffffffc;
    (**(code **)(*(int *)param_1[0x4b] + 0xc))();
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004223fd;
  pcStack_14 = (code *)0x4223f5;
  FUN_0041b5ac((int *)param_1[0x47],0);
  return;
}


