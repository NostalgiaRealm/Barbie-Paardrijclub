
/* ==== sub_00103318 @ 00103318 ==== 
 * signature: undefined sub_00103318(void)
 * body: 00103318-0010331a;0010331f-00103322
 */

void sub_00103318(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


