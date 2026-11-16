
/* ==== relocation_candidate_00307514 @ 00307514 ==== 
 * signature: undefined relocation_candidate_00307514(void)
 * body: 00307514-00307569
 */

undefined4
relocation_candidate_00307514
          (int *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 0xc;
  if ((((param_2 == 8) && (param_4 == 0xc)) && (param_1 != (int *)0x0)) &&
     (uVar2 = *param_1 - 1, uVar2 < 9)) {
    relocation_candidate_00100d8d(param_1[1],uVar2);
    uVar1 = relocation_candidate_00101ba6(uVar2,param_1[1],param_3);
  }
  else {
    *param_3 = 0x80070057;
    uVar1 = 0;
  }
  return uVar1;
}


