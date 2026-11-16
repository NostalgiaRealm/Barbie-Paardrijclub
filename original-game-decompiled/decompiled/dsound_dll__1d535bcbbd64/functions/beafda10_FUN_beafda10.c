
/* ==== FUN_beafda10 @ beafda10 ==== 
 * signature: bool __cdecl FUN_beafda10(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafda10-beafdab4
 */

bool __cdecl
FUN_beafda10(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar6 = param_1[0x19];
    }
    else {
      iVar6 = param_1[0x18];
    }
    *param_6 = iVar6 + (int)psVar3;
    *piVar5 = *piVar5 + (int)sVar1;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    piVar5[1] = piVar5[1] + (int)sVar2;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 2;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}


