
/* ==== FUN_0040280a @ 0040280a ==== 
 * signature: undefined __register FUN_0040280a(void)
 * body: 0040280a-0040280b
 */

void FUN_0040280a(void)

{
  ushort in_FPUStatusWord;
  unkbyte10 in_ST0;
  
  fcos(in_ST0);
  if ((in_FPUStatusWord & 0x400) == 0) {
    return;
  }
  return;
}


