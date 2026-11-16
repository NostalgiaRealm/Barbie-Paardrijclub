
/* ==== FUN_00418724 @ 00418724 ==== 
 * signature: uint __register FUN_00418724(int param_1)
 * body: 00418724-0041872c
 */

uint FUN_00418724(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0xc6)) ^ 1;
}


