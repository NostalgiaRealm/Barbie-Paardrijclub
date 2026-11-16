
/* ==== FUN_2000f1a0 @ 2000f1a0 ==== 
 * signature: undefined4 __stdcall FUN_2000f1a0(int param_1)
 * body: 2000f1a0-2000f1b5
 */

undefined4 FUN_2000f1a0(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x38);
}


