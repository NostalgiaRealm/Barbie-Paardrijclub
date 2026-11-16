
/* ==== FUN_20013010 @ 20013010 ==== 
 * signature: undefined4 __stdcall FUN_20013010(int param_1, undefined4 param_2)
 * body: 20013010-20013029
 */

undefined4 FUN_20013010(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return uVar1;
}


