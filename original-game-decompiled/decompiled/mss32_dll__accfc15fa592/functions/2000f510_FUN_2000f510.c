
/* ==== FUN_2000f510 @ 2000f510 ==== 
 * signature: undefined4 __stdcall FUN_2000f510(int param_1, int param_2)
 * body: 2000f510-2000f52a
 */

undefined4 FUN_2000f510(int param_1,int param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x868 + param_2 * 4);
}


