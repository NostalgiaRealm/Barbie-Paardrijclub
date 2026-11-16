
/* ==== relocation_candidate_00100538 @ 00100538 ==== 
 * signature: undefined relocation_candidate_00100538(void)
 * body: 00100538-0010054a
 */

undefined4 relocation_candidate_00100538(void)

{
  int unaff_EBP;
  undefined2 *unaff_ESI;
  undefined2 *unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *unaff_EDI = *unaff_ESI;
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  return *(undefined4 *)(unaff_EBP + 8);
}


