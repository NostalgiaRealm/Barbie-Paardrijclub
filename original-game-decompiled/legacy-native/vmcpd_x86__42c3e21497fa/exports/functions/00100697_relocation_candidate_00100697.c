
/* ==== relocation_candidate_00100697 @ 00100697 ==== 
 * signature: undefined relocation_candidate_00100697(void)
 * body: 00100697-00100699;0010069e-001006a7;001006ac-001006cc;001006d1-001006f7;001006fc-001006fe
 */

uint relocation_candidate_00100697(void)

{
  uint uVar1;
  uint *puVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int unaff_EDI;
  uint in_CR0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  out(0xf0,0);
                    /* VxD CALL device=0003 service=0004; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  uVar4 = (*pcVar3)();
  if (((unaff_EDI == BYTE_ARRAY_00100834._0_4_) &&
      (puVar2 = *(uint **)(unaff_EDI + BYTE_ARRAY_00100834._12_4_), (*puVar2 & 0x148) == 0)) &&
     (uVar1 = *puVar2, *puVar2 = *puVar2 & 0xffffffdf, (uVar1 >> 5 & 1) == 0)) {
                    /* VxD CALL device=002a service=001b; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    iVar5 = (*pcVar3)();
    if (iVar5 == 0) {
      *(byte *)puVar2 = (byte)*puVar2 | 0x40;
                    /* VxD CALL device=0001 service=015a; four following bytes are inline operands,
                       not x86 instructions */
      pcVar3 = (code *)swi(0x20);
      uVar4 = (*pcVar3)();
    }
    else {
      uVar4 = in_CR0 | 8;
      *puVar2 = *puVar2 | 0x28;
    }
  }
  return uVar4;
}


