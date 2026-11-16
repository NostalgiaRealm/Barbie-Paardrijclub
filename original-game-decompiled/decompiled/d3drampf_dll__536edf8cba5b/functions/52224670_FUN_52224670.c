
/* ==== FUN_52224670 @ 52224670 ==== 
 * signature: undefined4 __cdecl FUN_52224670(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 52224670-522246be
 */

undefined4 __cdecl FUN_52224670(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (((param_3[1] & 2) != 0) && ((param_3[2] & 2) != 0)) {
    return 0x80070057;
  }
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  *param_3 = 0x14;
  uVar1 = *param_2;
  param_3[2] = 1;
  param_3[3] = uVar1;
  uVar1 = param_2[1];
  param_3[1] = 7;
  param_3[4] = uVar1;
  return 0;
}


