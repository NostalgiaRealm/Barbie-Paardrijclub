
/* ==== FUN_5a005250 @ 5a005250 ==== 
 * signature: undefined4 __stdcall FUN_5a005250(int param_1)
 * body: 5a005250-5a005287
 */

undefined4 FUN_5a005250(int param_1)

{
  if (*(int *)(param_1 + 0x14c) == 0) {
    *(undefined4 *)(param_1 + 0x148) = 1;
  }
  return 0;
}


