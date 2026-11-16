
/* ==== sub_00300007 @ 00300007 ==== 
 * signature: undefined sub_00300007(void)
 * body: 00300007-00300016;0030001b-0030001e
 */

void sub_00300007(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0449 service=0000; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


