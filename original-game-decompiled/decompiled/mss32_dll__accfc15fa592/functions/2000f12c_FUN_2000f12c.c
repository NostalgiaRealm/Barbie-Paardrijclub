
/* ==== FUN_2000f12c @ 2000f12c ==== 
 * signature: undefined4 __stdcall FUN_2000f12c(int param_1)
 * body: 2000f12c-2000f12f
 */

undefined4 FUN_2000f12c(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x1c + *(int *)(param_1 + 0x2c) * 4);
}


