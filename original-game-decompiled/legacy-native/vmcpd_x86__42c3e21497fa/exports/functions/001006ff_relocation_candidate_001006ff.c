
/* ==== relocation_candidate_001006ff @ 001006ff ==== 
 * signature: undefined relocation_candidate_001006ff(void)
 * body: 001006ff-00100705;0010070a-0010070d;00100712-00100712
 */

void relocation_candidate_001006ff(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=001f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* VxD CALL device=0003 service=0002; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


