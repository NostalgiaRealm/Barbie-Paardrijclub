
/* ==== FUN_20019b20 @ 20019b20 ==== 
 * signature: undefined4 __stdcall FUN_20019b20(int param_1, undefined4 param_2)
 * body: 20019b20-20019b3f
 */

undefined4 FUN_20019b20(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0x94) = param_2;
  }
  return uVar1;
}


