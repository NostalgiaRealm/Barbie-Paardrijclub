
/* ==== relocation_candidate_00200000 @ 00200000 ==== 
 * signature: undefined relocation_candidate_00200000(void)
 * body: 00200000-00200005;0020000a-00200012;00200017-00200027;0020002c-0020003d;00200042-00200053;00200058-0020005f;00200064-00200069;0020006e-0020007e;00200083-00200090;00200095-002000ac
 */

void relocation_candidate_00200000(void)

{
  code *pcVar1;
  int iVar2;
  uint in_CR0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a7; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)(0);
  if (iVar2 == 0) {
                    /* VxD JMP device=0001 service=00bf; four following bytes are inline operands,
                       not x86 instructions */
    swi(0x20);
    return;
  }
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  BYTE_ARRAY_001008a8._32_4_ = iVar2;
  (*pcVar1)();
  BYTE_ARRAY_001008a8._44_4_ = relocation_candidate_00100663;
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  BYTE_ARRAY_001008a8._48_4_ = relocation_candidate_00100689;
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  BYTE_ARRAY_001008a8._52_4_ = relocation_candidate_0010069b;
                    /* VxD CALL device=0001 service=00ff; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)();
  if (iVar2 == 0) {
                    /* VxD JMP device=0001 service=00bf; four following bytes are inline operands,
                       not x86 instructions */
    swi(0x20);
    return;
  }
                    /* VxD CALL device=0001 service=009b; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  BYTE_ARRAY_001008a8._12_4_ = iVar2;
  (*pcVar1)();
  BYTE_ARRAY_001008a8._16_4_ = relocation_candidate_0010069b;
                    /* VxD CALL device=0001 service=0104; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  in_CR0 = in_CR0 & 0x1e;
  BYTE_ARRAY_001008a8[4] = (char)in_CR0;
  BYTE_ARRAY_001008a8[5] = (char)(in_CR0 >> 8);
  BYTE_ARRAY_001008a8[6] = (char)(in_CR0 >> 0x10);
  BYTE_ARRAY_001008a8[7] = (char)(in_CR0 >> 0x18);
  return;
}


