
/* ==== relocation_candidate_00100d29 @ 00100d29 ==== 
 * signature: undefined relocation_candidate_00100d29(void)
 * body: 00100d29-00100d36;00100d3b-00100d44;00100d49-00100d59;00100d5e-00100d63
 */

code * relocation_candidate_00100d29(undefined4 param_1,int param_2)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_2 == 0) {
                    /* VxD CALL device=0001 service=0003; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0011; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    pcVar1 = (code *)0xffffffff;
  }
  else {
                    /* VxD CALL device=0001 service=00fe; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    pcVar1 = relocation_candidate_00100d13;
  }
  return pcVar1;
}


