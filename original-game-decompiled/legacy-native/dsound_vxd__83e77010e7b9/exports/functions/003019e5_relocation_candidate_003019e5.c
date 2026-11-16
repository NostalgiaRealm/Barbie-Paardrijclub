
/* ==== relocation_candidate_003019e5 @ 003019e5 ==== 
 * signature: undefined relocation_candidate_003019e5(void)
 * body: 003019e5-00301a3c
 */

bool relocation_candidate_003019e5
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    sVar1 = *psVar2;
    *param_6 = (uint)(psVar2 + 1);
    *piVar4 = *piVar4 + (int)sVar1;
    piVar4[1] = piVar4[1] + (int)sVar1;
    piVar4 = piVar4 + 2;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}


