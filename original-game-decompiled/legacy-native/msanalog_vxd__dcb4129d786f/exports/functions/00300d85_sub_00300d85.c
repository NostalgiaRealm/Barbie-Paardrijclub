
/* ==== sub_00300d85 @ 00300d85 ==== 
 * signature: undefined sub_00300d85(void)
 * body: 00300d85-00300f1a
 */

void sub_00300d85(int param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  byte local_c;
  byte local_6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(param_1 + 0x28) = 0x148;
  *(undefined4 *)(param_1 + 0x2c) = 0x148;
  *(undefined4 *)(param_1 + 0x30) = 0x148;
  *(undefined4 *)(param_1 + 0x34) = 0x148;
  *(undefined4 *)(param_1 + 0x58) = 0;
  bVar2 = BYTE_ARRAY_00100070[(param_2 & 0x380) >> 7];
  *(uint *)(param_1 + 0x18) = (uint)BYTE_ARRAY_00100070[bVar2 + 0x20];
  pbVar1 = (byte *)(param_1 + 8);
  bVar3 = BYTE_ARRAY_00100070[((param_2 & 0x1c00) >> 10) + 8];
  *(uint *)(param_1 + 0x1c) = (uint)BYTE_ARRAY_00100070[bVar3 + 0x20];
  if (param_3 == 0) {
    pbVar1[0] = 3;
    pbVar1[1] = 0;
    pbVar1[2] = 1;
    pbVar1[3] = 0;
  }
  else {
    pbVar1[0] = 3;
    pbVar1[1] = 4;
    pbVar1[2] = 1;
    pbVar1[3] = 0;
  }
  if ((param_2 & 1) == 0) {
    local_6 = 0;
    *(undefined4 *)(param_1 + 0x24) = 4;
  }
  else {
    *pbVar1 = *pbVar1 | 4;
    local_6 = BYTE_ARRAY_00100070[((param_2 & 0xe000) >> 0xd) + 0x18];
    *(uint *)(param_1 + 0x24) = (uint)BYTE_ARRAY_00100070[local_6 + 0x20];
  }
  if ((param_2 & 0x80000) == 0) {
    *(undefined4 *)(param_1 + 0x20) = 4;
    bVar7 = 0;
  }
  else {
    *pbVar1 = *pbVar1 | 8;
    bVar7 = BYTE_ARRAY_00100070[((param_2 & 0x700000) >> 0x14) + 0x10];
    *(uint *)(param_1 + 0x20) = (uint)BYTE_ARRAY_00100070[bVar7 + 0x20];
  }
  if (((param_2 & 2) != 0) && ((param_2 & 8) != 0)) {
    if (*(int *)(param_1 + 0x24) == 4) {
      *pbVar1 = *pbVar1 | 4;
      local_6 = BYTE_ARRAY_00100070[((param_2 & 0x70000) >> 0x10) + 0x18];
      *(uint *)(param_1 + 0x24) = (uint)BYTE_ARRAY_00100070[local_6 + 0x20];
    }
    else {
      *pbVar1 = *pbVar1 | 8;
      bVar7 = BYTE_ARRAY_00100070[((param_2 & 0x70000) >> 0x10) + 0x18];
      *(uint *)(param_1 + 0x20) = (uint)BYTE_ARRAY_00100070[bVar7 + 0x20];
    }
  }
  uVar8 = 0;
  do {
    iVar6 = uVar8 << 0x1f;
    local_c = (byte)((int)(uVar8 << 0x1e) >> 0x1f) & bVar3;
    bVar5 = 0;
    if ((uVar8 & 4) != 0) {
      bVar5 = local_6;
    }
    bVar4 = 0;
    if ((uVar8 & 8) != 0) {
      bVar4 = bVar7;
    }
    uVar8 = uVar8 + 1;
    *(byte *)(param_1 + 0x47 + uVar8) = (byte)(iVar6 >> 0x1f) & bVar2 | local_c | bVar5 | bVar4;
  } while (uVar8 < 0x10);
  return;
}


