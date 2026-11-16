
/* ==== sub_003034cb @ 003034cb ==== 
 * signature: undefined sub_003034cb(void)
 * body: 003034cb-00303559
 */

bool sub_003034cb(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    *param_6 = (uint)(pbVar3 + 2);
    iVar5 = ((int)(param_1[0xe] * (bVar1 - 0x80) * 0x100) >> 0x11) + *piVar6;
    *piVar6 = iVar5;
    *piVar6 = ((int)(param_1[0xf] * (bVar2 - 0x80) * 0x100) >> 0x11) + iVar5;
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}


