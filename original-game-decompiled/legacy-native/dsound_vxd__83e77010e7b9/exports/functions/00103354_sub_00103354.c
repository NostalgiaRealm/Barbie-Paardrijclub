
/* ==== sub_00103354 @ 00103354 ==== 
 * signature: undefined sub_00103354(void)
 * body: 00103354-00103359;0010335e-00103360
 */

void sub_00103354(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0003 service=0009; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


