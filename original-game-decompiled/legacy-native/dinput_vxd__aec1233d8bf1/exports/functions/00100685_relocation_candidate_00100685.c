
/* ==== relocation_candidate_00100685 @ 00100685 ==== 
 * signature: undefined relocation_candidate_00100685(void)
 * body: 00100685-0010069f;001006a4-001006af;001006b4-001006bf;001006c4-001006d4;001006d9-001006e4;001006e9-001006f4;001006f9-001006fb
 */

void relocation_candidate_00100685(void)

{
  code *pcVar1;
  byte in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (in_CF == 0) {
    if (BYTE_ARRAY_00100050._176_4_ != 0) {
                    /* VxD CALL device=0001 service=011c; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
                    /* VxD CALL device=0001 service=011c; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
                    /* VxD CALL device=0001 service=011c; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
    }
  }
  else if (BYTE_ARRAY_00100050._176_4_ == 1 - (uint)in_CF) {
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  return;
}


