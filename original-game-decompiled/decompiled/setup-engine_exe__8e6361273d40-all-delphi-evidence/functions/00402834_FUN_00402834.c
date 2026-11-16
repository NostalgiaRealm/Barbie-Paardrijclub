
/* ==== FUN_00402834 @ 00402834 ==== 
 * signature: undefined __register FUN_00402834(void)
 * body: 00402834-00402840
 */

void FUN_00402834(void)

{
  ushort in_FPUStatusWord;
  unkbyte10 in_ST0;
  
  fsin(in_ST0);
  if ((in_FPUStatusWord & 0x400) == 0) {
    return;
  }
  return;
}


