
/* ==== relocation_candidate_00304600 @ 00304600 ==== 
 * signature: undefined relocation_candidate_00304600(void)
 * body: 00304600-003046a3
 */

bool relocation_candidate_00304600
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar3 + iVar5);
    iVar5 = param_1[0xf];
    *piVar6 = *piVar6 + ((int)(param_1[0xe] * (bVar1 - 0x80) * 0x100) >> 0x10);
    piVar6[1] = piVar6[1] + ((int)(iVar5 * (bVar2 - 0x80) * 0x100) >> 0x10);
    piVar6 = piVar6 + 2;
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


