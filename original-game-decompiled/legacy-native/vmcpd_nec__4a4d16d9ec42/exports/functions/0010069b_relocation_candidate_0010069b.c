
/* ==== relocation_candidate_0010069b @ 0010069b ==== 
 * signature: undefined relocation_candidate_0010069b(void)
 * body: 0010069b-001006ae;001006b3-001006c0
 */

void __regparm3 relocation_candidate_0010069b(int param_1)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 != 0x10) {
                    /* WARNING: Could not recover jumptable at 0x001006a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)BYTE_ARRAY_001008a8._52_4_)();
    return;
  }
                    /* VxD CALL device=0001 service=0001; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


