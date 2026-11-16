
/* ==== relocation_candidate_001033d0 @ 001033d0 ==== 
 * signature: undefined relocation_candidate_001033d0(void)
 * body: 001033d0-001033d6;001033db-001033e3
 */

uint relocation_candidate_001033d0(void)

{
  code *pcVar1;
  uint uVar2;
  char in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0003 service=0001; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  return uVar2 & -(uint)(in_CF == '\0');
}


