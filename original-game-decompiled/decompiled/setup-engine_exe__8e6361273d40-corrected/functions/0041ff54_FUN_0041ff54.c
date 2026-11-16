
/* ==== FUN_0041ff54 @ 0041ff54 ==== 
 * signature: uint __register FUN_0041ff54(int param_1)
 * body: 0041ff54-0041ff5f
 */

uint FUN_0041ff54(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 4) + 0x104)) ^ 1;
}


