
/* ==== TForm.virtual_26 @ 00421d44 ==== 
 * signature: undefined __register TForm.virtual_26(int * param_1)
 * body: 00421d44-00421d85
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.virtual_26,TUIStateForm.virtual_26,TNewDiskForm.virtual_26,TWizardForm.virtual_26,TSelectLanguageForm.virtual_26,TMainForm.virtual_26,TSetupChildForm.virtual_26
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.virtual_26,TUIStateForm.virtual_26,TNewDiskForm.virtual_26,TWizardForm.virtual_26,TSelectLanguageForm.virtual_26,TMainForm.virtual_26,TSetupChildForm.virtual_26
    */

void TForm_virtual_26(int *param_1)

{
  WPARAM wParam;
  LPARAM lParam;
  
  if ((*(byte *)((int)param_1 + 0x119) & 0x10) == 0) {
    TWinControl_virtual_26((int)param_1);
  }
  else {
    lParam = 0;
    wParam = FUN_004186b4(param_1);
    SendMessageA(*(HWND *)(*(int *)(DAT_0047e624 + 0x28) + 0x130),0x221,wParam,lParam);
  }
  param_1[0x4c] = 0;
  return;
}


