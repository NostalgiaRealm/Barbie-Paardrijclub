
/* ==== FUN_20013070 @ 20013070 ==== 
 * signature: undefined4 __stdcall FUN_20013070(int param_1, undefined4 param_2)
 * body: 20013070-20013086
 */

undefined4 FUN_20013070(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)(param_1 + 0x19c) = param_2;
  return uVar1;
}


