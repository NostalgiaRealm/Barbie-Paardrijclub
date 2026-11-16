
/* ==== FUN_beafd5f0 @ beafd5f0 ==== 
 * signature: bool __cdecl FUN_beafd5f0(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd5f0-beafd6a9
 */

bool __cdecl
FUN_beafd5f0(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint local_4;
  
  local_4 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = pbVar3[1];
    bVar2 = *pbVar3;
    local_4 = local_4 + param_1[0x17];
    if (local_4 < (uint)param_1[0x17]) {
      iVar7 = param_1[0x19];
    }
    else {
      iVar7 = param_1[0x18];
    }
    iVar4 = *piVar6;
    *param_6 = (uint)(pbVar3 + iVar7);
    uVar5 = *param_6;
    param_2 = param_2 + (int)pbVar3 + -uVar5;
    *piVar6 = iVar4 + ((int)((bVar2 - 0x80) * 0x100 + (bVar1 - 0x80) * 0x100) >> 1);
    if (param_3 <= uVar5) {
      *param_6 = uVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar6 = piVar6 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}


