
/* ==== relocation_candidate_002000a4 @ 002000a4 ==== 
 * signature: undefined relocation_candidate_002000a4(void)
 * body: 002000a4-002000a9;002000ae-002000b1
 */

void relocation_candidate_002000a4(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a3; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x002000b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


