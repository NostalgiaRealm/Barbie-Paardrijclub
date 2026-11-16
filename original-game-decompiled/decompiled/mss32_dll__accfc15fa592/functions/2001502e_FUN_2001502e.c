
/* ==== FUN_2001502e @ 2001502e ==== 
 * signature: undefined __stdcall FUN_2001502e(void)
 * body: 2001502e-2001504e
 */

void FUN_2001502e(void)

{
  short *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    *unaff_EDI = *unaff_EDI + ((int)*unaff_ESI ^ 0xffff8000U);
    unaff_EDI = unaff_EDI + 1;
    unaff_ESI = unaff_ESI + 1;
  } while (unaff_EDI < DAT_20041010);
  return;
}


