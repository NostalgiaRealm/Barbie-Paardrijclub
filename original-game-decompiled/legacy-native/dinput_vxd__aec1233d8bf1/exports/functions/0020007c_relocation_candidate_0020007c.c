
/* ==== relocation_candidate_0020007c @ 0020007c ==== 
 * signature: undefined relocation_candidate_0020007c(void)
 * body: 0020007c-0020008f;00200094-0020009f;002000a4-002000bb
 */

void relocation_candidate_0020007c(void)

{
  code *pcVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (relocation_candidate_00100622 != (code)0x84) {
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    iVar2 = (*pcVar1)();
    if (iVar2 != 0) {
                    /* VxD CALL device=0001 service=017d; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      pcRam00100627 = (char *)(*pcVar1)();
      if (*pcRam00100627 != '\0') {
        relocation_candidate_00100622 = (code)0x84;
      }
      uRam00100625 = 0x928a;
    }
  }
  return;
}


