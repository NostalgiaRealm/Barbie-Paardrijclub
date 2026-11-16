
/* ==== FUN_beb011a0 @ beb011a0 ==== 
 * signature: undefined __cdecl FUN_beb011a0(int param_1)
 * body: beb011a0-beb011c4
 */

void __cdecl FUN_beb011a0(int param_1)

{
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
    FUN_beaf10d0(*(int **)(*(int *)(param_1 + 0x1c) + 0x1e2));
  }
  return;
}


