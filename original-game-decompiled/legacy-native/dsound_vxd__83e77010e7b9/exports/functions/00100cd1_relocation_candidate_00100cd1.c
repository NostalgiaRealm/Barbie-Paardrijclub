
/* ==== relocation_candidate_00100cd1 @ 00100cd1 ==== 
 * signature: undefined relocation_candidate_00100cd1(void)
 * body: 00100cd1-00100cd6;00100cdb-00100cf2
 */

undefined8 relocation_candidate_00100cd1(uint *param_1,uint *param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0011 service=0000; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  *param_1 = (uint)(byte)((ushort)uVar2 >> 8);
  *param_2 = (uint)(byte)uVar2;
  *param_3 = extraout_ECX;
  return CONCAT44(in_ECX,unaff_EBP);
}


