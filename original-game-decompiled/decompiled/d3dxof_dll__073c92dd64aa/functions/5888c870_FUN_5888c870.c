
/* ==== FUN_5888c870 @ 5888c870 ==== 
 * signature: undefined __cdecl FUN_5888c870(undefined4 * param_1, undefined4 * param_2)
 * body: 5888c870-5888c88f
 */

void __cdecl FUN_5888c870(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


