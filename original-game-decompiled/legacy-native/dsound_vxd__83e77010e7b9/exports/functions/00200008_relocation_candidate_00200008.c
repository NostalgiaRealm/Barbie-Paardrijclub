
/* ==== relocation_candidate_00200008 @ 00200008 ==== 
 * signature: undefined relocation_candidate_00200008(void)
 * body: 00200008-0020000a;0020000f-00200012
 */

void relocation_candidate_00200008(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0003; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


