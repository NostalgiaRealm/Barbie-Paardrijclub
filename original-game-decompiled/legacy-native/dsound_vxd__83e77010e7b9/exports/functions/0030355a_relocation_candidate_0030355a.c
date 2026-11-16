
/* ==== relocation_candidate_0030355a @ 0030355a ==== 
 * signature: undefined relocation_candidate_0030355a(void)
 * body: 0030355a-003035b7
 */

bool relocation_candidate_0030355a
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
    *piVar4 = *piVar4 + (param_1[0x10] * (int)sVar1 >> 0x10);
    piVar4 = piVar4 + 1;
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


