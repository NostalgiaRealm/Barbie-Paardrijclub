
/* ==== relocation_candidate_001013b4 @ 001013b4 ==== 
 * signature: undefined relocation_candidate_001013b4(void)
 * body: 001013b4-001014de
 */

uint relocation_candidate_001013b4(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  param_1 = param_1 * 0x78;
  if (*(int *)(BYTE_ARRAY_0010029c + param_1 + 0x13c) == 0) {
    local_8 = 0x80004001;
  }
  else {
    puVar1 = (uint *)(BYTE_ARRAY_0010029c + param_1 + 0x140);
    local_10 = *puVar1;
    if (((param_2 & 1) != 0) && ((local_10 & 1) != 0)) {
      iVar2 = *(int *)(BYTE_ARRAY_0010029c + param_1 + 0x144);
      if ((iVar2 == 0) ||
         (iVar2 = iVar2 + -1, *(int *)(BYTE_ARRAY_0010029c + param_1 + 0x144) = iVar2, iVar2 == 0))
      {
        *(byte *)puVar1 = (byte)*puVar1 & 0xfe;
      }
    }
    uVar4 = 4;
    uVar5 = 8;
    local_8 = 0;
    if (*(int *)(BYTE_ARRAY_0010029c + param_1 + 0x134) != 0) {
      local_c = 0;
      do {
        iVar2 = *(int *)(BYTE_ARRAY_0010029c + param_1 + 0x128) + local_c;
        if ((((param_2 & uVar4) != 0) && ((*puVar1 & uVar4) != 0)) &&
           ((*(int *)(iVar2 + 0x7c) == 0 ||
            (iVar3 = *(int *)(iVar2 + 0x7c) + -1, *(int *)(iVar2 + 0x7c) = iVar3, iVar3 == 0)))) {
          *puVar1 = *puVar1 & ~uVar4;
        }
        if ((((param_2 & uVar5) != 0) && ((*puVar1 & uVar5) != 0)) &&
           ((*(int *)(iVar2 + 0x80) == 0 ||
            (iVar3 = *(int *)(iVar2 + 0x80) + -1, *(int *)(iVar2 + 0x80) = iVar3, iVar3 == 0)))) {
          *(undefined4 *)(iVar2 + 0x84) = 0;
          *puVar1 = *puVar1 & ~uVar5;
        }
        uVar4 = uVar4 << 2;
        local_8 = local_8 + 1;
        uVar5 = uVar5 << 2;
        local_c = local_c + 0xb4;
      } while (local_8 < *(uint *)(BYTE_ARRAY_0010029c + param_1 + 0x134));
    }
    if ((param_2 & local_10) == 0) {
      local_8 = 0;
    }
    else {
      local_24 = 0x14;
      local_20 = *puVar1;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      if ((BYTE_ARRAY_0010029c[param_1 + 0x11c] & 0x10) == 0) {
        local_8 = relocation_candidate_00100ee4
                            (*(undefined4 *)(BYTE_ARRAY_0010029c + param_1 + 0x160),
                             *(undefined4 *)(BYTE_ARRAY_0010029c + param_1 + 0x120),&local_24,0);
      }
    }
  }
  return local_8;
}


