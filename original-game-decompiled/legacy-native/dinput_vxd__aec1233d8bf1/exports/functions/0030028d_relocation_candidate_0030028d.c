
/* ==== relocation_candidate_0030028d @ 0030028d ==== 
 * signature: undefined relocation_candidate_0030028d(void)
 * body: 0030028d-0030029e
 */

undefined4 relocation_candidate_0030028d(void)

{
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(byte *)**(undefined4 **)(unaff_ESI + 0x10) & 2) != 0) {
    relocation_candidate_00100302();
    return 0;
  }
  return 0;
}


