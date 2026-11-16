
/* ==== relocation_candidate_001005f8 @ 001005f8 ==== 
 * signature: undefined relocation_candidate_001005f8(void)
 * body: 001005f8-001005fd
 */

undefined4 relocation_candidate_001005f8(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  return *(undefined4 *)(unaff_EBP + 8);
}


