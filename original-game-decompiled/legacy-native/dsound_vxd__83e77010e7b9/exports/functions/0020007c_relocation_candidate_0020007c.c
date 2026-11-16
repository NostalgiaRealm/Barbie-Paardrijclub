
/* ==== relocation_candidate_0020007c @ 0020007c ==== 
 * signature: undefined relocation_candidate_0020007c(void)
 * body: 0020007c-00200087;0020008c-00200091
 */

undefined4 relocation_candidate_0020007c(void)

{
  code *pcVar1;
  undefined4 extraout_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0146; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return extraout_ECX;
}


