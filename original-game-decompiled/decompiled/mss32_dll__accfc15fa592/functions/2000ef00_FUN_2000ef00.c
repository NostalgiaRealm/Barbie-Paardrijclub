
/* ==== FUN_2000ef00 @ 2000ef00 ==== 
 * signature: undefined4 __stdcall FUN_2000ef00(int param_1)
 * body: 2000ef00-2000ef12
 */

undefined4 FUN_2000ef00(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 8);
}


