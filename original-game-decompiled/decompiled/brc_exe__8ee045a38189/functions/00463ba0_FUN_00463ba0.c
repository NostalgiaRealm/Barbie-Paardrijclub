
/* ==== FUN_00463ba0 @ 00463ba0 ==== 
 * signature: undefined4 * __cdecl FUN_00463ba0(undefined4 * param_1, uint param_2)
 * body: 00463ba0-00463c0e
 */

undefined4 * __cdecl FUN_00463ba0(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  if (param_2 < 0x1001) {
    *param_1 = &DAT_00825418;
    param_1[1] = 0x1000;
    return param_1;
  }
  do {
    FUN_007deeb5(0);
    pvVar1 = operator_new(param_2 * 4);
    if (pvVar1 != (void *)0x0) {
      *param_1 = pvVar1;
      param_1[1] = param_2;
      return param_1;
    }
    param_2 = (int)param_2 / 2;
  } while (0x1000 < param_2);
  *param_1 = &DAT_00825418;
  param_1[1] = 0x1000;
  return param_1;
}


