
/* ==== FUN_70060ab0 @ 70060ab0 ==== 
 * signature: undefined4 __cdecl FUN_70060ab0(undefined4 * param_1, int param_2)
 * body: 70060ab0-70060c47
 */

undefined4 __cdecl FUN_70060ab0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  LPSTR pCVar8;
  LPSTR pCVar9;
  LPSTR pCVar10;
  CHAR *pCVar11;
  LPSTR local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  puVar5 = (undefined4 *)(param_2 + 8);
  local_8 = (undefined4 *)0x0;
  local_c = (LPSTR)0x0;
  local_4 = (undefined4 *)0x0;
  puVar7 = puVar5;
  puVar6 = param_1;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar6 = puVar6 + 1;
  }
  pCVar9 = (LPSTR)(param_1 + 10);
  puVar6 = (undefined4 *)(param_2 + 0x30);
  puVar7 = puVar6;
  pCVar8 = pCVar9;
  pCVar10 = (LPSTR)0x0;
  if (param_1[2] != 0) {
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pCVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      pCVar8 = pCVar8 + 4;
    }
    puVar7 = (undefined4 *)(param_2 + 0x80);
    param_1[2] = pCVar9;
    pCVar8 = (LPSTR)(param_1 + 0x1e);
    pCVar10 = pCVar9;
    local_8 = puVar6;
  }
  pCVar9 = pCVar8;
  if (param_1[3] != 0) {
    *(undefined4 *)pCVar8 = *puVar7;
    *(undefined4 *)(pCVar8 + 4) = puVar7[1];
    *(undefined4 *)(pCVar8 + 8) = puVar7[2];
    *(undefined4 *)(pCVar8 + 0xc) = puVar7[3];
    param_1[3] = pCVar8;
    pCVar9 = pCVar8 + 0x10;
    local_c = pCVar8;
    local_4 = puVar7;
  }
  if (pCVar10 != (LPSTR)0x0) {
    if (*(int *)(pCVar10 + 0x30) != 0) {
      iVar2 = local_8[0xc];
      iVar1 = FUN_700448b0((LPCWSTR)(iVar2 + (int)puVar5));
      FUN_70054d60(pCVar9,(LPCWSTR)(iVar2 + (int)puVar5),iVar1);
      *(LPSTR *)(pCVar10 + 0x30) = pCVar9;
      pCVar9 = pCVar9 + iVar1;
    }
    if (*(int *)(pCVar10 + 0x34) != 0) {
      iVar2 = local_8[0xd];
      iVar1 = FUN_700448b0((LPCWSTR)(iVar2 + (int)puVar5));
      FUN_70054d60(pCVar9,(LPCWSTR)(iVar2 + (int)puVar5),iVar1);
      *(LPSTR *)(pCVar10 + 0x34) = pCVar9;
      pCVar9 = pCVar9 + iVar1;
    }
  }
  if (local_c != (LPSTR)0x0) {
    if (*(int *)(local_c + 8) != 0) {
      iVar2 = local_4[2];
      iVar1 = FUN_700448b0((LPCWSTR)(iVar2 + (int)puVar5));
      FUN_70054d60(pCVar9,(LPCWSTR)(iVar2 + (int)puVar5),iVar1);
      *(LPSTR *)(local_c + 8) = pCVar9;
      pCVar9 = pCVar9 + iVar1;
    }
    if (*(int *)(local_c + 0xc) != 0) {
      iVar2 = local_4[3];
      iVar1 = FUN_700448b0((LPCWSTR)(iVar2 + (int)puVar5));
      FUN_70054d60(pCVar9,(LPCWSTR)(iVar2 + (int)puVar5),iVar1);
      *(LPSTR *)(local_c + 0xc) = pCVar9;
      pCVar9 = pCVar9 + iVar1;
    }
  }
  if (param_1[8] != 0) {
    uVar4 = *(uint *)(param_2 + 0x2c);
    pCVar11 = (CHAR *)(*(int *)(param_2 + 0x28) + (int)puVar5);
    pCVar8 = pCVar9;
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pCVar8 = *(undefined4 *)pCVar11;
      pCVar11 = pCVar11 + 4;
      pCVar8 = pCVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pCVar8 = *pCVar11;
      pCVar11 = pCVar11 + 1;
      pCVar8 = pCVar8 + 1;
    }
    param_1[8] = pCVar9;
  }
  return 0;
}


