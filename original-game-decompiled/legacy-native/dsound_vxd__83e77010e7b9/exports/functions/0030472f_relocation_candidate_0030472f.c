
/* ==== relocation_candidate_0030472f @ 0030472f ==== 
 * signature: undefined relocation_candidate_0030472f(void)
 * body: 0030472f-003047c1
 */

bool relocation_candidate_0030472f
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
  piVar6 = (int *)*param_4;
  local_8 = 0x80000000;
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
    iVar5 = param_1[0xf];
    *piVar6 = *piVar6 + (param_1[0xe] * (int)sVar1 >> 0x10);
    piVar6[1] = piVar6[1] + (iVar5 * sVar2 >> 0x10);
    piVar6 = piVar6 + 2;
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


