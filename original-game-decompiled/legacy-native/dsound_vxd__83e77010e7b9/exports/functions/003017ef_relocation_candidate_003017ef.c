
/* ==== relocation_candidate_003017ef @ 003017ef ==== 
 * signature: undefined relocation_candidate_003017ef(void)
 * body: 003017ef-00301861
 */

bool relocation_candidate_003017ef
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    *param_6 = (uint)(pbVar3 + 2);
    *piVar5 = *piVar5 + ((int)((bVar2 - 0x80) * 0x100 + (bVar1 - 0x80) * 0x100) >> 1);
    piVar5 = piVar5 + 1;
    uVar4 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}


