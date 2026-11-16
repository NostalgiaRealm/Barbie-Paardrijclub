
/* ==== sub_00307094 @ 00307094 ==== 
 * signature: undefined sub_00307094(void)
 * body: 00307094-003073f1
 */

undefined4
sub_00307094(int *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  byte bVar12;
  int *local_8;
  uint local_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar12 = 0;
  *param_5 = 4;
  if ((((param_2 != 0x7c) || (param_4 != 4)) || (param_1 == (int *)0x0)) ||
     (uVar4 = *param_1 - 1, 8 < uVar4)) goto LAB_003073de;
  iVar9 = uVar4 * 0x78;
  pbVar1 = BYTE_ARRAY_0010029c + iVar9 + 0x128;
  puVar11 = (undefined4 *)(param_1[1] * 0xb4 + *(int *)pbVar1);
  if ((param_1[3] & 2U) != 0) {
    if (puVar11[0x1f] != 0) {
      puVar11[0x1f] = 1;
      relocation_candidate_001013b4(uVar4,4 << ((char)param_1[1] * '\x02' & 0x1fU));
    }
    if (puVar11[0x20] != 0) {
      puVar11[0x20] = 1;
      relocation_candidate_001013b4(uVar4,8 << ((char)param_1[1] * '\x02' & 0x1fU));
    }
    if (puVar11[0x2c] != 0) {
      uVar5 = relocation_candidate_00100dbe(param_1[1],uVar4);
      relocation_candidate_00100e2a(uVar4,0x200,uVar5);
    }
    pbVar2 = BYTE_ARRAY_0010029c + iVar9 + 0x138;
    *(int *)pbVar2 = *(int *)pbVar2 + -1;
    if (*(int *)pbVar2 == 0) {
      relocation_candidate_0010332c(*(int *)pbVar1,0);
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
    }
    else {
      for (iVar9 = 0x2d; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + (uint)bVar12 * -2 + 1;
      }
    }
    *param_3 = 0;
    return 0;
  }
  if (((param_1[3] & 1U) != 0) && (*(int *)pbVar1 == 0)) {
    iVar6 = relocation_candidate_00103324(*(int *)(BYTE_ARRAY_0010029c + iVar9 + 0x134) * 0xb4,1);
    *(int *)pbVar1 = iVar6;
    if (iVar6 == 0) {
      *param_3 = 0x8007000e;
      return 0;
    }
    iVar3 = param_1[1];
    *(int *)(BYTE_ARRAY_0010029c + iVar9 + 0x138) =
         *(int *)(BYTE_ARRAY_0010029c + iVar9 + 0x138) + 1;
    puVar11 = (undefined4 *)(iVar3 * 0xb4 + iVar6);
  }
  uVar10 = param_1[3];
  if ((uVar10 & 4) != 0) {
    if (((puVar11[9] & 8) == 0) || ((uVar10 & 8) != 0)) {
      if (((puVar11[9] & 8) == 0) && ((uVar10 & 8) != 0)) {
        relocation_candidate_001011ee(uVar4,4 << ((char)param_1[1] * '\x02' & 0x1fU),0);
      }
    }
    else {
      relocation_candidate_001013b4(uVar4,4 << ((char)param_1[1] * '\x02' & 0x1fU));
    }
    if ((*(byte *)(param_1 + 2) & 1) == 0) {
      if ((param_1[8] != 0) && (iVar9 = relocation_candidate_001011b6(param_1[8],uVar4), iVar9 == 0)
         ) {
LAB_003073de:
        *param_3 = 0x80070057;
        return 0;
      }
      puVar11[0xb] = param_1[8];
      if ((param_1[0x12] != 0) &&
         (iVar9 = relocation_candidate_001011b6(param_1[0x12],uVar4), iVar9 == 0))
      goto LAB_003073de;
      puVar11[0x15] = param_1[0x12];
    }
    else {
      local_4 = 0;
      if (param_1[7] != 0) {
        piVar8 = puVar11 + 0xb;
        piVar7 = param_1 + 8;
        do {
          iVar9 = relocation_candidate_001011b6(*piVar7,uVar4);
          if (iVar9 == 0) goto LAB_003073de;
          iVar9 = *piVar7;
          local_4 = local_4 + 1;
          piVar7 = piVar7 + 1;
          *piVar8 = iVar9;
          piVar8[10] = 0;
          piVar8 = piVar8 + 1;
        } while (local_4 < (uint)param_1[7]);
      }
      piVar8 = param_1 + 0x12;
      if ((*piVar8 != 0) && (uVar10 = 0, param_1[7] != 0)) {
        local_8 = puVar11 + 0x15;
        do {
          iVar9 = relocation_candidate_001011b6(*piVar8,uVar4);
          if (iVar9 == 0) goto LAB_003073de;
          iVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          uVar10 = uVar10 + 1;
          *local_8 = iVar9;
          local_8 = local_8 + 1;
        } while (uVar10 < (uint)param_1[7]);
      }
    }
    uVar4 = param_1[3];
    puVar11[9] = uVar4 & 0xffffffdf;
    iVar9 = puVar11[0xb];
    if (((iVar9 != 0) && ((*(byte *)(iVar9 + 4) & 0x80) != 0)) &&
       ((*(byte *)(iVar9 + 0x1e) & 0x20) != 0)) {
      puVar11[9] = uVar4 & 0xffffffdf | 0x20;
    }
    puVar11[10] = param_1[7];
    *puVar11 = 0x24;
    puVar11[1] = param_1[1];
    puVar11[2] = param_1[2];
    puVar11[3] = param_1[4];
    puVar11[4] = param_1[5];
    puVar11[5] = param_1[6];
    puVar11[6] = param_1[0x1c];
    puVar11[7] = param_1[0x1d];
    puVar11[8] = param_1[0x1e];
    if ((*(byte *)(param_1 + 3) & 1) != 0) {
      puVar11[0x22] = 0;
      puVar11[0x23] = 0;
      puVar11[0x24] = 0;
      puVar11[0x25] = 0;
      puVar11[0x26] = 0;
      puVar11[0x27] = 0;
      puVar11[0x28] = 0;
      puVar11[0x29] = 0;
      puVar11[0x2a] = 0;
      puVar11[0x2b] = 0;
      puVar11[0x2c] = 0;
    }
  }
  *param_3 = 0;
  return 0;
}


