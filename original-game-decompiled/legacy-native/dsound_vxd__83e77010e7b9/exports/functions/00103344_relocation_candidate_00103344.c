
/* ==== relocation_candidate_00103344 @ 00103344 ==== 
 * signature: undefined relocation_candidate_00103344(void)
 * body: 00103344-00103349;0010334e-00103351
 */

void relocation_candidate_00103344(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a3; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x00103350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


