
/* ==== FUN_baacc6f0 @ baacc6f0 ==== 
 * signature: bool __cdecl FUN_baacc6f0(int * param_1)
 * body: baacc6f0-baaccafc
 */

bool __cdecl FUN_baacc6f0(int *param_1)

{
  DWORD *pDVar1;
  int iVar2;
  int iVar3;
  DWORD *pDVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  DWORD *pDVar14;
  undefined4 *puVar15;
  _union_530 *p_Var16;
  undefined4 *puVar17;
  undefined8 uVar18;
  bool local_fc;
  undefined4 local_e8 [5];
  LPVOID local_d4;
  uint local_d0;
  undefined4 local_c4;
  _union_530 local_a0;
  undefined4 *local_9c;
  uint local_88;
  uint local_80;
  undefined4 local_58;
  
  local_fc = false;
  bVar6 = false;
  if (DAT_baad9d38 == 0) {
    GetSystemInfo((LPSYSTEM_INFO)&local_a0.s);
    if (local_a0.s.wProcessorArchitecture == 0) {
      DAT_baad9d38 = local_88;
    }
    else {
      DAT_baad9d38 = 1;
    }
  }
  if ((param_1[0xb] & 0x2fdfdffU) != 0) {
    return false;
  }
  if (((param_1[0xb] & 0x20000U) != 0) && (param_1[0xf] != 0xcc0020)) {
    return false;
  }
  pDVar1 = (DWORD *)param_1[1];
  iVar2 = *(int *)(pDVar1[1] + 0x18);
  iVar3 = *(int *)(*(int *)(pDVar1[1] + 0x10) + 0x3c4);
  pDVar4 = (DWORD *)param_1[6];
  uVar7 = param_1[4] - param_1[2];
  uVar10 = param_1[5] - param_1[3];
  if (pDVar4 == (DWORD *)0x0) {
    return false;
  }
  if ((((pDVar1 == pDVar4) && (param_1[2] < param_1[9])) && (param_1[7] < param_1[4])) &&
     ((param_1[3] < param_1[10] && (param_1[8] < param_1[5])))) {
    return false;
  }
  puVar15 = (undefined4 *)pDVar4[1];
  iVar5 = puVar15[6];
  iVar9 = *(int *)(puVar15[4] + 0x3c4);
  uVar8 = param_1[10] - param_1[8];
  uVar13 = param_1[9] - param_1[7];
  uVar18 = CONCAT44(puVar15,local_d4);
  if (((pDVar1[8] & 0x800) == 0) &&
     ((uVar18 = CONCAT44(puVar15,local_d4), (pDVar4[8] & 0x800) == 0 &&
      (uVar18 = CONCAT44(puVar15,local_d4), (*(uint *)(*param_1 + 0x10) & 0x8000000) != 0)))) {
    pDVar14 = pDVar4;
    p_Var16 = &local_a0;
    for (iVar11 = 0x28; iVar11 != 0; iVar11 = iVar11 + -1) {
      p_Var16->dwOemId = *pDVar14;
      pDVar14 = pDVar14 + 1;
      p_Var16 = p_Var16 + 1;
    }
    puVar17 = local_e8;
    for (iVar11 = 0x12; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar17 = *puVar15;
      puVar15 = puVar15 + 1;
      puVar17 = puVar17 + 1;
    }
    local_d0 = (uVar13 + 3 & 0xfffffffc) * iVar9 >> 3;
    uVar18 = FUN_baac8b60(local_d0 * uVar8);
    local_d4 = (LPVOID)uVar18;
    local_c4 = 0;
    if (local_d4 != (LPVOID)0x0) {
      local_9c = local_e8;
      local_58 = 0;
      iVar2 = param_1[2];
      iVar3 = param_1[3];
      local_80 = local_80 | 0x800;
      iVar5 = param_1[4];
      iVar9 = param_1[5];
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = uVar13;
      param_1[5] = uVar8;
      param_1[1] = (int)&local_a0;
      FUN_baaca450(param_1);
      param_1[2] = iVar2;
      param_1[3] = iVar3;
      param_1[4] = iVar5;
      param_1[5] = iVar9;
      param_1[1] = (int)pDVar1;
      iVar2 = param_1[7];
      iVar3 = param_1[8];
      iVar5 = param_1[9];
      iVar9 = param_1[10];
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = uVar13;
      param_1[10] = uVar8;
      param_1[6] = (int)&local_a0;
      FUN_baaca450(param_1);
      param_1[7] = iVar2;
      param_1[8] = iVar3;
      param_1[9] = iVar5;
      param_1[10] = iVar9;
      param_1[6] = (int)pDVar4;
      FUN_baac8b80(local_d4);
      return param_1[0x26] == 0;
    }
  }
  local_d4 = (LPVOID)uVar18;
  if (iVar9 != iVar3) {
    return false;
  }
  if ((((uVar7 != uVar13) || (uVar12 = uVar8, uVar10 != uVar8)) &&
      (uVar12 = uVar7, uVar13 * 2 - uVar7 == 0)) && (uVar12 = uVar8 * 2, uVar12 == uVar10)) {
    bVar6 = true;
  }
  if (((0x1e5 < DAT_baad9d38) && (bVar6)) &&
     (((uVar13 & 3) == 0 && (((param_1[2] & 3U) == 0 && ((param_1[7] & 3U) == 0)))))) {
    uVar18 = FUN_baaccf50(uVar12,(int)((ulonglong)uVar18 >> 0x20));
    if ((int)uVar18 == 0) {
      iVar9 = FUN_baac93e0((int *)pDVar1,param_1 + 2);
      if (iVar9 != 0) {
        iVar11 = FUN_baac93e0((int *)pDVar4,param_1 + 7);
        local_fc = false;
        if (iVar11 != 0) {
          if (iVar3 == 8) {
            FUN_baaccb00(iVar9,iVar2,param_1[2],param_1[3],iVar11,iVar5,param_1[7],param_1[8],uVar13
                         ,uVar8);
          }
          else {
            FUN_baaccbb0(iVar9,iVar2,param_1[2],param_1[3],iVar11,iVar5,param_1[7],param_1[8],uVar13
                         ,uVar8);
          }
          local_fc = true;
          FUN_baac9500((int *)pDVar4);
        }
        FUN_baac9500((int *)pDVar1);
      }
      return local_fc;
    }
  }
  return false;
}


