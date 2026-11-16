
/* ==== relocation_candidate_0010064e @ 0010064e ==== 
 * signature: undefined relocation_candidate_0010064e(void)
 * body: 0010064e-00100663
 */

void __regparm3 relocation_candidate_0010064e(char param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  BYTE_ARRAY_00100050[0x1e4] = (param_1 == -0x20) << 7;
                    /* WARNING: Could not recover jumptable at 0x0010065e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100050._180_4_)();
  return;
}


