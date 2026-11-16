
/* ==== TForm.virtual_11 @ 00420db8 ==== 
 * signature: undefined __register TForm.virtual_11(int * param_1, LPRECT param_2)
 * body: 00420db8-00420e3c
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.virtual_11,TUIStateForm.virtual_11,TNewDiskForm.virtual_11,TWizardForm.virtual_11,TSelectLanguageForm.virtual_11,TMainForm.virtual_11,TSetupChildForm.virtual_11
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.virtual_11,TUIStateForm.virtual_11,TNewDiskForm.virtual_11,TWizardForm.virtual_11,TSelectLanguageForm.virtual_11,TMainForm.virtual_11,TSetupChildForm.virtual_11
    */

void TForm_virtual_11(int *param_1,LPRECT param_2)

{
  HWND pHVar1;
  BOOL BVar2;
  DWORD dwExStyle;
  uint bMenu;
  DWORD dwStyle;
  int iVar3;
  
  pHVar1 = (HWND)FUN_004186b4(param_1);
  BVar2 = IsIconic(pHVar1);
  if (BVar2 != 0) {
    SetRect(param_2,0,0,0,0);
    iVar3 = -0x14;
    pHVar1 = (HWND)FUN_004186b4(param_1);
    dwExStyle = GetWindowLongA(pHVar1,iVar3);
    bMenu = (uint)(param_1[0x49] != 0);
    iVar3 = -0x10;
    pHVar1 = (HWND)FUN_004186b4(param_1);
    dwStyle = GetWindowLongA(pHVar1,iVar3);
    AdjustWindowRectEx(param_2,dwStyle,bMenu,dwExStyle);
    SetRect(param_2,0,0,(param_1[0xb] - param_2->right) + param_2->left,
            (param_1[0xc] - param_2->bottom) + param_2->top);
    return;
  }
  TWinControl_virtual_11(param_1,param_2);
  return;
}


