
/* ==== relocation_candidate_00303799 @ 00303799 ==== 
 * signature: undefined relocation_candidate_00303799(void)
 * body: 00303799-00303809
 */

bool relocation_candidate_00303799
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    *param_6 = (uint)(psVar3 + 2);
    iVar4 = param_1[0xf];
    *piVar6 = *piVar6 + (param_1[0xe] * (int)sVar1 >> 0x10);
    piVar6[1] = piVar6[1] + (iVar4 * sVar2 >> 0x10);
    piVar6 = piVar6 + 2;
    uVar5 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar5);
    if (param_3 <= uVar5) {
      *param_6 = uVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}


