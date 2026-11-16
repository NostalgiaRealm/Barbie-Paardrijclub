
/* ==== sub_003048c2 @ 003048c2 ==== 
 * signature: undefined sub_003048c2(void)
 * body: 003048c2-003049c2
 */

int sub_003048c2(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar9 = 0;
  if ((((param_1 < 0x10) && ((BYTE_ARRAY_00100000[param_1 * 0x18 + 0xec3] & 0x80) != 0)) &&
      (iVar4 = param_1 * 200, *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0x1a0) != 0)) &&
     (((BYTE_ARRAY_00100000[iVar4 + 0xe4] & 4) != 0 ||
      (*(int *)(BYTE_ARRAY_00100000 + iVar4 + 0x144) != 0)))) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    iVar4 = param_1 * 0x18;
    if ((BYTE_ARRAY_00100000[iVar4 + 0xec0] & 0x80) == 0) {
      local_8 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xecc) + 8))(param_1,&local_14);
      if (local_8 != 0) {
        pbVar1 = BYTE_ARRAY_00100000 + iVar4 + 0xec8;
        *(undefined4 *)(*(int *)pbVar1 + 8) = local_14;
        *(undefined4 *)(*(int *)pbVar1 + 0xc) = local_c;
        *(undefined4 *)(*(int *)pbVar1 + 0x10) = local_10;
      }
    }
    else {
      local_8 = 1;
    }
    pbVar1 = BYTE_ARRAY_00100000 + iVar4 + 0xec8;
    *param_2 = *(undefined4 *)(*(int *)pbVar1 + 8);
    param_2[2] = *(undefined4 *)(*(int *)pbVar1 + 0xc);
    param_2[1] = *(undefined4 *)(*(int *)pbVar1 + 0x10);
    uVar5 = 0xffffffff;
    pcVar7 = *(char **)(**(int **)(BYTE_ARRAY_00100000 + iVar4 + 0xec4) + 0xc);
    do {
      pcVar8 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar7 + (uint)bVar9 * -2 + 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar2 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar8 + -uVar5;
    pcVar8 = (char *)(param_2 + 3);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + ((uint)bVar9 * -2 + 1) * 4;
      pcVar8 = pcVar8 + ((uint)bVar9 * -2 + 1) * 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + (uint)bVar9 * -2 + 1;
      pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}


