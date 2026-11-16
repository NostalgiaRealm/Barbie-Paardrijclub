
/* ==== FUN_beaff650 @ beaff650 ==== 
 * signature: bool __cdecl FUN_beaff650(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaff650-beaff6fd
 */

bool __cdecl
FUN_beaff650(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = *pbVar2;
    local_8 = local_8 + param_1[0x17];
    iVar3 = param_1[0x18];
    uVar4 = *param_6;
    *param_6 = uVar4 + iVar3;
    if (local_8 < (uint)param_1[0x17]) {
      *param_6 = uVar4 + iVar3 + 1;
    }
    uVar4 = *param_6;
    *piVar5 = *piVar5 + ((int)(param_1[0x10] * (bVar1 - 0x80) * 0x100) >> 0x10);
    param_2 = param_2 + (int)pbVar2 + -uVar4;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}


