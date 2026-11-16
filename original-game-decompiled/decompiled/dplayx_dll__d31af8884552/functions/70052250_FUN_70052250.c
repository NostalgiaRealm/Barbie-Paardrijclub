
/* ==== FUN_70052250 @ 70052250 ==== 
 * signature: int __cdecl FUN_70052250(int param_1, undefined4 param_2, int param_3, uint param_4)
 * body: 70052250-70052479
 */

int __cdecl FUN_70052250(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  SIZE_T SVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  LPVOID pvVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  bool bVar17;
  bool bVar18;
  
  bVar17 = &stack0x00000000 == (undefined1 *)0x8;
  iVar6 = 0x10;
  pcVar9 = (char *)(param_3 + 8);
  pcVar13 = "";
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar17 = *pcVar9 == *pcVar13;
    pcVar9 = pcVar9 + 1;
    pcVar13 = pcVar13 + 1;
  } while (bVar17);
  if (!bVar17) {
    iVar6 = 0x10;
    pcVar9 = (char *)(param_3 + 8);
    pcVar13 = (char *)(*(int *)(param_1 + 0x34) + 0x18);
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar17 = *pcVar9 == *pcVar13;
      pcVar9 = pcVar9 + 1;
      pcVar13 = pcVar13 + 1;
    } while (bVar17);
    if (!bVar17) {
      return 0;
    }
  }
  uVar3 = *(uint *)(param_3 + 4) >> 0x10;
  psVar2 = *(short **)(*(int *)(param_1 + 0x34) + 0x34);
  if (psVar2 != (short *)0x0) {
    iVar6 = FUN_700448b0(psVar2);
    if ((1 < iVar6) &&
       (((uVar3 == 1 || ((*(uint *)(param_3 + 0x1c) & 0x40) == 0)) ||
        ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x200) != 0)))) {
      iVar6 = *(int *)(param_3 + 0x18);
      if (iVar6 == 0) {
        return 0;
      }
      piVar10 = *(int **)(*(int *)(param_1 + 0x34) + 0x34);
      uVar4 = FUN_700448b0((short *)piVar10);
      uVar7 = (uVar4 & 0x7fffffff) >> 1;
      bVar17 = uVar7 == 0;
      piVar14 = (int *)(param_3 + iVar6);
      do {
        piVar11 = piVar10;
        piVar15 = piVar14;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        piVar15 = piVar14 + 1;
        piVar11 = piVar10 + 1;
        bVar17 = *piVar10 == *piVar14;
        piVar10 = piVar11;
        piVar14 = piVar15;
      } while (bVar17);
      bVar18 = false;
      if (bVar17) {
        uVar4 = uVar4 * 2 & 3;
        bVar18 = uVar4 == 0;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          bVar18 = (char)*piVar11 == (char)*piVar15;
          piVar11 = (int *)((int)piVar11 + 1);
          piVar15 = (int *)((int)piVar15 + 1);
        } while (bVar18);
      }
      if (!bVar18) {
        return 0;
      }
    }
  }
  if ((6 < uVar3) && ((*(uint *)(param_3 + 0x1c) & 2) == 0)) {
    iVar6 = *(int *)(param_1 + 0x34);
    if ((*(uint *)(iVar6 + 0x28) != 0) && (*(uint *)(iVar6 + 0x28) <= *(uint *)(iVar6 + 0x2c))) {
      return 0;
    }
    if ((*(uint *)(iVar6 + 4) & 1) != 0) {
      return 0;
    }
    if ((*(uint *)(iVar6 + 4) & 0x20) != 0) {
      return 0;
    }
  }
  uVar4 = FUN_700448b0(*(short **)(*(int *)(param_1 + 0x34) + 0x30));
  uVar3 = uVar4 * 2;
  SVar1 = *(int *)(param_1 + 0x40) + 0x5c + uVar3;
  pvVar5 = (LPVOID)FUN_70057b90(SVar1);
  if (pvVar5 == (LPVOID)0x0) {
    return -0x7ff8fff2;
  }
  puVar8 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)pvVar5);
  *puVar8 = 0x79616c70;
  puVar8[1] = 0x70001;
  puVar12 = *(undefined4 **)(param_1 + 0x34);
  if (((puVar12[1] & 0x100) == 0) || ((param_4 & 0x20) != 0)) {
    puVar16 = puVar8 + 2;
    for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar16 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar16 = puVar16 + 1;
    }
  }
  else {
    puVar8[2] = *puVar12;
    puVar8[3] = 0x100;
    iVar6 = *(int *)(param_1 + 0x34);
    puVar8[4] = *(undefined4 *)(iVar6 + 8);
    puVar8[5] = *(undefined4 *)(iVar6 + 0xc);
    puVar8[6] = *(undefined4 *)(iVar6 + 0x10);
    puVar8[7] = *(undefined4 *)(iVar6 + 0x14);
    iVar6 = *(int *)(param_1 + 0x34);
    puVar8[8] = *(undefined4 *)(iVar6 + 0x18);
    puVar8[9] = *(undefined4 *)(iVar6 + 0x1c);
    puVar8[10] = *(undefined4 *)(iVar6 + 0x20);
    puVar8[0xb] = *(undefined4 *)(iVar6 + 0x24);
    puVar8[0x10] = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x38);
  }
  if (uVar3 != 0) {
    puVar12 = *(undefined4 **)(*(int *)(param_1 + 0x34) + 0x30);
    puVar16 = puVar8 + 0x17;
    for (uVar4 = (uVar4 & 0x7fffffff) >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar16 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar16 = puVar16 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar16 = *(undefined1 *)puVar12;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
      puVar16 = (undefined4 *)((int)puVar16 + 1);
    }
    puVar8[0x16] = 0x5c;
  }
  puVar8[0xf] = 0;
  puVar8[0xe] = 0;
  iVar6 = FUN_700519e0(param_1,pvVar5,SVar1,param_2);
  FUN_70057c00(pvVar5);
  return iVar6;
}


