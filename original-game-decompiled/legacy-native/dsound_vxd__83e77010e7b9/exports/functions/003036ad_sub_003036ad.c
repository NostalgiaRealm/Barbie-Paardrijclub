
/* ==== sub_003036ad @ 003036ad ==== 
 * signature: undefined sub_003036ad(void)
 * body: 003036ad-0030372f
 */

bool sub_003036ad(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    *param_6 = (uint)(pbVar3 + 2);
    iVar4 = param_1[0xf];
    *piVar6 = *piVar6 + ((int)(param_1[0xe] * (bVar1 - 0x80) * 0x100) >> 0x10);
    piVar6[1] = piVar6[1] + ((int)(iVar4 * (bVar2 - 0x80) * 0x100) >> 0x10);
    piVar6 = piVar6 + 2;
    uVar5 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar5);
    if (param_3 <= uVar5) {
      *param_6 = uVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}


