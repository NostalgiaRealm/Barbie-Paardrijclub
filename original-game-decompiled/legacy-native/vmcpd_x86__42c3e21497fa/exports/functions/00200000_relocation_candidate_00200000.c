
/* ==== relocation_candidate_00200000 @ 00200000 ==== 
 * signature: undefined relocation_candidate_00200000(void)
 * body: 00200000-00200001;00200006-0020000b;00200010-00200020;00200025-00200032;00200037-0020004e
 */

void relocation_candidate_00200000(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 unaff_ESI;
  uint in_CR0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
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
  BYTE_ARRAY_00100834._12_4_ = iVar2;
  (*pcVar1)();
                    /* VxD CALL device=0001 service=0104; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  BYTE_ARRAY_00100834._16_4_ = unaff_ESI;
  (*pcVar1)();
  in_CR0 = in_CR0 & 0x1e;
  BYTE_ARRAY_00100834[4] = (char)in_CR0;
  BYTE_ARRAY_00100834[5] = (char)(in_CR0 >> 8);
  BYTE_ARRAY_00100834[6] = (char)(in_CR0 >> 0x10);
  BYTE_ARRAY_00100834[7] = (char)(in_CR0 >> 0x18);
  return;
}


