
/* ==== relocation_candidate_003000ee @ 003000ee ==== 
 * signature: undefined relocation_candidate_003000ee(void)
 * body: 003000ee-003000f8;003000fd-00300102
 */

void relocation_candidate_003000ee(int param_1)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 != 0) {
                    /* VxD CALL device=0001 service=0051; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)(0);
  }
  return;
}


