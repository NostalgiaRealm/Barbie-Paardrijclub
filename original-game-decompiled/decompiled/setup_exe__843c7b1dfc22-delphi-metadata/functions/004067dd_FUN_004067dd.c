
/* ==== FUN_004067dd @ 004067dd ==== 
 * signature: undefined __register FUN_004067dd(void)
 * body: 004067dd-004067f8
 */

void FUN_004067dd(void)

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


