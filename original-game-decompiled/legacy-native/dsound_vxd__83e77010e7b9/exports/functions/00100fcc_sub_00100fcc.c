
/* ==== sub_00100fcc @ 00100fcc ==== 
 * signature: undefined sub_00100fcc(void)
 * body: 00100fcc-00101071
 */

void sub_00100fcc(int param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = param_1 * 0x78;
  if ((BYTE_ARRAY_0010029c[iVar1 + 0x11c] & 0x10) == 0) {
    local_14 = *(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x140);
    if ((local_14 != 0) && (*(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x13c) != 0)) {
      local_10 = 0;
      local_8 = param_1;
      local_18 = 0x14;
      local_c = relocation_candidate_00102dd8;
      relocation_candidate_00100ee4
                (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar1 + 0x160),
                 *(undefined4 *)(BYTE_ARRAY_0010029c + iVar1 + 0x120),&local_18,0);
    }
  }
  else {
    if (*(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x140) != 0) {
      local_14 = 0;
      local_10 = 0;
      local_8 = param_1;
      local_18 = 0x14;
      local_c = relocation_candidate_00102dd8;
      relocation_candidate_00100ee4
                (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar1 + 0x160),
                 *(undefined4 *)(BYTE_ARRAY_0010029c + iVar1 + 0x120),&local_18,0);
    }
    sub_00100f1b(param_1);
  }
  return;
}


