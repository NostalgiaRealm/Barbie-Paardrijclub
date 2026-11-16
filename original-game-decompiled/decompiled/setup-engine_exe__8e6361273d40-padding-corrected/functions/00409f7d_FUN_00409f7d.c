
/* ==== FUN_00409f7d @ 00409f7d ==== 
 * signature: undefined __register FUN_00409f7d(void)
 * body: 00409f7d-00409f98
 */

void FUN_00409f7d(void)

{
  int unaff_EBP;
  char *unaff_ESI;
  
  while( true ) {
    if ((byte)(*unaff_ESI - 0x3aU) < 0xf6) break;
    *(uint *)(unaff_EBP + -4) = (uint)(byte)(*unaff_ESI - 0x30);
    unaff_ESI = unaff_ESI + 1;
  }
  return;
}


