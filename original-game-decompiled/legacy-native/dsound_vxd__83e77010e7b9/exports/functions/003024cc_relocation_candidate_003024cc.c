
/* ==== relocation_candidate_003024cc @ 003024cc ==== 
 * signature: undefined relocation_candidate_003024cc(void)
 * body: 003024cc-0030254d
 */

bool relocation_candidate_003024cc
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar3;
    *piVar6 = *piVar6 + ((int)sVar1 + (int)sVar2 >> 1);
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


