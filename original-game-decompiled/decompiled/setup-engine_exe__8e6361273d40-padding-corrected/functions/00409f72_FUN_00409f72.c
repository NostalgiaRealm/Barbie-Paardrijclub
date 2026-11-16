
/* ==== FUN_00409f72 @ 00409f72 ==== 
 * signature: undefined __register FUN_00409f72(void)
 * body: 00409f72-00409f7c
 */

void FUN_00409f72(void)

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


