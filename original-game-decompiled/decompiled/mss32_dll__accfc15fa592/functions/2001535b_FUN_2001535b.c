
/* ==== FUN_2001535b @ 2001535b ==== 
 * signature: undefined __stdcall FUN_2001535b(void)
 * body: 2001535b-20015381
 */

void FUN_2001535b(void)

{
  char cVar1;
  char *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    cVar1 = *unaff_ESI;
    *unaff_EDI = cVar1 * 0x100 + *unaff_EDI;
    unaff_EDI[1] = cVar1 * 0x100 + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    unaff_ESI = unaff_ESI + 1;
  } while (unaff_EDI < DAT_20041010);
  return;
}


