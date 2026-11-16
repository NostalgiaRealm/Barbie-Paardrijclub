
/* ==== relocation_candidate_0010339c @ 0010339c ==== 
 * signature: undefined relocation_candidate_0010339c(void)
 * body: 0010339c-001033a1;001033a6-001033a9
 */

void relocation_candidate_0010339c(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=009c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x001033a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


