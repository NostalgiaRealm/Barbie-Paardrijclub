
/* ==== FUN_beb01140 @ beb01140 ==== 
 * signature: undefined4 __cdecl FUN_beb01140(int param_1)
 * body: beb01140-beb0117f
 */

undefined4 __cdecl FUN_beb01140(int param_1)

{
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    if ((*(uint *)(param_1 + 0x20) & 4) == 0) {
      FUN_beaf22b0(*(int *)(param_1 + 0x4c));
      FUN_beaf22c0(*(int *)(param_1 + 0x4c));
    }
    else {
      FUN_beb05fe0();
    }
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
  }
  return 0;
}


