
/* ==== FUN_2000cc60 @ 2000cc60 ==== 
 * signature: undefined4 __stdcall FUN_2000cc60(int param_1)
 * body: 2000cc60-2000cc72
 */

undefined4 FUN_2000cc60(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 8);
}


