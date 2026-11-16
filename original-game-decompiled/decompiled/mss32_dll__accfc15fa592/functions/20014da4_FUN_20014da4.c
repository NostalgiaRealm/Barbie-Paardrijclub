
/* ==== FUN_20014da4 @ 20014da4 ==== 
 * signature: undefined __stdcall FUN_20014da4(void)
 * body: 20014da4-20014dc9
 */

void FUN_20014da4(void)

{
  short sVar1;
  short *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    sVar1 = *unaff_ESI;
    *unaff_EDI = (int)sVar1 + *unaff_EDI;
    unaff_EDI[1] = (int)sVar1 + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    unaff_ESI = unaff_ESI + 1;
  } while (unaff_EDI < DAT_20041010);
  return;
}


