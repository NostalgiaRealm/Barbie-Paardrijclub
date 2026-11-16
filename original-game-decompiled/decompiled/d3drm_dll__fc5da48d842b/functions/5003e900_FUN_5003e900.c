
/* ==== FUN_5003e900 @ 5003e900 ==== 
 * signature: uint __cdecl FUN_5003e900(undefined4 * param_1, uint param_2)
 * body: 5003e900-5003e96c
 */

uint __cdecl FUN_5003e900(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  
  if ((uint)param_1[7] < param_2) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  if (param_2 < (uint)param_1[8]) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  uVar1 = (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1,param_2);
  if ((int)uVar1 < 0) {
    uVar1 = FUN_500134b0(uVar1);
    return uVar1;
  }
  (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,param_1 + 9);
  (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,param_1 + 10);
  return 0;
}


