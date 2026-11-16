
/* ==== relocation_candidate_00200114 @ 00200114 ==== 
 * signature: undefined relocation_candidate_00200114(void)
 * body: 00200114-00200119;0020011e-00200127
 */

void relocation_candidate_00200114(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=009b; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x00200126. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


