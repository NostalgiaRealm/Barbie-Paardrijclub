
/* ==== sub_00307024 @ 00307024 ==== 
 * signature: undefined sub_00307024(void)
 * body: 00307024-00307093
 */

undefined4 sub_00307024(int param_1)

{
  int iVar1;
  undefined4 local_10;
  byte local_c;
  byte local_8 [4];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  param_1 = param_1 * 0x78;
  if (*(int *)(BYTE_ARRAY_0010029c + param_1 + 0x13c) == 0) {
    local_10 = 0xc;
    iVar1 = relocation_candidate_00100ee4
                      (*(undefined4 *)(BYTE_ARRAY_0010029c + param_1 + 0x158),
                       *(undefined4 *)(BYTE_ARRAY_0010029c + param_1 + 0x120),0,&local_10);
    if (iVar1 != 0) {
      return 0x80004001;
    }
    if ((local_c & 2) != 0) {
                    /* WARNING: Read-only address (ram,0x001007f0) is written */
      BYTE_ARRAY_0010029c[0x554] = local_8[0];
      BYTE_ARRAY_0010029c[0x555] = local_8[1];
      iVar1 = relocation_candidate_001033d0(0x1007f0);
      *(int *)(BYTE_ARRAY_0010029c + param_1 + 0x13c) = iVar1;
      if (iVar1 == 0) {
        return 0x80004001;
      }
    }
  }
                    /* WARNING: Read-only address (ram,0x001007f0) is written */
  return 0;
}


