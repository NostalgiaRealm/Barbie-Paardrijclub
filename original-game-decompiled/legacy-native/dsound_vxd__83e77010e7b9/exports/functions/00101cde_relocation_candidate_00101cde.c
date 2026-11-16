
/* ==== relocation_candidate_00101cde @ 00101cde ==== 
 * signature: undefined relocation_candidate_00101cde(void)
 * body: 00101cde-00101d3a
 */

undefined4
relocation_candidate_00101cde
          (undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 0xc;
  if ((((param_2 == 8) && (param_4 == 0xc)) && (param_1 != (undefined4 *)0x0)) &&
     (uVar1 = sub_00100d64(*param_1), uVar1 < 9)) {
    uVar2 = relocation_candidate_00100d8d(param_1[1],uVar1);
    uVar2 = relocation_candidate_00101ba6(uVar1,uVar2,param_3);
    return uVar2;
  }
  *param_3 = 0x80070057;
  return 0;
}


