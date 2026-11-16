
/* ==== relocation_candidate_001005e8 @ 001005e8 ==== 
 * signature: undefined relocation_candidate_001005e8(void)
 * body: 001005e8-001005f7
 */

undefined4 relocation_candidate_001005e8(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}


