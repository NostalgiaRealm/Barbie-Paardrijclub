
/* ==== FUN_baabd0f0 @ baabd0f0 ==== 
 * signature: uint __cdecl FUN_baabd0f0(int param_1, int * param_2, LPRGNDATA param_3, uint * param_4, undefined4 param_5, undefined4 param_6, int param_7)
 * body: baabd0f0-baabd3b5
 */

uint __cdecl
FUN_baabd0f0(int param_1,int *param_2,LPRGNDATA param_3,uint *param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  undefined2 uVar2;
  uint uVar3;
  HDC hDC;
  undefined2 extraout_var;
  DWORD DVar4;
  int iVar5;
  char *pcVar6;
  DWORD *pDVar7;
  LPRGNDATA p_Var8;
  int iStack_18;
  int iStack_14;
  undefined1 local_10 [16];
  HRGN hrgn;
  
  iVar5 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (*(HWND *)(iVar5 + 0x14) == (HWND)0x0) {
    pDVar7 = *(DWORD **)(iVar5 + 0x18);
    if (pDVar7 == (DWORD *)0x0) {
      return 0x887600cd;
    }
    uVar3 = (pDVar7[2] + 2) * 0x10;
    if (param_3 == (LPRGNDATA)0x0) {
      *param_4 = uVar3;
      return 0;
    }
    if (*param_4 < uVar3) {
      *param_4 = uVar3;
      return 0x88760236;
    }
    iVar5 = (pDVar7[2] + 2 & 0xfffffff) << 2;
    p_Var8 = param_3;
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      (p_Var8->rdh).dwSize = *pDVar7;
      pDVar7 = pDVar7 + 1;
      p_Var8 = (LPRGNDATA)&(p_Var8->rdh).iType;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(char *)&(p_Var8->rdh).dwSize = (char)*pDVar7;
      pDVar7 = (DWORD *)((int)pDVar7 + 1);
      p_Var8 = (LPRGNDATA)((int)&(p_Var8->rdh).dwSize + 1);
    }
    FUN_baaa1160(param_2,(int)param_3);
    return 0;
  }
  hDC = GetDCEx(*(HWND *)(iVar5 + 0x14),(HRGN)0x0,0x10002);
  if (hDC == (HDC)0x0) {
    return 0x80004005;
  }
  uVar2 = FUN_baac87cc();
  hrgn = (HRGN)CONCAT22(extraout_var,uVar2);
  if (hrgn == (HRGN)0x0) {
    ReleaseDC(*(HWND *)(iVar5 + 0x14),hDC);
    return 0x80004005;
  }
  if (param_3 == (LPRGNDATA)0x0) {
    DVar4 = GetRegionData(hrgn,0,(LPRGNDATA)0x0);
    *param_4 = DVar4;
    ReleaseDC(*(HWND *)(iVar5 + 0x14),hDC);
    DeleteObject(hrgn);
    return -(uint)(*param_4 == 0) & 0x80004005;
  }
  DVar4 = GetRegionData(hrgn,*param_4,param_3);
  ReleaseDC(*(HWND *)(iVar5 + 0x14),hDC);
  DeleteObject(hrgn);
  if (DVar4 == 0) {
    return 0x80004005;
  }
  if (*param_4 < DVar4) {
    *param_4 = DVar4;
    return 0x88760236;
  }
  GetClientRect(*(HWND *)(iVar5 + 0x14),(LPRECT)local_10);
  ClientToScreen(*(HWND *)(iVar5 + 0x14),(LPPOINT)local_10);
  ClientToScreen(*(HWND *)(iVar5 + 0x14),(LPPOINT)(local_10 + 8));
  FUN_baaa1160((int *)local_10,(int)param_3);
  if ((((param_7 == 0) || (*(uint *)(param_7 + 0x5d8) < 2)) ||
      ((*(uint *)(param_7 + 4) & 0x20) == 0)) || ((*(uint *)(param_7 + 4) & 8) != 0)) {
    FUN_baaa1160((int *)param_4,(int)param_3);
  }
  else {
    local_10._4_4_ = *(int *)(param_7 + 0x5cc);
    if ((local_10._4_4_ == 0) && (*(int *)(param_7 + 0x5c8) == 0)) {
      FUN_baaa1160((int *)param_4,(int)param_3);
      FUN_baaa1160((int *)(param_7 + 0x5c8),(int)param_3);
      return 0;
    }
    piVar1 = (int *)(param_7 + 0x5c8);
    iStack_18 = *param_4 + *(int *)(param_7 + 0x5c8);
    local_10._0_4_ = param_4[2] + *(int *)(param_7 + 0x5c8);
    iStack_14 = param_4[1] + local_10._4_4_;
    local_10._4_4_ = param_4[3] + local_10._4_4_;
    FUN_baaa1160(&iStack_18,(int)param_3);
    FUN_baaa1160(piVar1,(int)param_3);
    uVar3 = 0;
    pcVar6 = param_3->Buffer;
    if ((param_3->rdh).nCount != 0) {
      do {
        uVar3 = uVar3 + 1;
        *(int *)pcVar6 = *(int *)pcVar6 - *piVar1;
        *(int *)(pcVar6 + 8) = *(int *)(pcVar6 + 8) - *piVar1;
        *(int *)(pcVar6 + 4) = *(int *)(pcVar6 + 4) - *(int *)(param_7 + 0x5cc);
        *(int *)(pcVar6 + 0xc) = *(int *)(pcVar6 + 0xc) - *(int *)(param_7 + 0x5cc);
        pcVar6 = pcVar6 + 0x10;
      } while (uVar3 < (param_3->rdh).nCount);
      return 0;
    }
  }
  return 0;
}


