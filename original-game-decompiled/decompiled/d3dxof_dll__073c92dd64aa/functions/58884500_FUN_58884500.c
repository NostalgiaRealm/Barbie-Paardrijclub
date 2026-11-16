
/* ==== FUN_58884500 @ 58884500 ==== 
 * signature: undefined4 __stdcall FUN_58884500(int param_1, undefined4 * param_2)
 * body: 58884500-5888451d
 */

undefined4 FUN_58884500(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x20);
    return 0;
  }
  return 1;
}


