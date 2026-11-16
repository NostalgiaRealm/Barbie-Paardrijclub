
/* ==== sub_001008e8 @ 001008e8 ==== 
 * signature: undefined sub_001008e8(void)
 * body: 001008e8-001008f4;001008f9-001008fc
 */

void sub_001008e8(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0011 service=0005; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}


