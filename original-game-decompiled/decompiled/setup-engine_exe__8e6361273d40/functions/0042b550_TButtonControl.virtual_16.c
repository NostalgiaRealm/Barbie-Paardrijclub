
/* ==== TButtonControl.virtual_16 @ 0042b550 ==== 
 * signature: undefined __register TButtonControl.virtual_16(int * param_1, ushort * param_2)
 * body: 0042b550-0042b5ba
 * note: Independently verified entry; input bytes unchanged. Evidence: TButtonControl.virtual_16,TButton.virtual_16,TCustomCheckBox.virtual_16,TCheckBox.virtual_16,TRadioButton.virtual_16
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TButtonControl.virtual_16,TButton.virtual_16,TCustomCheckBox.virtual_16,TCheckBox.virtual_16,TRadioButton.virtual_16
    */

void TButtonControl_virtual_16(int *param_1,ushort *param_2)

{
  int iVar1;
  undefined4 uVar2;
  HWND hWnd;
  
  iVar1 = *(int *)param_2;
  if ((iVar1 == 0x201) || (iVar1 == 0x203)) {
    if (((*(byte *)(param_1 + 7) & 0x10) == 0) &&
       (uVar2 = FUN_0041866c((int)param_1), (char)uVar2 == '\0')) {
      *(undefined1 *)(param_1 + 0x3f) = 1;
      hWnd = (HWND)FUN_004186b4(param_1);
      SetFocus(hWnd);
      *(undefined1 *)(param_1 + 0x3f) = 0;
      uVar2 = FUN_0041866c((int)param_1);
      if ((char)uVar2 == '\0') {
        return;
      }
    }
  }
  else if ((iVar1 == 0xbd11) && ((char)param_1[0x3f] != '\0')) {
    return;
  }
  TWinControl_virtual_16(param_1,param_2);
  return;
}


