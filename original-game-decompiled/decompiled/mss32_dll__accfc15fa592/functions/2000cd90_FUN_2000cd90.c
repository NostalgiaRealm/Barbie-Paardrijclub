
/* ==== FUN_2000cd90 @ 2000cd90 ==== 
 * signature: undefined4 __stdcall FUN_2000cd90(int param_1)
 * body: 2000cd90-2000cda2
 */

undefined4 FUN_2000cd90(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x54);
}


