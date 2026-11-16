
/* ==== sub_00304571 @ 00304571 ==== 
 * signature: undefined sub_00304571(void)
 * body: 00304571-003045ff
 */

bool sub_00304571(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar4 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    uVar4 = uVar4 + param_1[0x17];
    iVar5 = (*pbVar1 - 0x80) * 0x100;
    iVar2 = param_1[0x18];
    *param_6 = (uint)(pbVar1 + iVar2);
    if (uVar4 < (uint)param_1[0x17]) {
      *param_6 = (uint)(pbVar1 + iVar2 + 1);
    }
    *piVar6 = *piVar6 + (param_1[0xe] * iVar5 >> 0x10);
    piVar6[1] = piVar6[1] + (param_1[0xf] * iVar5 >> 0x10);
    piVar6 = piVar6 + 2;
    uVar3 = *param_6;
    param_2 = pbVar1 + ((int)param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}


