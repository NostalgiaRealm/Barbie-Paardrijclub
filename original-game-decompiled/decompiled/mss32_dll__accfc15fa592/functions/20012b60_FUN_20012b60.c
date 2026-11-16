
/* ==== FUN_20012b60 @ 20012b60 ==== 
 * signature: undefined4 __stdcall FUN_20012b60(int param_1)
 * body: 20012b60-20012b75
 */

undefined4 FUN_20012b60(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x30);
}


