
/* ==== relocation_candidate_00100d13 @ 00100d13 ==== 
 * signature: undefined relocation_candidate_00100d13(void)
 * body: 00100d13-00100d16;00100d1b-00100d21;00100d26-00100d28
 */

void relocation_candidate_00100d13(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0003; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* VxD CALL device=0001 service=000f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


