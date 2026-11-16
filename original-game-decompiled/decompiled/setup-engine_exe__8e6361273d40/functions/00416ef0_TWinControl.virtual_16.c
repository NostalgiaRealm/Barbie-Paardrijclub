
/* ==== TWinControl.virtual_16 @ 00416ef0 ==== 
 * signature: undefined __register TWinControl.virtual_16(int * param_1, ushort * param_2)
 * body: 00416ef0-00417015
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_16,TCustomControl.virtual_16,THintWindow.virtual_16,TScrollingWinControl.virtual_16,TCustomEdit.virtual_16,TEdit.virtual_16,TCustomMemo.virtual_16,TMemo.virtual_16,TCustomPanel.virtual_16,TPanel.virtual_16,TPage.virtual_16,TNotebook.virtual_16,TNewStaticText.virtual_16,TNewProgressBar.virtual_16,TRichEditViewer.virtual_16,TPasswordEdit.virtual_16
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_16,TCustomControl.virtual_16,THintWindow.virtual_16,TScrollingWinControl.virtual_16,TCustomEdit.virtual_16,TEdit.virtual_16,TCustomMemo.virtual_16,TMemo.virtual_16,TCustomPanel.virtual_16,TPanel.virtual_16,TPage.virtual_16,TNotebook.virtual_16,TNewStaticText.virtual_16,TNewProgressBar.virtual_16,TRichEditViewer.virtual_16,TPasswordEdit.virtual_16
    */

void TWinControl_virtual_16(int *param_1,ushort *param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  HWND pHVar5;
  HWND pHVar6;
  int aiStack_1c [2];
  int local_14 [2];
  
  iVar1 = *(int *)param_2;
  if (iVar1 < 0x85) {
    if (iVar1 == 0x84) {
      TControl_virtual_16(param_1,param_2);
      if (*(int *)(param_2 + 6) != -1) {
        return;
      }
      FUN_00406658(*(undefined4 *)(param_2 + 4),local_14);
      FUN_00414c90(param_1,local_14,aiStack_1c);
      piVar3 = FUN_00416da4((int)param_1,aiStack_1c,'\0');
      if (piVar3 == (int *)0x0) {
        return;
      }
      param_2[6] = 1;
      param_2[7] = 0;
      return;
    }
    if (iVar1 == 7) {
      piVar3 = FUN_0041fa44(param_1);
      if ((piVar3 != (int *)0x0) && (uVar4 = FUN_00421ebc(piVar3,param_1), (char)uVar4 == '\0')) {
        return;
      }
    }
    else if (iVar1 == 8) {
      if ((*(byte *)((int)param_1 + 0x36) & 0x20) != 0) {
        return;
      }
    }
    else if (iVar1 == 0x1f) {
      pHVar5 = (HWND)FUN_004186b4(param_1);
      pHVar6 = GetCapture();
      if (((pHVar5 == pHVar6) && (DAT_0047b37c != (int *)0x0)) &&
         (param_1 == (int *)DAT_0047b37c[8])) {
        FUN_00415714(DAT_0047b37c,0x1f,0,0);
      }
    }
  }
  else if (iVar1 - 0x100U < 9) {
    bVar2 = FUN_004155c8((int)param_1);
    if (bVar2) {
      return;
    }
  }
  else if ((iVar1 - 0x200U < 10) && (bVar2 = FUN_00416e64(param_1,(undefined4 *)param_2), bVar2)) {
    return;
  }
  TControl_virtual_16(param_1,param_2);
  return;
}


