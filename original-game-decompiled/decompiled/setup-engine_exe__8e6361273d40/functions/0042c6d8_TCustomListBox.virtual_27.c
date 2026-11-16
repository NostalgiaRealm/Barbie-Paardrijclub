
/* ==== TCustomListBox.virtual_27 @ 0042c6d8 ==== 
 * signature: undefined __register TCustomListBox.virtual_27(int * param_1)
 * body: 0042c6d8-0042c72f
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.virtual_27,TListBox.virtual_27,TNewCheckListBox.virtual_27,TNewDirectoryListBox.virtual_27
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomListBox.virtual_27,TListBox.virtual_27,TNewCheckListBox.virtual_27,TNewDirectoryListBox.virtual_27
    */

void TCustomListBox_virtual_27(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
  if (0 < iVar1) {
    piVar2 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
    param_1[0x47] = (int)piVar2;
    (**(code **)(*piVar2 + 8))(piVar2,param_1[0x3f]);
    iVar1 = FUN_0042c400(param_1);
    param_1[0x48] = iVar1;
    iVar1 = FUN_0042c240(param_1);
    param_1[0x49] = iVar1;
  }
  TWinControl_virtual_27(param_1);
  return;
}


