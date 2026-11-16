
/* ==== relocation_candidate_00101d3b @ 00101d3b ==== 
 * signature: undefined relocation_candidate_00101d3b(void)
 * body: 00101d3b-00101fb6
 */

undefined4
relocation_candidate_00101d3b
          (undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  int local_38;
  uint local_34;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined1 local_10 [4];
  uint local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if (((((param_2 != 0x10) || (param_4 != 4)) || (param_1 == (undefined4 *)0x0)) ||
      (local_8 = sub_00100d64(*param_1), 8 < local_8)) ||
     (((param_1[2] & 1) != 0 && ((param_1[2] & 2) != 0)))) {
    *param_3 = -0x7ff8ffa9;
    return 0;
  }
  if ((BYTE_ARRAY_0010029c[local_8 * 0x78 + 0x11c] & 8) != 0) {
    *param_3 = -0x7fffbfff;
    return 0;
  }
  if (*(int *)(BYTE_ARRAY_0010029c + local_8 * 0x78 + 0x13c) == 0) {
    *param_3 = -0x7fffbfff;
    return 0;
  }
  local_20 = *param_1;
  local_1c = param_1[1];
  relocation_candidate_00101cde(&local_20,8,&local_38,0xc,local_10);
  iVar1 = relocation_candidate_00100d8d(param_1[1],local_8);
  if (local_38 != 0) {
    *param_3 = local_38;
    return 0;
  }
  uVar3 = param_1[2];
  if ((local_34 & uVar3) != uVar3) {
    *param_3 = -0x7789ffd8;
    return 0;
  }
  if ((((uVar3 & 1) != 0) && ((*(byte *)(iVar1 + 0x1e) & 0x20) != 0)) ||
     (((uVar3 & 2) != 0 && ((*(byte *)(iVar1 + 0x1e) & 0x20) == 0)))) {
    *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) | 1;
    *param_3 = 0;
    return 0;
  }
  bVar6 = false;
  iVar5 = 0;
  if (*(int *)(iVar1 + 0x34) != -1) {
    iVar5 = *(int *)(iVar1 + 0x34) * 0xb4 + *(int *)(BYTE_ARRAY_0010029c + local_8 * 0x78 + 0x128);
    bVar6 = *(int *)(iVar5 + 0x88) + 1U < (uint)param_1[3];
    if (bVar6) {
      *(uint *)(iVar5 + 0xa8) = uVar3;
      *(undefined4 *)(iVar5 + 0xac) = param_1[3];
    }
  }
  if (bVar6) goto LAB_00101f9a;
  local_c = *(uint *)(iVar1 + 0x1c);
  if ((param_1[2] & 1) == 0) {
    if ((param_1[2] & 2) != 0) {
      uVar3 = local_c & 0xffdfffff;
      goto LAB_00101ebc;
    }
  }
  else {
    uVar3 = local_c | 0x200000;
LAB_00101ebc:
    *(uint *)(iVar1 + 0x1c) = uVar3;
  }
  local_18 = 8;
  local_2c = 0xc;
  local_28 = 0;
  local_14 = iVar1;
  iVar2 = relocation_candidate_00100ee4
                    (*(undefined4 *)(BYTE_ARRAY_0010029c + local_8 * 0x78 + 0x16c),
                     *(undefined4 *)(BYTE_ARRAY_0010029c + local_8 * 0x78 + 0x120),&local_18,
                     &local_2c);
  if (iVar2 != 0) {
    *(uint *)(iVar1 + 0x1c) = local_c;
    *param_3 = iVar2;
    return 0;
  }
  *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) | 1;
  if (iVar5 != 0) {
    if ((*(byte *)(iVar1 + 0x1e) & 0x20) == 0) {
      *(byte *)(iVar5 + 0x24) = *(byte *)(iVar5 + 0x24) & 0xdf;
    }
    else {
      *(byte *)(iVar5 + 0x24) = *(byte *)(iVar5 + 0x24) | 0x20;
    }
  }
  if (local_28 != 0) {
    if (iVar5 == 0) goto LAB_00101f9a;
    if (((*(byte *)(iVar5 + 8) & 1) != 0) && ((*(uint *)(iVar5 + 0x24) & 0x10) == 0)) {
      *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 0x10;
      if (local_24 < *(uint *)(iVar5 + 0x28)) {
        *(uint *)(iVar5 + 0xa4) = local_24;
      }
      else {
        *(undefined4 *)(iVar5 + 0xa4) = 0;
      }
    }
  }
  if ((iVar5 != 0) && (uVar3 = 0, *(int *)(iVar5 + 0x28) != 0)) {
    piVar4 = (int *)(iVar5 + 0x2c);
    do {
      iVar1 = *piVar4;
      if ((param_1[2] & 1) == 0) {
        if ((param_1[2] & 2) != 0) {
          *(byte *)(iVar1 + 0x1e) = *(byte *)(iVar1 + 0x1e) & 0xdf;
        }
      }
      else {
        *(byte *)(iVar1 + 0x1e) = *(byte *)(iVar1 + 0x1e) | 0x20;
      }
      piVar4 = piVar4 + 1;
      uVar3 = uVar3 + 1;
      *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) | 1;
    } while (uVar3 < *(uint *)(iVar5 + 0x28));
  }
LAB_00101f9a:
  *param_3 = 0;
  return 0;
}


