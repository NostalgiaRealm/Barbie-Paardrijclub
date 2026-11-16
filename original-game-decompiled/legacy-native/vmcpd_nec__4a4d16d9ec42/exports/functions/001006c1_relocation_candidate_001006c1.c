
/* ==== relocation_candidate_001006c1 @ 001006c1 ==== 
 * signature: undefined relocation_candidate_001006c1(void)
 * body: 001006c1-001006c2;001006c7-001006e0;001006e5-001006eb;001006f0-001006f1
 */

void relocation_candidate_001006c1(void)

{
  code *pcVar1;
  int unaff_EDI;
  ushort in_FPUStatusWord;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  if ((unaff_EDI == BYTE_ARRAY_001008a8._0_4_) &&
     (BYTE_ARRAY_001008a8._56_2_ = in_FPUStatusWord, (in_FPUStatusWord & 0x80) != 0)) {
                    /* VxD CALL device=0001 service=0083; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0084; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD JMP device=0001 service=0086; four following bytes are inline operands,
                       not x86 instructions */
    swi(0x20);
    return;
  }
  return;
}


