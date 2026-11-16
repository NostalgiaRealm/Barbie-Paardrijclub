
/* ==== FUN_00415091 @ 00415091 ==== 
 * signature: uint __register FUN_00415091(int param_1)
 * body: 00415091-00415099
 */

uint FUN_00415091(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x39)) ^ 1;
}


