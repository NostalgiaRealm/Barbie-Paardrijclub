
/* ==== sub_001032ec @ 001032ec ==== 
 * signature: undefined sub_001032ec(void)
 * body: 001032ec-001032f2;001032f7-001032fa
 */

void sub_001032ec(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=003e; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


