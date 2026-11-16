
/* ==== FUN_004214dc @ 004214dc ==== 
 * signature: uint __register FUN_004214dc(int param_1)
 * body: 004214dc-004214e1
 */

uint FUN_004214dc(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x3d)) ^ 1;
}


