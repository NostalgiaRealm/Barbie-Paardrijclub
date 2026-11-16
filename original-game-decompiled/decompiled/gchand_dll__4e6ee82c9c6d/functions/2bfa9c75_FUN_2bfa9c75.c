
/* ==== FUN_2bfa9c75 @ 2bfa9c75 ==== 
 * signature: int __fastcall FUN_2bfa9c75(int * param_1)
 * body: 2bfa9c75-2bfa9cfa
 */

int __fastcall FUN_2bfa9c75(int *param_1)

{
  int *piVar1;
  int iVar2;
  HWND pHVar3;
  CWnd *pCVar4;
  
  (**(code **)(*param_1 + 0xd0))();
  iVar2 = FUN_2bfab2c5();
  piVar1 = *(int **)(iVar2 + 8);
  if ((piVar1 != (int *)0x0) && (param_1[0x16] != 0)) {
    if (param_1[0x13] == 0) {
      iVar2 = (**(code **)(*piVar1 + 0x18))(param_1,param_1[0x10],param_1[0x16]);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x14))(param_1,param_1[0x13]);
    }
    if (iVar2 == 0) {
      FUN_2bfa9c30(param_1,-1);
      return 0;
    }
  }
  iVar2 = FUN_2bfa702a(param_1);
  if ((iVar2 != 0) && ((*(byte *)((int)param_1 + 0x25) & 1) != 0)) {
    pHVar3 = GetNextDlgTabItem((HWND)param_1[7],(HWND)0x0,0);
    pCVar4 = CWnd::FromHandle(pHVar3);
    if (pCVar4 != (CWnd *)0x0) {
      iVar2 = 0;
      FUN_2bfa6bac((int)pCVar4);
    }
  }
  return iVar2;
}


