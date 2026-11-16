
/* ==== TWizardForm.NoIconsCheckClick @ 0045fa94 ==== 
 * signature: undefined __register TWizardForm.NoIconsCheckClick(int param_1)
 * body: 0045fa94-0045fb0a
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.NoIconsCheckClick
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWizardForm.NoIconsCheckClick */

void TWizardForm_NoIconsCheckClick(int param_1)

{
  int *piVar1;
  bool bVar2;
  
  piVar1 = *(int **)(param_1 + 0x1d0);
  bVar2 = TCheckBox_get_Checked(*(int *)(param_1 + 0x1d4));
  TForm_set_Enabled(piVar1,!bVar2);
  TForm_set_Color(piVar1,*(int *)(&DAT_0047cff8 + (uint)*(byte *)(piVar1 + 0xe) * 4));
  piVar1 = *(int **)(param_1 + 0x1d8);
  bVar2 = TCheckBox_get_Checked(*(int *)(param_1 + 0x1d4));
  TForm_set_Enabled(piVar1,!bVar2);
  TForm_set_Color(piVar1,*(int *)(&DAT_0047cff8 + (uint)*(byte *)(piVar1 + 0xe) * 4));
  if ((char)piVar1[0xe] == '\0') {
    FUN_0042c278(piVar1,0xffffffff);
  }
  return;
}


