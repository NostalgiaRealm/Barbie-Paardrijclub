
/* ==== FUN_700653d0 @ 700653d0 ==== 
 * signature: undefined4 __cdecl FUN_700653d0(int param_1, LPPROCESS_INFORMATION param_2)
 * body: 700653d0-700655ee
 */

undefined4 __cdecl FUN_700653d0(int param_1,LPPROCESS_INFORMATION param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  LPCWSTR pWVar5;
  BOOL BVar6;
  uint uVar7;
  LPCWSTR pWVar8;
  undefined4 uVar9;
  LPCWSTR pWVar10;
  char *pcVar11;
  _STARTUPINFOW *p_Var12;
  bool bVar13;
  LPCWSTR local_78;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  short *local_54;
  short *local_50;
  short *local_4c;
  LPCWSTR local_48;
  _STARTUPINFOW local_44;
  
  local_78 = (LPCWSTR)0x0;
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 8), iVar1 == 0)) {
    return 0x8877041a;
  }
  local_68 = *(undefined4 *)(iVar1 + 0x18);
  local_64 = *(undefined4 *)(iVar1 + 0x1c);
  local_60 = *(undefined4 *)(iVar1 + 0x20);
  local_5c = *(undefined4 *)(iVar1 + 0x24);
  iVar1 = FUN_70065220((char *)&local_68);
  if (iVar1 == 0) {
    return 0x8877041a;
  }
  uVar2 = FUN_700448b0(local_50);
  uVar3 = FUN_700448b0(local_54);
  uVar4 = uVar3 + uVar2;
  pWVar5 = (LPCWSTR)FUN_70057b90(uVar4 * 2);
  if (pWVar5 == (LPCWSTR)0x0) {
    uVar9 = 0x8007000e;
  }
  else {
    pWVar8 = pWVar5;
    if (uVar2 != 0) {
      pWVar10 = pWVar5;
      for (uVar7 = (uVar2 & 0x7fffffff) >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pWVar10 = *(undefined4 *)local_50;
        local_50 = local_50 + 2;
        pWVar10 = pWVar10 + 2;
      }
      pWVar8 = pWVar5 + (uVar2 - 1);
      uVar2 = uVar2 * 2 & 3;
      bVar13 = uVar2 == 0;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(char *)pWVar10 = (char)*local_50;
        local_50 = (short *)((int)local_50 + 1);
        pWVar10 = (LPCWSTR)((int)pWVar10 + 1);
      }
      iVar1 = 2;
      pWVar10 = pWVar8 + -1;
      pcVar11 = (char *)&DAT_700676ec;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar13 = (char)*pWVar10 == *pcVar11;
        pWVar10 = (LPCWSTR)((int)pWVar10 + 1);
        pcVar11 = pcVar11 + 1;
      } while (bVar13);
      if (!bVar13) {
        *pWVar8 = DAT_700676ec;
        pWVar8 = pWVar8 + 1;
      }
    }
    for (uVar2 = (uVar3 & 0x7fffffff) >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined4 *)pWVar8 = *(undefined4 *)local_54;
      local_54 = local_54 + 2;
      pWVar8 = pWVar8 + 2;
    }
    for (uVar2 = uVar3 * 2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)pWVar8 = (char)*local_54;
      local_54 = (short *)((int)local_54 + 1);
      pWVar8 = (LPCWSTR)((int)pWVar8 + 1);
    }
    uVar2 = FUN_700448b0(local_4c);
    local_78 = (LPCWSTR)FUN_70057b90((uVar2 + uVar4) * 2);
    if (local_78 == (LPCWSTR)0x0) {
      uVar9 = 0x8007000e;
    }
    else {
      pWVar8 = pWVar5;
      pWVar10 = local_78;
      for (uVar3 = (uVar4 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pWVar10 = *(undefined4 *)pWVar8;
        pWVar8 = pWVar8 + 2;
        pWVar10 = pWVar10 + 2;
      }
      for (uVar3 = uVar4 * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(char *)pWVar10 = (char)*pWVar8;
        pWVar8 = (LPCWSTR)((int)pWVar8 + 1);
        pWVar10 = (LPCWSTR)((int)pWVar10 + 1);
      }
      if (uVar2 != 0) {
        local_78[uVar4 - 1] = DAT_70067cc8;
        pWVar8 = local_78 + (uVar4 - 1) + 1;
        for (uVar3 = (uVar2 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pWVar8 = *(undefined4 *)local_4c;
          local_4c = local_4c + 2;
          pWVar8 = pWVar8 + 2;
        }
        for (uVar2 = uVar2 * 2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(char *)pWVar8 = (char)*local_4c;
          local_4c = (short *)((int)local_4c + 1);
          pWVar8 = (LPCWSTR)((int)pWVar8 + 1);
        }
      }
      p_Var12 = &local_44;
      for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
        p_Var12->cb = 0;
        p_Var12 = (_STARTUPINFOW *)&p_Var12->lpReserved;
      }
      local_44.cb = 0x44;
      uVar9 = 0;
      BVar6 = FUN_70044f40(pWVar5,local_78,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,
                           0x4000014,(LPVOID)0x0,local_48,&local_44,param_2);
      if (BVar6 == 0) {
        uVar9 = 0x887703f2;
        GetLastError();
      }
    }
  }
  if (pWVar5 != (LPCWSTR)0x0) {
    FUN_70057c00(pWVar5);
  }
  if (local_78 != (LPCWSTR)0x0) {
    FUN_70057c00(local_78);
  }
  FUN_700651b0((int)&local_68);
  return uVar9;
}


