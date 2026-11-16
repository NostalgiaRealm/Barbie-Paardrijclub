
/* ==== sub_00302754 @ 00302754 ==== 
 * signature: undefined sub_00302754(void)
 * body: 00302754-003027d2
 */

bool sub_00302754(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar5 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    uVar5 = uVar5 + param_1[0x17];
    iVar4 = (*pbVar1 - 0x80) * 0x100;
    uVar2 = *param_6;
    iVar3 = param_1[0x18];
    *param_6 = uVar2 + iVar3;
    if (uVar5 < (uint)param_1[0x17]) {
      *param_6 = uVar2 + iVar3 + 1;
    }
    *piVar6 = *piVar6 + iVar4;
    piVar6[1] = piVar6[1] + iVar4;
    piVar6 = piVar6 + 2;
    uVar2 = *param_6;
    param_2 = pbVar1 + ((int)param_2 - uVar2);
    if (param_3 <= uVar2) {
      *param_6 = uVar2 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}


