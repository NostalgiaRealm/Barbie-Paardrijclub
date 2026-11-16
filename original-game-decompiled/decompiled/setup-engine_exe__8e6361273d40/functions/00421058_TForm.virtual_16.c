
/* ==== TForm.virtual_16 @ 00421058 ==== 
 * signature: undefined __register TForm.virtual_16(int * param_1, ushort * param_2)
 * body: 00421058-0042125a
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.virtual_16,TUIStateForm.virtual_16,TWizardForm.virtual_16,TSelectLanguageForm.virtual_16,TMainForm.virtual_16,TSetupChildForm.virtual_16
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.virtual_16,TUIStateForm.virtual_16,TWizardForm.virtual_16,TSelectLanguageForm.virtual_16,TMainForm.virtual_16,TSetupChildForm.virtual_16
    */

void TForm_virtual_16(int *param_1,ushort *param_2)

{
  bool bVar1;
  HRGN hRgn;
  HWND pHVar2;
  HRGN pHVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  HANDLE pvVar8;
  int *piVar9;
  BOOL BVar10;
  
  iVar4 = *(int *)param_2;
  if (iVar4 - 6U < 3) {
    if (DAT_0047b578 == '\0') {
      return;
    }
    if ((*(int *)param_2 == 7) && ((*(byte *)(param_1 + 7) & 0x10) == 0)) {
      pHVar2 = (HWND)0x0;
      if (*(char *)((int)param_1 + 0x116) == '\x02') {
        pvVar8 = FUN_004213cc((int)param_1);
        if (pvVar8 != (HANDLE)0x0) {
          piVar9 = FUN_004213cc((int)param_1);
          pHVar2 = (HWND)FUN_004186b4(piVar9);
        }
      }
      else {
        piVar9 = (int *)param_1[0x42];
        if ((piVar9 != (int *)0x0) && (param_1 != piVar9)) {
          pHVar2 = (HWND)FUN_004186b4(piVar9);
        }
      }
      if (pHVar2 != (HWND)0x0) {
        SetFocus(pHVar2);
        return;
      }
    }
    goto LAB_0042124d;
  }
  if (iVar4 != 0xc) {
    if (iVar4 == 0x46) {
      if ((*(byte *)(param_1 + 7) & 0x11) == 1) {
        if (((byte)(*(char *)((int)param_1 + 0x117) - 1U) < 2) &&
           (*(char *)((int)param_1 + 0x112) != '\x02')) {
          *(uint *)(*(int *)(param_2 + 4) + 0x18) = *(uint *)(*(int *)(param_2 + 4) + 0x18) | 2;
        }
        if ((*(char *)((int)param_1 + 0x117) == '\x01') ||
           (*(char *)((int)param_1 + 0x117) == '\x03')) {
          *(uint *)(*(int *)(param_2 + 4) + 0x18) = *(uint *)(*(int *)(param_2 + 4) + 0x18) | 1;
        }
      }
      goto LAB_0042124d;
    }
    if (1 < iVar4 - 0x85U) goto LAB_0042124d;
  }
  bVar1 = FUN_0041884c((int)param_1);
  if ((((bVar1) && (*(char *)((int)param_1 + 0x111) == '\x03')) &&
      (*(char *)((int)param_1 + 0xc5) != '\0')) && (DAT_0047b56c != (code *)0x0)) {
    if (*(int *)param_2 == 0xc) {
      hRgn = CreateRectRgn(0,0,param_1[0xb],param_1[0xc]);
      pHVar3 = hRgn;
      pHVar2 = (HWND)FUN_004186b4(param_1);
      GetWindowRgn(pHVar2,pHVar3);
      BVar10 = 0;
      pHVar3 = CreateRectRgn(0,0,0,0);
      pHVar2 = (HWND)FUN_004186b4(param_1);
      SetWindowRgn(pHVar2,pHVar3,BVar10);
      TWinControl_virtual_16(param_1,param_2);
      BVar10 = 0;
      pHVar2 = (HWND)FUN_004186b4(param_1);
      SetWindowRgn(pHVar2,hRgn,BVar10);
      iVar4 = GetSystemMetrics(7);
      iVar5 = GetSystemMetrics(8);
      iVar6 = GetSystemMetrics(4);
      pHVar3 = CreateRectRgn(iVar4 + param_1[9] + 2,iVar5 + param_1[10] + 1,
                             param_1[9] + param_1[0xb] + iVar4 * -2,iVar6 + param_1[10] + iVar5 + -1
                            );
      FUN_004186b4(param_1);
      (*DAT_0047b56c)();
      DeleteObject(pHVar3);
      return;
    }
    FUN_004186b4(param_1);
    uVar7 = (*DAT_0047b56c)();
    *(undefined4 *)(param_2 + 6) = uVar7;
    return;
  }
LAB_0042124d:
  TWinControl_virtual_16(param_1,param_2);
  return;
}


