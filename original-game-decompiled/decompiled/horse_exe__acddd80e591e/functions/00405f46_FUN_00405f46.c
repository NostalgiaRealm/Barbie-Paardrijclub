
/* ==== FUN_00405f46 @ 00405f46 ==== 
 * signature: undefined __cdecl FUN_00405f46(undefined4 * param_1, undefined4 * param_2)
 * body: 00405f46-00405f5f
 */

void __cdecl FUN_00405f46(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


