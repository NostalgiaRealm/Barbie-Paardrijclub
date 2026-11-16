
/* ==== FUN_70047ea0 @ 70047ea0 ==== 
 * signature: undefined4 __cdecl FUN_70047ea0(undefined4 * param_1, undefined4 * param_2)
 * body: 70047ea0-70047ee7
 */

undefined4 __cdecl FUN_70047ea0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if (param_1[1] == 1) {
    local_8 = 5;
  }
  else {
    local_8 = 0x20;
  }
  uVar1 = param_1[2];
  *param_2 = 8;
  *param_1 = local_8;
  param_1[1] = uVar1;
  return 0;
}


