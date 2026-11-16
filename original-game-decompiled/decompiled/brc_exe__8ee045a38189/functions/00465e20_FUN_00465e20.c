
/* ==== FUN_00465e20 @ 00465e20 ==== 
 * signature: undefined __cdecl FUN_00465e20(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00465e20-00465e62
 */

void __cdecl
FUN_00465e20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + -1);
  while (sVar1 < (short)param_4) {
    *param_1 = param_1[-3];
    param_1[1] = param_1[-2];
    param_1[2] = param_1[-1];
    sVar1 = *(short *)(param_1 + -4);
    param_1 = param_1 + -3;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}


