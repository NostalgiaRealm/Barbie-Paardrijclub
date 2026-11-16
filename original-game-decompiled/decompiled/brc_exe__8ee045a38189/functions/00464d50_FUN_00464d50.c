
/* ==== FUN_00464d50 @ 00464d50 ==== 
 * signature: undefined __cdecl FUN_00464d50(uint * param_1, uint param_2, uint param_3)
 * body: 00464d50-00464d83
 */

void __cdecl FUN_00464d50(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = param_1[-2];
  while (param_2 < uVar1) {
    *param_1 = param_1[-2];
    param_1[1] = param_1[-1];
    uVar1 = param_1[-4];
    param_1 = param_1 + -2;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}


