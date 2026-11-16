
/* ==== relocation_candidate_001011ee @ 001011ee ==== 
 * signature: undefined relocation_candidate_001011ee(void)
 * body: 001011ee-001013b3
 */

uint relocation_candidate_001011ee(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  code *local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar6 = param_1 * 0x78;
  if (*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x13c) == 0) {
    local_8 = 0x80004001;
  }
  else {
    local_c = *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x140);
    uVar7 = 0;
    uVar2 = 8;
    if (*(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x134) != 0) {
      iVar3 = *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128);
      do {
        if ((((param_2 & uVar2) != 0) && ((local_c & uVar2) != 0)) &&
           (*(int *)(iVar3 + 0x84) != param_3)) {
          return 0x88760168;
        }
        uVar2 = uVar2 << 2;
        iVar3 = iVar3 + 0xb4;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x134));
    }
    local_10 = param_2 & 1;
    if (local_10 != 0) {
      *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x144) =
           *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x144) + 1;
      BYTE_ARRAY_0010029c[iVar6 + 0x140] = BYTE_ARRAY_0010029c[iVar6 + 0x140] | 1;
    }
    uVar2 = 4;
    uVar7 = 8;
    iVar3 = 0;
    local_8 = 0;
    if (*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x134) != 0) {
      do {
        iVar4 = *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128) + iVar3;
        if ((param_2 & uVar2) != 0) {
          *(int *)(iVar4 + 0x7c) = *(int *)(iVar4 + 0x7c) + 1;
          *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x140) =
               *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x140) | uVar2;
        }
        if ((param_2 & uVar7) != 0) {
          *(int *)(iVar4 + 0x80) = *(int *)(iVar4 + 0x80) + 1;
          *(int *)(iVar4 + 0x84) = param_3;
          *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x140) =
               *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x140) | uVar7;
        }
        uVar2 = uVar2 << 2;
        iVar3 = iVar3 + 0xb4;
        uVar7 = uVar7 << 2;
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x134));
    }
    if ((param_2 & local_c) == param_2) {
      local_8 = 0;
    }
    else {
      local_20 = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x140);
      local_1c = param_3;
      local_14 = param_1;
      local_24 = 0x14;
      local_18 = relocation_candidate_00102dd8;
      if (((BYTE_ARRAY_0010029c[iVar6 + 0x11c] & 0x10) == 0) &&
         (local_8 = relocation_candidate_00100ee4
                              (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x160),
                               *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x120),&local_24,0),
         local_8 != 0)) {
        *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x140) = local_c;
        if (local_10 != 0) {
          *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x144) =
               *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x144) + -1;
        }
        uVar2 = 4;
        uVar7 = 8;
        uVar5 = 0;
        if (*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x134) != 0) {
          iVar3 = 0;
          do {
            iVar4 = *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128);
            if ((param_2 & uVar2) != 0) {
              piVar1 = (int *)(iVar4 + iVar3 + 0x7c);
              *piVar1 = *piVar1 + -1;
            }
            if ((param_2 & uVar7) != 0) {
              piVar1 = (int *)(iVar4 + iVar3 + 0x80);
              *piVar1 = *piVar1 + -1;
            }
            uVar2 = uVar2 << 2;
            iVar3 = iVar3 + 0xb4;
            uVar7 = uVar7 << 2;
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x134));
        }
      }
      if ((local_c == 0) && (param_2 != 0)) {
        sub_00103354(*(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x13c));
      }
    }
  }
  return local_8;
}


