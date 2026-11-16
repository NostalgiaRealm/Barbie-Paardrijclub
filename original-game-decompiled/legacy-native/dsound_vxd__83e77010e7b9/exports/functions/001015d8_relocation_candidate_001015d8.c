
/* ==== relocation_candidate_001015d8 @ 001015d8 ==== 
 * signature: undefined relocation_candidate_001015d8(void)
 * body: 001015d8-001016ed
 */

undefined4
relocation_candidate_001015d8
          (uint *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  bool bVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uStackY_28;
  uint local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  *param_3 = 0x80070057;
  if (param_2 != 4) {
    return 0;
  }
  if (param_4 != 4) {
    return 0;
  }
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  sub_00100dce(*param_1,&local_c,&local_8);
  puVar7 = &stack0xffffffe8;
  if (*param_1 < 0xd) {
    uVar3 = sub_00100d64(*param_1);
    if (8 < uVar3) {
      return 0;
    }
    pbVar5 = BYTE_ARRAY_0010029c + uVar3 * 0x78 + 0x150;
  }
  else {
    if ((9 < local_c) || (8 < local_8)) {
      bVar1 = false;
      pbVar5 = BYTE_ARRAY_0010029c + 0x124;
      do {
        if (bVar1) goto LAB_00101654;
        if (((pbVar5[-8] & 1) != 0) && (*(int *)pbVar5 != -1)) {
          puVar6 = puVar7 + -4;
          *(int *)(puVar7 + -4) = *(int *)pbVar5;
          *(undefined4 *)(puVar7 + -8) = 0x1016ab;
          iVar4 = relocation_candidate_00103344();
          puVar2 = puVar7 + -4;
          while ((puVar7 = puVar6, iVar4 != 0 && (puVar7 = puVar2, !bVar1))) {
            if ((-4 - iVar4) + *param_1 == 0) {
              bVar1 = true;
              *(int *)(iVar4 + 100) = *(int *)(iVar4 + 100) + -1;
            }
            *(int *)(puVar2 + -4) = iVar4;
            puVar6 = puVar2 + -8;
            *(int *)(puVar2 + -8) = *(int *)pbVar5;
            *(undefined4 *)(puVar2 + -0xc) = 0x1016ce;
            iVar4 = relocation_candidate_00103334();
            puVar2 = puVar2 + -8;
          }
        }
        pbVar5 = pbVar5 + 0x78;
      } while (pbVar5 < BYTE_ARRAY_0010029c + 0x55c);
      if (!bVar1) {
        return 0;
      }
      goto LAB_00101654;
    }
    iVar4 = local_c * 0xb4 + *(int *)(BYTE_ARRAY_0010029c + local_8 * 0x78 + 0x128);
    if (iVar4 == 0) goto LAB_00101654;
    pbVar5 = (byte *)(iVar4 + 0xb0);
  }
  if (*(int *)pbVar5 != 0) {
    *(int *)pbVar5 = *(int *)pbVar5 + -1;
  }
LAB_00101654:
  *param_3 = 0;
  return 0;
}


