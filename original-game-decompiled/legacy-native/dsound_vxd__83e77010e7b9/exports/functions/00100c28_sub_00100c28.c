
/* ==== sub_00100c28 @ 00100c28 ==== 
 * signature: undefined sub_00100c28(void)
 * body: 00100c28-00100c2c
 * thunk to: relocation_candidate_00306708
 */

undefined4 sub_00100c28(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_00100000._32_4_ != 0) {
    relocation_candidate_00200128(BYTE_ARRAY_00100000._32_4_,0);
    BYTE_ARRAY_00100000[0x20] = 0;
    BYTE_ARRAY_00100000[0x21] = 0;
    BYTE_ARRAY_00100000[0x22] = 0;
    BYTE_ARRAY_00100000[0x23] = 0;
  }
  if (DAT_00400500 != 0) {
    relocation_candidate_002000fc(DAT_00400500);
    DAT_00400500 = 0;
  }
  return 1;
}


