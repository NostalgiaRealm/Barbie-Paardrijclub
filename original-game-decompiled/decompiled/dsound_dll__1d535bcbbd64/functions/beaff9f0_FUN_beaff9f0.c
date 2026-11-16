
/* ==== FUN_beaff9f0 @ beaff9f0 ==== 
 * signature: bool __cdecl FUN_beaff9f0(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaff9f0-beaffac3
 */

bool __cdecl
FUN_beaff9f0(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar6 = param_1[0x19];
    }
    else {
      iVar6 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar3 + iVar6);
    iVar7 = ((int)(param_1[0xe] * (bVar1 - 0x80) * 0x100) >> 0x11) + *piVar5;
    iVar6 = param_1[0xf];
    *piVar5 = iVar7;
    *piVar5 = ((int)(iVar6 * (bVar2 - 0x80) * 0x100) >> 0x11) + iVar7;
    uVar4 = *param_6;
    param_2 = param_2 + (int)pbVar3 + -uVar4;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}


