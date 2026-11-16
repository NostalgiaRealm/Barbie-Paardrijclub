
/* ==== relocation_candidate_00100cb1 @ 00100cb1 ==== 
 * signature: undefined relocation_candidate_00100cb1(void)
 * body: 00100cb1-00100cb6;00100cbb-00100cd0
 */

undefined8 relocation_candidate_00100cb1(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  uint unaff_EBX;
  undefined4 unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0021 service=0000; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  *param_1 = uVar2;
  *param_2 = extraout_ECX;
  *param_3 = unaff_EBX & 0xff;
  return CONCAT44(in_ECX,unaff_EBP);
}


