
/* ==== FUN_20013030 @ 20013030 ==== 
 * signature: undefined4 __stdcall FUN_20013030(int param_1, undefined4 param_2)
 * body: 20013030-20013049
 */

undefined4 FUN_20013030(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return uVar1;
}


