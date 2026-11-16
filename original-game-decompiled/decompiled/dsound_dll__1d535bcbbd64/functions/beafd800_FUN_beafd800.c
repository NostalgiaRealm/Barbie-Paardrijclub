
/* ==== FUN_beafd800 @ beafd800 ==== 
 * signature: bool __cdecl FUN_beafd800(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd800-beafd8aa
 */

bool __cdecl
FUN_beafd800(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    local_8 = local_8 + param_1[0x17];
    iVar4 = (*pbVar1 - 0x80) * 0x100;
    iVar2 = param_1[0x18];
    uVar3 = *param_6;
    *param_6 = uVar3 + iVar2;
    if (local_8 < (uint)param_1[0x17]) {
      *param_6 = uVar3 + iVar2 + 1;
    }
    *piVar5 = *piVar5 + iVar4;
    piVar5[1] = piVar5[1] + iVar4;
    piVar5 = piVar5 + 2;
    uVar3 = *param_6;
    param_2 = param_2 + (int)pbVar1 + -uVar3;
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}


