
/* ==== FUN_5001ac30 @ 5001ac30 ==== 
 * signature: uint __cdecl FUN_5001ac30(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 5001ac30-5001b08c
 */

uint __cdecl FUN_5001ac30(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  float fVar10;
  int iVar11;
  undefined4 *puVar12;
  float fVar13;
  float *pfVar14;
  float *pfVar15;
  undefined4 *puVar16;
  bool bVar17;
  uint local_24;
  int *local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  float *local_c;
  uint local_8;
  int local_4;
  
  local_c = (float *)0x0;
  local_4 = *(int *)(param_2 + 0xa8);
  local_20 = (int *)0x0;
  uVar7 = *(uint *)(param_2 + 0x9c);
  uVar4 = uVar7 & 7;
  uVar5 = uVar7 & 0x38;
  uVar7 = uVar7 & 0x1c0;
  local_14 = uVar4;
  local_10 = uVar5;
  local_8 = uVar7;
  if (param_3 != 0) {
    uVar2 = *(uint *)(param_3 + 0x54);
    local_14 = uVar2 & 7;
    if (uVar4 <= (uVar2 & 7)) {
      local_14 = uVar4;
    }
    local_10 = uVar2 & 0x38;
    if (uVar5 <= (uVar2 & 0x38)) {
      local_10 = uVar5;
    }
    local_8 = uVar2 & 0x1c0;
    if (uVar7 <= (uVar2 & 0x1c0)) {
      local_8 = uVar7;
    }
  }
  iVar11 = 0;
  local_18 = 0;
  *(undefined4 *)(param_5 + 8) = 0;
  uVar7 = *(uint *)(param_6 + 0x28);
  if (uVar7 == 0) {
    uVar7 = 0;
    for (iVar6 = *(int *)(param_6 + 8); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x50)) {
      uVar4 = *(uint *)(iVar6 + 0x18);
      local_18 = local_18 + 1;
      iVar11 = uVar4 + 1 + iVar11;
      if (uVar7 < uVar4) {
        uVar7 = uVar4;
      }
    }
  }
  else {
    for (iVar6 = *(int *)(param_6 + 8); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x50)) {
      iVar11 = iVar11 + uVar7;
      local_18 = local_18 + 1;
    }
  }
  uVar4 = FUN_50010e20((int *)&local_c,iVar11 << 2);
  if ((uVar4 == 0) && (uVar4 = FUN_50010e20((int *)&local_20,uVar7 << 2), uVar4 == 0)) {
    pfVar15 = local_c;
    for (pfVar3 = *(float **)(param_6 + 8); pfVar3 != (float *)0x0; pfVar3 = (float *)pfVar3[0x14])
    {
      if (*(int *)(param_6 + 0x28) == 0) {
        *pfVar15 = pfVar3[6];
        pfVar15 = pfVar15 + 1;
      }
      iVar11 = 0;
      local_1c = 0;
      if (0 < (int)pfVar3[6]) {
        do {
          if (local_4 == 0) {
            uVar9 = *(undefined4 *)(param_6 + 0x10);
          }
          else {
            uVar9 = *(undefined4 *)(*(int *)((int)pfVar3[8] + iVar11) + 0xc);
          }
          puVar12 = (undefined4 *)0x0;
          if (local_14 != 0) {
            puVar12 = *(undefined4 **)((int)pfVar3[9] + iVar11);
          }
          puVar16 = *(undefined4 **)((int)pfVar3[8] + iVar11);
          iVar6 = FUN_5001b090(param_5,*(int *)(param_2 + 0xb4),puVar16,puVar12,puVar16[4],
                               puVar16[5],uVar9,(int *)((int)local_20 + iVar11));
          uVar4 = DAT_50051afc;
          if (iVar6 != 0) goto LAB_5001b05f;
          iVar11 = iVar11 + 4;
          local_1c = local_1c + 1;
        } while (local_1c < (int)pfVar3[6]);
      }
      if ((local_14 == 0) && (local_10 == 8)) {
        fVar13 = 0.0;
        bVar17 = pfVar3[6] == 0.0;
        if (0 < (int)pfVar3[6]) {
          local_1c = *(int *)(param_5 + 0x10);
          piVar8 = local_20;
          do {
            iVar11 = local_1c + *piVar8 * 0x24;
            if ((((*(uint *)(iVar11 + 0xc) & 0x7fffffff) == 0) &&
                ((*(uint *)(iVar11 + 0x10) & 0x7fffffff) == 0)) &&
               ((*(uint *)(iVar11 + 0x14) & 0x7fffffff) == 0)) {
              FUN_5001b7e0(param_5,local_20[(int)fVar13],*pfVar3,pfVar3[1],pfVar3[2]);
              break;
            }
            piVar8 = piVar8 + 1;
            fVar13 = (float)((int)fVar13 + 1);
          } while ((int)fVar13 < (int)pfVar3[6]);
          bVar17 = pfVar3[6] == fVar13;
        }
        if (bVar17) {
          if (local_4 == 0) {
            uVar9 = *(undefined4 *)(param_6 + 0x10);
          }
          else {
            uVar9 = *(undefined4 *)(*(int *)pfVar3[8] + 0xc);
          }
          puVar12 = *(undefined4 **)pfVar3[8];
          iVar11 = FUN_5001b090(param_5,*(int *)(param_2 + 0xb4),puVar12,pfVar3,puVar12[4],
                                puVar12[5],uVar9,local_20);
          uVar4 = DAT_50051afc;
          if (iVar11 == 0) goto LAB_5001aec5;
          goto LAB_5001b05f;
        }
      }
      else {
LAB_5001aec5:
        fVar13 = 0.0;
      }
      if ((int)fVar13 < (int)pfVar3[6]) {
        iVar11 = (int)fVar13 * 4;
        fVar10 = fVar13;
        pfVar14 = pfVar15;
        do {
          pfVar15 = pfVar14 + 1;
          pfVar1 = (float *)((int)local_20 + iVar11);
          iVar11 = iVar11 + 4;
          fVar10 = (float)((int)fVar10 + 1);
          *pfVar14 = *pfVar1;
          pfVar14 = pfVar15;
        } while ((int)fVar10 < (int)pfVar3[6]);
      }
      if (0 < (int)fVar13) {
        iVar11 = 0;
        pfVar14 = pfVar15;
        do {
          pfVar15 = pfVar14 + 1;
          pfVar1 = (float *)((int)local_20 + iVar11);
          iVar11 = iVar11 + 4;
          fVar13 = (float)((int)fVar13 + -1);
          *pfVar14 = *pfVar1;
          pfVar14 = pfVar15;
        } while (fVar13 != 0.0);
      }
    }
    if (*(int **)(param_5 + 0x18) != (int *)0x0) {
      FUN_5001a9f0(*(int **)(param_5 + 0x18));
    }
    *(undefined4 *)(param_5 + 0x18) = 0;
    FUN_50034b10(*(undefined4 **)(param_5 + 0x1c));
    uVar4 = FUN_5001bd60(param_1,*(uint *)(param_5 + 8),local_18,*(uint *)(param_6 + 0x28),
                         (int)local_c,&local_24);
    if (uVar4 == 0) {
      if (param_4 != 0) {
        uVar4 = FUN_50010e20((int *)(*(int *)(param_4 + 0x14) + local_24 * 4),
                             *(int *)(param_5 + 8) << 2);
        if (uVar4 != 0) goto LAB_5001b05f;
        puVar12 = *(undefined4 **)(param_5 + 0x14);
        puVar16 = *(undefined4 **)(*(int *)(param_4 + 0x14) + local_24 * 4);
        for (uVar7 = *(uint *)(param_5 + 8) & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar16 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar16 = puVar16 + 1;
        }
      }
      uVar4 = FUN_5001bdf0(param_1,local_24,0,*(uint *)(param_5 + 8),*(float **)(param_5 + 0x10));
      if (((uVar4 == 0) &&
          (uVar4 = FUN_5001be70(param_1,local_24,*(uint *)(param_6 + 0x10)), uVar4 == 0)) &&
         ((uVar4 = FUN_5001c000(param_1,local_24,*(int *)(param_6 + 0x14)), uVar4 == 0 &&
          ((uVar4 = FUN_5001c050(param_1,local_24,local_8 + local_14 + local_10), uVar4 == 0 &&
           (uVar4 = FUN_5001bf00(param_1,local_24,*(int *)(param_6 + 0x18)), uVar4 == 0)))))) {
        uVar4 = FUN_5001bf70(param_1,local_24,*(int *)(param_6 + 0x20));
      }
    }
  }
LAB_5001b05f:
  FUN_50010ea0((int)local_c);
  FUN_50010ea0((int)local_20);
  return uVar4;
}


