
/* ==== relocation_candidate_00100230 @ 00100230 ==== 
 * signature: undefined relocation_candidate_00100230(void)
 * body: 00100230-00100246;0010024b-0010025f
 */

undefined4 relocation_candidate_00100230(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)(param_2);
  return uVar2;
}


