
/* ==== FUN_20014d88 @ 20014d88 ==== 
 * signature: undefined __stdcall FUN_20014d88(void)
 * body: 20014d88-20014da3
 */

void FUN_20014d88(void)

{
  short *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    *unaff_EDI = *unaff_EDI + (int)*unaff_ESI;
    unaff_EDI = unaff_EDI + 1;
    unaff_ESI = unaff_ESI + 1;
  } while (unaff_EDI < DAT_20041010);
  return;
}


