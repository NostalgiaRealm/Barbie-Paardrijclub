
/* ==== FUN_beaffde0 @ beaffde0 ==== 
 * signature: bool __cdecl FUN_beaffde0(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaffde0-beaffe8c
 */

bool __cdecl
FUN_beaffde0(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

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
    iVar5 = param_1[0xf];
    *piVar4 = *piVar4 + (param_1[0xe] * (int)sVar1 >> 0x10);
    uVar3 = *param_6;
    piVar4[1] = piVar4[1] + (iVar5 * sVar1 >> 0x10);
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


