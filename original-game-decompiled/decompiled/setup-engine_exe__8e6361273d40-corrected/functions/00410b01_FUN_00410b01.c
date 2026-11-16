
/* ==== FUN_00410b01 @ 00410b01 ==== 
 * signature: undefined __register FUN_00410b01(int param_1)
 * body: 00410b01-00410b03
 */

void FUN_00410b01(int param_1)

{
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xbf;
  return;
}


