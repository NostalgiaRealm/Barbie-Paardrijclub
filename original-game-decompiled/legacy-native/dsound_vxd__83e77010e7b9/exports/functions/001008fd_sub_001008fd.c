
/* ==== sub_001008fd @ 001008fd ==== 
 * signature: undefined sub_001008fd(void)
 * body: 001008fd-00100909;0010090e-00100911
 */

void sub_001008fd(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0011 service=0006; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


