
/* ==== relocation_candidate_00303467 @ 00303467 ==== 
 * signature: undefined relocation_candidate_00303467(void)
 * body: 00303467-003034ca
 */

bool relocation_candidate_00303467
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = *pbVar2;
    *param_6 = (uint)(pbVar2 + 1);
    *piVar4 = *piVar4 + ((int)(param_1[0x10] * (bVar1 - 0x80) * 0x100) >> 0x10);
    piVar4 = piVar4 + 1;
    uVar3 = *param_6;
    param_2 = pbVar2 + ((int)param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}


