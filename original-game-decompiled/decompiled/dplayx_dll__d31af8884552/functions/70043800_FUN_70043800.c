
/* ==== FUN_70043800 @ 70043800 ==== 
 * signature: uint __cdecl FUN_70043800(int param_1, char * param_2, undefined4 param_3, undefined4 param_4)
 * body: 70043800-700439e8
 */

uint __cdecl FUN_70043800(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  uint uVar3;
  HMODULE pHVar4;
  code *pcVar5;
  BOOL BVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int **ppiVar10;
  bool bVar11;
  int *local_2c;
  int *local_28 [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 local_8;
  uint uStack_4;
  
  bVar2 = false;
  puVar1 = DAT_70067d38;
  if ((DAT_70067d38 == (undefined4 *)0x0) &&
     (uVar3 = DirectPlayEnumerateW(FUN_70043780,0), puVar1 = DAT_70067d38, (int)uVar3 < 0)) {
    return uVar3;
  }
  while (puVar1 != (undefined4 *)0x0) {
    bVar11 = !bVar2;
    if (!bVar11) goto LAB_70043864;
    iVar7 = 0x10;
    pcVar8 = (char *)(puVar1 + 2);
    pcVar9 = param_2;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      bVar11 = *pcVar8 == *pcVar9;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar11);
    if (bVar11) {
      bVar2 = true;
    }
    else {
      puVar1 = (undefined4 *)puVar1[9];
    }
  }
  if (!bVar2) {
    return 0x887700fa;
  }
LAB_70043864:
  *(undefined4 **)(param_1 + 0xb4) = puVar1;
  pHVar4 = (HMODULE)FUN_700449a0((LPCWSTR)puVar1[1]);
  *(HMODULE *)(param_1 + 0x5c) = pHVar4;
  if (pHVar4 == (HMODULE)0x0) {
    return 0x887700fa;
  }
  pcVar5 = (code *)FUN_70044a00(pHVar4,s_SPInit_700673bc);
  if (pcVar5 != (code *)0x0) {
    uVar3 = FUN_70048060(param_1,(int *)&local_2c,0x70067208);
    if ((int)uVar3 < 0) goto LAB_700438a7;
    ppiVar10 = local_28;
    for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *ppiVar10 = (int *)0x0;
      ppiVar10 = ppiVar10 + 1;
    }
    local_28[0] = *(int **)(param_1 + 0x10);
    *local_28[0] = 0x50;
    local_18 = puVar1[7];
    local_28[3] = puVar1 + 2;
    local_14 = puVar1[8];
    local_28[2] = (int *)*puVar1;
    local_28[1] = local_2c;
    local_c = param_3;
    local_8 = param_4;
    uVar3 = (*pcVar5)(local_28);
    if ((int)uVar3 < 0) goto LAB_700438a7;
    **(undefined4 **)(param_1 + 0x10) = 0x50;
    uVar3 = FUN_70043730(param_1);
    if ((int)uVar3 < 0) goto LAB_700438a7;
    if (0x3ffff < uStack_4) {
      if (uStack_4 == 0x40000) {
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x20;
        DAT_70067d34 = 1;
      }
      *(undefined4 *)(param_1 + 0x40) = uStack_10;
      *(int **)(param_1 + 0xc0) = local_2c;
      uVar3 = FUN_70043790(param_1);
      if (-1 < (int)uVar3) {
        return 0;
      }
      goto LAB_700438a7;
    }
    if ((code *)local_28[0][0x10] != (code *)0x0) {
      (*(code *)local_28[0][0x10])();
    }
  }
  uVar3 = 0x887700fa;
LAB_700438a7:
  if (*(HMODULE *)(param_1 + 0x5c) != (HMODULE)0x0) {
    BVar6 = FreeLibrary(*(HMODULE *)(param_1 + 0x5c));
    if (BVar6 == 0) {
      GetLastError();
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (local_2c != (int *)0x0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    FUN_700486a0(local_2c);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  DAT_70067d34 = 0;
  return uVar3;
}


