
/* ==== FUN_2000d070 @ 2000d070 ==== 
 * signature: undefined4 __stdcall FUN_2000d070(int param_1, undefined4 param_2)
 * body: 2000d070-2000d08f
 */

undefined4 FUN_2000d070(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x860);
  *(undefined4 *)(param_1 + 0x860) = param_2;
  return uVar1;
}


