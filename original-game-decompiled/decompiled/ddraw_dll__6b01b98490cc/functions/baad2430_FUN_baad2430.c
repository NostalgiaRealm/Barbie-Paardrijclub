
/* ==== FUN_baad2430 @ baad2430 ==== 
 * signature: undefined __cdecl FUN_baad2430(undefined4 * param_1)
 * body: baad2430-baad243e
 */

void __cdecl FUN_baad2430(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = param_1[2];
  param_1[2] = *param_1;
  *param_1 = uVar1;
  return;
}


