
/* ==== TForm.virtual_5 @ 00420968 ==== 
 * signature: undefined __register TForm.virtual_5(int * param_1, int param_2)
 * body: 00420968-00420b39
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.virtual_5,TUIStateForm.virtual_5,TNewDiskForm.virtual_5,TWizardForm.virtual_5,TSelectLanguageForm.virtual_5,TMainForm.virtual_5,TSetupChildForm.virtual_5
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.virtual_5,TUIStateForm.virtual_5,TNewDiskForm.virtual_5,TWizardForm.virtual_5,TSelectLanguageForm.virtual_5,TMainForm.virtual_5,TSetupChildForm.virtual_5
    */

void TForm_virtual_5(int *param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int nNumber;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x42097b;
  FUN_004164f4((int)param_1);
  pcStack_18 = thunk_FUN_004030e8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  bVar2 = false;
  pcStack_14 = (code *)&stack0xfffffffc;
  TWinControl_virtual_5(param_1,param_2);
  if ((param_1[0x4e] != 0) && (0 < param_1[0x53])) {
    if (((*(byte *)(param_1 + 0x17) & 0x10) != 0) &&
       (*(int *)(DAT_0047e628 + 0x24) != param_1[0x4e])) {
      iVar3 = param_1[0x4e];
      iVar4 = *(int *)(DAT_0047e628 + 0x24);
      piVar1 = (int *)param_1[0x11];
      nNumber = TFont_get_Height((int)piVar1);
      iVar3 = MulDiv(nNumber,iVar4,iVar3);
      TFont_set_Height(piVar1,iVar3);
    }
    param_1[0x4e] = *(int *)(DAT_0047e628 + 0x24);
    iVar3 = FUN_00420c18((int)param_1);
    if (iVar3 != param_1[0x53]) {
      bVar2 = true;
      FUN_00420430((int)param_1,iVar3,param_1[0x53]);
      FUN_00418274((int)param_1,iVar3,param_1[0x53]);
      if ((*(byte *)(param_1 + 0x17) & 4) != 0) {
        iVar4 = MulDiv(param_1[0x51],iVar3,param_1[0x53]);
        param_1[0x51] = iVar4;
      }
      if ((*(byte *)(param_1 + 0x17) & 8) != 0) {
        iVar3 = MulDiv(param_1[0x52],iVar3,param_1[0x53]);
        param_1[0x52] = iVar3;
      }
    }
  }
  if (0 < param_1[0x51]) {
    FUN_00414ba8(param_1,param_1[0x51]);
  }
  if (0 < param_1[0x52]) {
    FUN_00414bec(param_1,param_1[0x52]);
  }
  *(undefined1 *)(param_1 + 0x17) = 0;
  if (!bVar2) {
    FUN_00420430((int)param_1,1,1);
    FUN_00418274((int)param_1,1,1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00420b41;
  pcStack_18 = (code *)0x420b39;
  FUN_004164fc((int)param_1);
  return;
}


