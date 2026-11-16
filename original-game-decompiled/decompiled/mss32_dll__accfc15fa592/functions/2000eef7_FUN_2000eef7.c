
/* ==== FUN_2000eef7 @ 2000eef7 ==== 
 * signature: undefined4 __stdcall FUN_2000eef7(int param_1)
 * body: 2000eef7-2000eeff
 */

undefined4 FUN_2000eef7(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 8);
}


