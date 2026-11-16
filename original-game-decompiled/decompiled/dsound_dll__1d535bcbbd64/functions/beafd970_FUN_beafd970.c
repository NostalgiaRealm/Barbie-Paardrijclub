
/* ==== FUN_beafd970 @ beafd970 ==== 
 * signature: bool __cdecl FUN_beafd970(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd970-beafda09
 */

bool __cdecl
FUN_beafd970(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint local_4;
  
  local_4 = 0x80000000;
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    local_4 = local_4 + param_1[0x17];
    sVar1 = *psVar2;
    if (local_4 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar2;
    *piVar4 = *piVar4 + (int)sVar1;
    uVar3 = *param_6;
    piVar4[1] = piVar4[1] + (int)sVar1;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 2;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}


