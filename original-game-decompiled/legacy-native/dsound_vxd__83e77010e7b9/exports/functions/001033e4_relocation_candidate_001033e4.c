
/* ==== relocation_candidate_001033e4 @ 001033e4 ==== 
 * signature: undefined relocation_candidate_001033e4(void)
 * body: 001033e4-001033e9;001033ee-001033f0
 */

void relocation_candidate_001033e4(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0003 service=0011; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


