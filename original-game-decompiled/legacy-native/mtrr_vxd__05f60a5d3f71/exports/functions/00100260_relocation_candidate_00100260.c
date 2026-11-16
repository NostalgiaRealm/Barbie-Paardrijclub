
/* ==== relocation_candidate_00100260 @ 00100260 ==== 
 * signature: undefined relocation_candidate_00100260(void)
 * body: 00100260-00100276;0010027b-0010028f
 */

undefined4 relocation_candidate_00100260(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0051; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)(param_2);
  return uVar2;
}


