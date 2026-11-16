
/* ==== relocation_candidate_00301a3d @ 00301a3d ==== 
 * signature: undefined relocation_candidate_00301a3d(void)
 * body: 00301a3d-00301a9b
 */

bool relocation_candidate_00301a3d
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int *piVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    *param_6 = (uint)(psVar3 + 2);
    *piVar5 = *piVar5 + (int)sVar1;
    piVar5[1] = piVar5[1] + (int)sVar2;
    piVar5 = piVar5 + 2;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}


