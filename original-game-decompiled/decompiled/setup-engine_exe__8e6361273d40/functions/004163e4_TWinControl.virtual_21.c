
/* ==== TWinControl.virtual_21 @ 004163e4 ==== 
 * signature: undefined __register TWinControl.virtual_21(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004163e4-0041645d;00416465-00416468
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_21,TCustomControl.virtual_21,THintWindow.virtual_21,TCustomEdit.virtual_21,TEdit.virtual_21,TCustomMemo.virtual_21,TMemo.virtual_21,TCustomComboBox.virtual_21,TComboBox.virtual_21,TButtonControl.virtual_21,TButton.virtual_21,TCustomCheckBox.virtual_21,TCheckBox.virtual_21,TRadioButton.virtual_21,TCustomListBox.virtual_21,TListBox.virtual_21,TPage.virtual_21,TNotebook.virtual_21,TNewStaticText.virtual_21,TNewCheckListBox.virtual_21,TNewDirectoryListBox.virtual_21,TNewDriveComboBox.virtual_21,TNewProgressBar.virtual_21,TRichEditViewer.virtual_21,TPasswordEdit.virtual_21
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_21,TCustomControl.virtual_21,THintWindow.virtual_21,TCustomEdit.virtual_21,TEdit.virtual_21,TCustomMemo.virtual_21,TMemo.virtual_21,TCustomComboBox.virtual_21,TComboBox.virtual_21,TButtonControl.virtual_21,TButton.virtual_21,TCustomCheckBox.virtual_21,TCheckBox.virtual_21,TRadioButton.virtual_21,TCustomListBox.virtual_21,TListBox.virtual_21,TPage.virtual_21,TNotebook.virtual_21,TNewStaticText.virtual_21,TNewCheckListBox.virtual_21,TNewDirectoryListBox.virtual_21,TNewDriveComboBox.virtual_21,TNewProgressBar.virtual_21,TRichEditViewer.virtual_21,TPasswordEdit.virtual_21
    */

void TWinControl_virtual_21(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_18 = &stack0xfffffffc;
  puVar3 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  pcStack_1c = (code *)0x4163f9;
  local_14 = param_1;
  local_10 = param_2;
  local_8 = param_3;
  uVar2 = FUN_004163a8();
  puVar1 = puStack_18;
  if ((char)uVar2 != '\0') {
    puStack_18 = (undefined1 *)0x41640a;
    local_c = (int *)FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX >> 8),1),puVar1);
    pcStack_1c = thunk_FUN_004030e8;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_00416278('\x01',extraout_EDX_00,extraout_ECX,(int)&stack0xfffffffc);
    FUN_00416278('\x02',extraout_EDX_01,puVar3,(int)&stack0xfffffffc);
    FUN_00416278('\x03',extraout_EDX_02,puVar4,(int)&stack0xfffffffc);
    FUN_00416278('\x04',extraout_EDX_03,puVar5,(int)&stack0xfffffffc);
    FUN_00416278('\x05',extraout_EDX_04,puVar6,(int)&stack0xfffffffc);
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x416465;
    pcStack_1c = (code *)0x41645d;
    TObject_Free(local_c);
    return;
  }
  return;
}


