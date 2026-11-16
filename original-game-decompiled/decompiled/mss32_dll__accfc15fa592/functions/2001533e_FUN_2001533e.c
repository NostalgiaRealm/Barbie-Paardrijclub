
/* ==== FUN_2001533e @ 2001533e ==== 
 * signature: undefined __stdcall FUN_2001533e(void)
 * body: 2001533e-2001535a
 */

void FUN_2001533e(void)

{
  char *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    *unaff_EDI = *unaff_EDI + *unaff_ESI * 0x100;
    unaff_EDI = unaff_EDI + 1;
    unaff_ESI = unaff_ESI + 1;
  } while (unaff_EDI < DAT_20041010);
  return;
}


