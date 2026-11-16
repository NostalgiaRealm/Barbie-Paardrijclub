
/* ==== relocation_candidate_0010071a @ 0010071a ==== 
 * signature: undefined relocation_candidate_0010071a(void)
 * body: 0010071a-0010071c;00100721-00100722;00100727-00100733
 */

void relocation_candidate_0010071a(void)

{
  code *pcVar1;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0003 service=0003; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  **(byte **)(unaff_EDI + BYTE_ARRAY_00100834._12_4_) =
       **(byte **)(unaff_EDI + BYTE_ARRAY_00100834._12_4_) & 0xbf;
  return;
}


