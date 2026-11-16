
/* ==== relocation_candidate_003046a4 @ 003046a4 ==== 
 * signature: undefined relocation_candidate_003046a4(void)
 * body: 003046a4-0030472e
 */

bool relocation_candidate_003046a4
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)*param_4;
  local_8 = 0x80000000;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    local_8 = local_8 + param_1[0x17];
    sVar1 = *psVar2;
    if (local_8 < (uint)param_1[0x17]) {
      iVar4 = param_1[0x19];
    }
    else {
      iVar4 = param_1[0x18];
    }
    *param_6 = iVar4 + (int)psVar2;
    *piVar5 = *piVar5 + (param_1[0xe] * (int)sVar1 >> 0x10);
    piVar5[1] = piVar5[1] + (param_1[0xf] * (int)sVar1 >> 0x10);
    piVar5 = piVar5 + 2;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}


