
/* ==== FUN_004214da @ 004214da ==== 
 * signature: uint __register FUN_004214da(int param_1)
 * body: 004214da-004214db
 */

uint FUN_004214da(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x3d)) ^ 1;
}


