
/* ==== FUN_00407e60 @ 00407e60 ==== 
 * signature: undefined __cdecl FUN_00407e60(undefined4 * param_1, undefined4 * param_2)
 * body: 00407e60-00407e79
 */

void __cdecl FUN_00407e60(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


