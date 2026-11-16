
/* ==== FUN_2001504f @ 2001504f ==== 
 * signature: undefined __stdcall FUN_2001504f(void)
 * body: 2001504f-20015079
 */

void FUN_2001504f(void)

{
  short sVar1;
  short *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    sVar1 = *unaff_ESI;
    *unaff_EDI = ((int)sVar1 ^ 0xffff8000U) + *unaff_EDI;
    unaff_EDI[1] = ((int)sVar1 ^ 0xffff8000U) + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    unaff_ESI = unaff_ESI + 1;
  } while (unaff_EDI < DAT_20041010);
  return;
}


