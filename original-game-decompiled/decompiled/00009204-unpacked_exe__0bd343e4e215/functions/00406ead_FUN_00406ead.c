
/* ==== FUN_00406ead @ 00406ead ==== 
 * signature: undefined __register FUN_00406ead(void)
 * body: 00406ead-00406ec8
 */

void FUN_00406ead(void)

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


