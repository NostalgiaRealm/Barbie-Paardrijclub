
/* ==== FUN_00480b20 @ 00480b20 ==== 
 * signature: undefined __cdecl FUN_00480b20(undefined4 * param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 00480b20-00480b64
 */

void __cdecl FUN_00480b20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = param_1[-1];
  while (uVar1 < param_4) {
    *param_1 = param_1[-3];
    param_1[1] = param_1[-2];
    param_1[2] = param_1[-1];
    uVar1 = param_1[-4];
    param_1 = param_1 + -3;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}


