
/* ==== relocation_candidate_00100713 @ 00100713 ==== 
 * signature: undefined relocation_candidate_00100713(void)
 * body: 00100713-00100714;00100719-00100719
 */

void relocation_candidate_00100713(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


