
/* ==== relocation_candidate_00306708 @ 00306708 ==== 
 * signature: undefined relocation_candidate_00306708(void)
 * body: 00306708-00306741
 */

undefined4 relocation_candidate_00306708(void)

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


