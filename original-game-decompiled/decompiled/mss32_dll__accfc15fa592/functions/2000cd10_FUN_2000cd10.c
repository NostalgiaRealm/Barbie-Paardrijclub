
/* ==== FUN_2000cd10 @ 2000cd10 ==== 
 * signature: undefined4 __stdcall FUN_2000cd10(int param_1)
 * body: 2000cd10-2000cd22
 */

undefined4 FUN_2000cd10(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x4c);
}


