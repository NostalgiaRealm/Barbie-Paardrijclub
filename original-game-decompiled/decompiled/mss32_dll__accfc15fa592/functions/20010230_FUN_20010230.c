
/* ==== FUN_20010230 @ 20010230 ==== 
 * signature: undefined4 __stdcall FUN_20010230(int param_1, undefined4 param_2)
 * body: 20010230-2001024f
 */

undefined4 FUN_20010230(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x888);
  *(undefined4 *)(param_1 + 0x888) = param_2;
  return uVar1;
}


