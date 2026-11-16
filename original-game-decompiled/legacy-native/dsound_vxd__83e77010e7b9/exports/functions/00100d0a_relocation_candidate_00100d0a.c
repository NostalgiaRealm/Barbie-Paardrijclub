
/* ==== relocation_candidate_00100d0a @ 00100d0a ==== 
 * signature: undefined relocation_candidate_00100d0a(void)
 * body: 00100d0a-00100d0d;00100d12-00100d12
 */

void relocation_candidate_00100d0a(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=002a service=000e; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


