
/* ==== sub_001032fc @ 001032fc ==== 
 * signature: undefined sub_001032fc(void)
 * body: 001032fc-0010330a;0010330f-00103314
 */

undefined4 sub_001032fc(undefined4 param_1)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=003c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return param_1;
}


