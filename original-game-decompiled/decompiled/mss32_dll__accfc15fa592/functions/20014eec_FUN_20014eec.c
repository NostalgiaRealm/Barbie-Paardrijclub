
/* ==== FUN_20014eec @ 20014eec ==== 
 * signature: undefined __stdcall FUN_20014eec(void)
 * body: 20014eec-20014f13
 */

void FUN_20014eec(void)

{
  short sVar1;
  short *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    sVar1 = unaff_ESI[1];
    *unaff_EDI = (int)*unaff_ESI + *unaff_EDI;
    unaff_EDI[1] = (int)sVar1 + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    unaff_ESI = unaff_ESI + 2;
  } while (unaff_EDI < DAT_20041010);
  return;
}


