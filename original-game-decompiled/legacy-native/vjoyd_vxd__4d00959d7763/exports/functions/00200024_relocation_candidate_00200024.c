
/* ==== relocation_candidate_00200024 @ 00200024 ==== 
 * signature: undefined relocation_candidate_00200024(void)
 * body: 00200024-00200040;00200045-0020004e
 */

uint relocation_candidate_00200024(void)

{
  code *pcVar1;
  uint uVar2;
  byte in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0147; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  return uVar2 & -(uint)in_CF;
}


