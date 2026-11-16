
/* ==== sub_0030076f @ 0030076f ==== 
 * signature: undefined sub_0030076f(void)
 * body: 0030076f-00300777;0030077c-0030077e
 */

void sub_0030076f(void)

{
  code *pcVar1;
  undefined4 *unaff_EDI;
  undefined4 unaff_retaddr;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0449 service=0003; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  *unaff_EDI = unaff_retaddr;
  return;
}


