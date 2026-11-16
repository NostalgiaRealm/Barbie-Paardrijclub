
/* ==== FUN_0040280c @ 0040280c ==== 
 * signature: undefined __register FUN_0040280c(void)
 * body: 0040280c-00402818
 */

void FUN_0040280c(void)

{
  ushort in_FPUStatusWord;
  unkbyte10 in_ST0;
  
  fcos(in_ST0);
  if ((in_FPUStatusWord & 0x400) == 0) {
    return;
  }
  return;
}


