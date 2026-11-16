
/* ==== FUN_00406ea2 @ 00406ea2 ==== 
 * signature: undefined __register FUN_00406ea2(void)
 * body: 00406ea2-00406eac
 */

void FUN_00406ea2(void)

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


