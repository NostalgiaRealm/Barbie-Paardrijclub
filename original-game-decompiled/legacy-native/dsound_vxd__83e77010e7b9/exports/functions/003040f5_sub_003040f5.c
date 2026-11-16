
/* ==== sub_003040f5 @ 003040f5 ==== 
 * signature: undefined sub_003040f5(void)
 * body: 003040f5-00304176
 */

bool sub_003040f5(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar5 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    uVar5 = uVar5 + param_1[0x17];
    bVar1 = *pbVar2;
    iVar3 = param_1[0x18];
    *param_6 = (uint)(pbVar2 + iVar3);
    if (uVar5 < (uint)param_1[0x17]) {
      *param_6 = (uint)(pbVar2 + iVar3 + 1);
    }
    *piVar6 = *piVar6 + ((int)(param_1[0x10] * (bVar1 - 0x80) * 0x100) >> 0x10);
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = pbVar2 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}


