
/* ==== relocation_candidate_003003b5 @ 003003b5 ==== 
 * signature: undefined relocation_candidate_003003b5(void)
 * body: 003003b5-003003cf
 */

undefined4 relocation_candidate_003003b5(void)

{
  undefined4 *puVar1;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(unaff_ESI + 0x20);
  **(undefined4 **)(unaff_ESI + 0x18) = 0x102;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 4;
  }
  return 0;
}


