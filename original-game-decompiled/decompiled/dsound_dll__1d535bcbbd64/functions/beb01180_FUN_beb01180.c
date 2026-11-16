
/* ==== FUN_beb01180 @ beb01180 ==== 
 * signature: undefined __cdecl FUN_beb01180(int param_1)
 * body: beb01180-beb0119f
 */

void __cdecl FUN_beb01180(int param_1)

{
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffe;
  FUN_beaf10c0(*(int **)(*(int *)(param_1 + 0x1c) + 0x1e2));
  return;
}


