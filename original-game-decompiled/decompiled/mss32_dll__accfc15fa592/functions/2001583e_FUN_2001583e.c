
/* ==== FUN_2001583e @ 2001583e ==== 
 * signature: undefined __stdcall FUN_2001583e(void)
 * body: 2001583e-20015870
 */

void FUN_2001583e(void)

{
  short sVar1;
  short *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    sVar1 = *unaff_ESI;
    *unaff_EDI = ((int)unaff_ESI[1] ^ 0xffff8000U) + *unaff_EDI;
    unaff_EDI[1] = ((int)sVar1 ^ 0xffff8000U) + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    unaff_ESI = unaff_ESI + 2;
  } while (unaff_EDI < DAT_20041010);
  return;
}


