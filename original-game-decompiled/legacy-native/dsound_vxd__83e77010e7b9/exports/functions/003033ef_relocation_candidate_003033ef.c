
/* ==== relocation_candidate_003033ef @ 003033ef ==== 
 * signature: undefined relocation_candidate_003033ef(void)
 * body: 003033ef-00303466
 */

bool relocation_candidate_003033ef
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    *param_6 = (uint)(psVar3 + 2);
    iVar5 = (param_1[0xe] * (int)sVar1 >> 0x11) + *piVar6;
    *piVar6 = iVar5;
    *piVar6 = (param_1[0xf] * (int)sVar2 >> 0x11) + iVar5;
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}


