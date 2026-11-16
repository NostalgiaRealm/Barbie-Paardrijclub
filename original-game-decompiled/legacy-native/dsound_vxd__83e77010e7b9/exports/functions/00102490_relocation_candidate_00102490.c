
/* ==== relocation_candidate_00102490 @ 00102490 ==== 
 * signature: undefined relocation_candidate_00102490(void)
 * body: 00102490-00102616
 */

undefined4
relocation_candidate_00102490
          (undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 0x10;
  if ((((param_2 != 8) || (param_4 != 0x10)) || (param_1 == (undefined4 *)0x0)) ||
     ((uVar1 = sub_00100d64(*param_1), 8 < uVar1 ||
      (sub_00100dce(param_1[1],&local_c,&local_8), local_c == -1)))) {
    *param_3 = -0x7ff8ffa9;
    return 0;
  }
  iVar4 = uVar1 * 0x78;
  iVar3 = *(int *)(BYTE_ARRAY_0010029c + iVar4 + 0x128) + local_c * 0xb4;
  if ((*(byte *)(iVar3 + 8) & 1) == 0) {
    *param_3 = -0x7789ffd8;
    return 0;
  }
  local_2c = 8;
  local_14 = 8;
  local_28 = iVar3;
  iVar2 = relocation_candidate_00100ee4
                    (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x17c),
                     *(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x120),&local_2c,&local_14);
  if (iVar2 != 0) {
    *param_3 = iVar2;
    return 0;
  }
  local_10 = (uint)(local_10 == 0);
  if ((*(byte *)(iVar3 + 0x24) & 0x10) == 0) {
    local_24 = 8;
    local_1c = 8;
    local_18 = 0;
    local_20 = iVar3;
    relocation_candidate_00100ee4
              (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x188),
               *(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x120),&local_24,&local_1c);
    local_8 = local_18;
  }
  else {
    local_8 = *(int *)(iVar3 + 0xa4);
    if (((*(byte *)(iVar3 + 0x9c) & 8) != 0) &&
       (local_8 = local_8 + 1, *(int *)(iVar3 + 0x28) == local_8)) {
      local_8 = 0;
    }
    if ((*(byte *)(iVar3 + 0xa0) & 2) == 0) {
      if (local_8 == 0) {
        local_8 = *(int *)(iVar3 + 0x28) + -1;
      }
      else {
        local_8 = local_8 + -1;
      }
    }
  }
  param_3[1] = *(int *)(iVar3 + 0x2c + local_8 * 4) + 4;
  iVar3 = *(int *)(iVar3 + local_8 * 4 + 0x54);
  param_3[3] = local_10;
  param_3[2] = iVar3 + 4;
  *param_3 = 0;
  return 0;
}


