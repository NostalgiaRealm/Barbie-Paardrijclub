
/* ==== relocation_candidate_00301917 @ 00301917 ==== 
 * signature: undefined relocation_candidate_00301917(void)
 * body: 00301917-00301973
 */

bool relocation_candidate_00301917
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    iVar3 = (*pbVar1 - 0x80) * 0x100;
    *param_6 = (uint)(pbVar1 + 1);
    *piVar4 = *piVar4 + iVar3;
    piVar4[1] = piVar4[1] + iVar3;
    piVar4 = piVar4 + 2;
    uVar2 = *param_6;
    param_2 = pbVar1 + ((int)param_2 - uVar2);
    if (param_3 <= uVar2) {
      *param_6 = uVar2 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}


