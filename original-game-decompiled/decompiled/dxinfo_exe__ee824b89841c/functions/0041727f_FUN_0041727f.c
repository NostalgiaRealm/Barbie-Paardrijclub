
/* ==== FUN_0041727f @ 0041727f ==== 
 * signature: long __fastcall FUN_0041727f(CDialog * param_1)
 * body: 0041727f-00417307
 */

long __fastcall FUN_0041727f(CDialog *param_1)

{
  int *piVar1;
  AFX_MODULE_STATE *pAVar2;
  int iVar3;
  long lVar4;
  HWND pHVar5;
  CWnd *this;
  
  (**(code **)(*(int *)param_1 + 0xd4))();
  pAVar2 = AfxGetModuleState();
  piVar1 = *(int **)(pAVar2 + 0x1038);
  if ((piVar1 != (int *)0x0) && (*(int *)(param_1 + 0x58) != 0)) {
    if (*(int *)(param_1 + 0x4c) == 0) {
      iVar3 = (**(code **)(*piVar1 + 0x20))
                        (param_1,*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x58));
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x1c))(param_1,*(int *)(param_1 + 0x4c));
    }
    if (iVar3 == 0) {
      CDialog::EndDialog(param_1,-1);
      return 0;
    }
  }
  lVar4 = CWnd::Default((CWnd *)param_1);
  if ((lVar4 != 0) && (((byte)param_1[0x25] & 1) != 0)) {
    pHVar5 = GetNextDlgTabItem(*(HWND *)(param_1 + 0x1c),(HWND)0x0,0);
    this = CWnd::FromHandle(pHVar5);
    if (this != (CWnd *)0x0) {
      lVar4 = 0;
      CWnd::SetFocus(this);
    }
  }
  return lVar4;
}


