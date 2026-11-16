
/* ==== FUN_beb08780 @ beb08780 ==== 
 * signature: undefined4 __cdecl FUN_beb08780(int param_1)
 * body: beb08780-beb087a7
 */

undefined4 __cdecl FUN_beb08780(int param_1)

{
  if ((((*(uint *)(param_1 + 0x1a8) & 1) != 0) && (*(uint *)(param_1 + 0x30) < 4)) &&
     ((*(uint *)(param_1 + 0x34) & 1) != 0)) {
    return 1;
  }
  return 0;
}


