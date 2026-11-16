
/* ==== FUN_00410b0d @ 00410b0d ==== 
 * signature: undefined __register FUN_00410b0d(int param_1)
 * body: 00410b0d-00410b0f
 */

void FUN_00410b0d(int param_1)

{
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xfe;
  return;
}


