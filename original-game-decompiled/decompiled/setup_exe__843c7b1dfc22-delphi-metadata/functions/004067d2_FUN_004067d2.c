
/* ==== FUN_004067d2 @ 004067d2 ==== 
 * signature: undefined __register FUN_004067d2(void)
 * body: 004067d2-004067dc
 */

void FUN_004067d2(void)

{
  char cVar1;
  char *unaff_ESI;
  
  do {
    cVar1 = *unaff_ESI;
    if (cVar1 == '\0') {
      return;
    }
    unaff_ESI = unaff_ESI + 1;
  } while (cVar1 == ' ');
  return;
}


