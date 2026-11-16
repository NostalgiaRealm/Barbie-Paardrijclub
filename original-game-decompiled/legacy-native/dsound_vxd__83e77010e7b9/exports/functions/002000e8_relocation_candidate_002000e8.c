
/* ==== relocation_candidate_002000e8 @ 002000e8 ==== 
 * signature: undefined relocation_candidate_002000e8(void)
 * body: 002000e8-002000ed;002000f2-002000fa
 */

void relocation_candidate_002000e8(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=009d; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x002000f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


