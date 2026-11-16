
/* ==== relocation_candidate_00100dbe @ 00100dbe ==== 
 * signature: undefined relocation_candidate_00100dbe(void)
 * body: 00100dbe-00100dcd
 */

uint relocation_candidate_00100dbe(uint param_1,int param_2)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return (param_2 + 1) * 0x10000 | param_1 | 0x8000;
}


