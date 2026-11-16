
/* ==== relocation_candidate_00101ba6 @ 00101ba6 ==== 
 * signature: undefined relocation_candidate_00101ba6(void)
 * body: 00101ba6-00101cdd
 */

undefined4 relocation_candidate_00101ba6(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar4 = relocation_candidate_001011b6(param_2,param_1);
  if (iVar4 == 0) {
    *param_3 = 0x80070057;
    return 0;
  }
  if ((*(byte *)(param_2 + 4) & 0x80) == 0) {
    *param_3 = 0x80070057;
    return 0;
  }
  puVar1 = param_3 + 1;
  pbVar2 = (byte *)(param_3 + 2);
  iVar4 = 0;
  *puVar1 = 0;
  pbVar2[0] = 0;
  pbVar2[1] = 0;
  pbVar2[2] = 0;
  pbVar2[3] = 0;
  if (*(int *)(param_2 + 0x34) != -1) {
    iVar4 = *(int *)(BYTE_ARRAY_0010029c + param_1 * 0x78 + 0x128) + *(int *)(param_2 + 0x34) * 0xb4
    ;
  }
  uVar3 = *(uint *)(param_2 + 0x1c);
  if ((uVar3 & 0x400000) != 0) {
    if ((uVar3 & 0x200000) != 0) {
      pbVar2[0] = 1;
      pbVar2[1] = 0;
      pbVar2[2] = 0;
      pbVar2[3] = 0;
      *puVar1 = 1;
      goto LAB_00101cb5;
    }
    if (iVar4 != 0) {
      if ((*(byte *)(iVar4 + 8) & 8) != 0) {
        pbVar2[0] = 2;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        *puVar1 = 2;
        goto LAB_00101cb5;
      }
      if (iVar4 != 0) goto LAB_00101cb5;
    }
    if ((uVar3 & 0x800000) != 0) {
      pbVar2[0] = 2;
      pbVar2[1] = 0;
      pbVar2[2] = 0;
      pbVar2[3] = 0;
      *puVar1 = 2;
    }
    goto LAB_00101cb5;
  }
  if ((uVar3 & 0x200000) != 0) {
    pbVar2[0] = 1;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
  }
  if (iVar4 == 0) {
LAB_00101c73:
    if ((*(byte *)(param_2 + 0x1e) & 0x80) == 0) {
LAB_00101ca0:
      if ((BYTE_ARRAY_0010029c[param_1 * 0x78 + 0x11c] & 4) != 0) {
        *puVar1 = 1;
      }
      goto LAB_00101cb5;
    }
  }
  else if ((*(byte *)(iVar4 + 8) & 8) == 0) {
    if (iVar4 == 0) goto LAB_00101c73;
    goto LAB_00101ca0;
  }
  *puVar1 = 2;
  if ((BYTE_ARRAY_0010029c[param_1 * 0x78 + 0x11c] & 2) != 0) {
    *puVar1 = 3;
  }
  if (*(int *)pbVar2 == 0) {
    pbVar2[0] = 2;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
  }
LAB_00101cb5:
  if ((*(byte *)(param_2 + 0x5c) & 1) != 0) {
    *pbVar2 = *pbVar2 | 4;
  }
  if (((iVar4 != 0) && ((*(byte *)(iVar4 + 8) & 1) != 0)) && ((*(byte *)(iVar4 + 0x24) & 0x10) != 0)
     ) {
    *pbVar2 = *pbVar2 | 8;
  }
  *param_3 = 0;
  return 0;
}


