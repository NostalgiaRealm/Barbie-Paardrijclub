
/* ==== relocation_candidate_0020015f @ 0020015f ==== 
 * signature: undefined relocation_candidate_0020015f(void)
 * body: 0020015f-0020016e;00200173-0020019a
 */

void relocation_candidate_0020015f(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00ab; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Read-only address (ram,0x00100884) is written */
  VxD_DDB[0x2c] = 0x10;
  return;
}


