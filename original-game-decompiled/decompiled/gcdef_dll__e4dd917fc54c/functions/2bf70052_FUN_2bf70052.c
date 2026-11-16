
/* ==== FUN_2bf70052 @ 2bf70052 ==== 
 * signature: int __fastcall FUN_2bf70052(int * param_1)
 * body: 2bf70052-2bf700d7
 */

int __fastcall FUN_2bf70052(int *param_1)

{
  int *piVar1;
  int iVar2;
  HWND pHVar3;
  CWnd *pCVar4;
  
  (**(code **)(*param_1 + 0xd0))();
  iVar2 = FUN_2bf74b71();
  piVar1 = *(int **)(iVar2 + 8);
  if ((piVar1 != (int *)0x0) && (param_1[0x16] != 0)) {
    if (param_1[0x13] == 0) {
      iVar2 = (**(code **)(*piVar1 + 0x18))(param_1,param_1[0x10],param_1[0x16]);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x14))(param_1,param_1[0x13]);
    }
    if (iVar2 == 0) {
      FUN_2bf7000d(param_1,-1);
      return 0;
    }
  }
  iVar2 = FUN_2bf704fa(param_1);
  if ((iVar2 != 0) && ((*(byte *)((int)param_1 + 0x25) & 1) != 0)) {
    pHVar3 = GetNextDlgTabItem((HWND)param_1[7],(HWND)0x0,0);
    pCVar4 = CWnd::FromHandle(pHVar3);
    if (pCVar4 != (CWnd *)0x0) {
      iVar2 = 0;
      FUN_2bf72a12((int)pCVar4);
    }
  }
  return iVar2;
}


