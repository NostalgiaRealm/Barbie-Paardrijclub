
/* ==== sub_00306ebf @ 00306ebf ==== 
 * signature: undefined sub_00306ebf(void)
 * body: 00306ebf-00307023
 */

undefined4
sub_00306ebf(int *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_8;
  int local_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 0x70) && (param_4 == 4)) && (param_1 != (int *)0x0)) &&
     ((uVar4 = *param_1 - 1, uVar4 < 9 &&
      (iVar2 = relocation_candidate_001011b6(param_1[1],uVar4), iVar2 != 0)))) {
    iVar2 = param_1[1];
    if ((param_1[0x10] == 0) && ((*(byte *)(iVar2 + 0x5c) & 2) != 0)) {
      local_8 = 8;
      local_4 = iVar2;
      do {
        iVar3 = relocation_candidate_00100ee4
                          (*(undefined4 *)(BYTE_ARRAY_0010029c + uVar4 * 0x78 + 400),
                           *(undefined4 *)(BYTE_ARRAY_0010029c + uVar4 * 0x78 + 0x120),&local_8,0);
      } while (iVar3 == -0x7789fde4);
    }
    if (((*(byte *)(param_1 + 3) & 0x80) != 0) && (param_1[0xf] != -1)) {
      iVar3 = *(int *)(BYTE_ARRAY_0010029c + uVar4 * 0x78 + 0x128) + param_1[0xf] * 0xb4;
      if ((*(byte *)((int)param_1 + 0x26) & 0x20) == 0) {
        pbVar1 = (byte *)(iVar3 + 0x24);
        *pbVar1 = *pbVar1 & 0xdf;
      }
      else {
        pbVar1 = (byte *)(iVar3 + 0x24);
        *pbVar1 = *pbVar1 | 0x20;
      }
    }
    *(int *)(iVar2 + 4) = param_1[3];
    *(int *)(iVar2 + 8) = param_1[4];
    *(int *)(iVar2 + 0xc) = param_1[5];
    *(int *)(iVar2 + 0x10) = param_1[6];
    *(int *)(iVar2 + 0x14) = param_1[7];
    *(int *)(iVar2 + 0x18) = param_1[8];
    *(int *)(iVar2 + 0x1c) = param_1[9];
    *(int *)(iVar2 + 0x20) = param_1[10];
    *(int *)(iVar2 + 0x24) = param_1[0xb];
    *(int *)(iVar2 + 0x28) = param_1[0xc];
    *(int *)(iVar2 + 0x2c) = param_1[0xd];
    *(int *)(iVar2 + 0x30) = param_1[0xe];
    *(int *)(iVar2 + 0x34) = param_1[0xf];
    *(int *)(iVar2 + 0x68) = param_1[0x19];
    *(int *)(iVar2 + 0x6c) = param_1[0x1a];
    *(int *)(iVar2 + 0x70) = param_1[0x1b];
    *(int *)(iVar2 + 0x38) = param_1[0x10];
    *(int *)(iVar2 + 0x3c) = param_1[0x11];
    *(int *)(iVar2 + 0x40) = param_1[0x12];
    *param_3 = 0;
    return 0;
  }
  *param_3 = 0x80070057;
  return 0;
}


