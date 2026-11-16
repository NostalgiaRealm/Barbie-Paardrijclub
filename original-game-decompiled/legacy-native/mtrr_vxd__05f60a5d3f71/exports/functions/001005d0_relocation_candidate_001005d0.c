
/* ==== relocation_candidate_001005d0 @ 001005d0 ==== 
 * signature: undefined relocation_candidate_001005d0(void)
 * body: 001005d0-001005e5
 */

undefined4 relocation_candidate_001005d0(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  return *(undefined4 *)(unaff_EBP + 8);
}


