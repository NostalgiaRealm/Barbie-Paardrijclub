
/* ==== FUN_200186e0 @ 200186e0 ==== 
 * signature: undefined4 __stdcall FUN_200186e0(int param_1)
 * body: 200186e0-200186f5
 */

undefined4 FUN_200186e0(int param_1)

{
  if (param_1 == 0) {
    return 1;
  }
  return *(undefined4 *)(param_1 + 0x10);
}


