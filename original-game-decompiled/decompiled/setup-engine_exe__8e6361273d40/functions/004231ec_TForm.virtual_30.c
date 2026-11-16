
/* ==== TForm.virtual_30 @ 004231ec ==== 
 * signature: undefined __register TForm.virtual_30(int * param_1, undefined4 param_2)
 * body: 004231ec-0042321c
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.virtual_30,TUIStateForm.virtual_30,TNewDiskForm.virtual_30,TWizardForm.virtual_30,TSelectLanguageForm.virtual_30,TMainForm.virtual_30,TSetupChildForm.virtual_30
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.virtual_30,TUIStateForm.virtual_30,TNewDiskForm.virtual_30,TWizardForm.virtual_30,TSelectLanguageForm.virtual_30,TMainForm.virtual_30,TSetupChildForm.virtual_30
    */

void TForm_virtual_30(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(char *)((int)param_1 + 0x115) == '\0') {
    if ((*(char *)((int)param_1 + 0x37) == '\0') || ((char)param_1[0xe] == '\0')) {
      uVar1 = FUN_00409338(0x412ee0,CONCAT31((int3)((uint)param_2 >> 8),1),0xf02e);
      param_1 = (int *)FUN_004031a0(uVar1);
    }
    FUN_004220f8(param_1);
  }
  return;
}


