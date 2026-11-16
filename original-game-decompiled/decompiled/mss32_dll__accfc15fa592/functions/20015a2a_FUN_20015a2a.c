
/* ==== FUN_20015a2a @ 20015a2a ==== 
 * signature: undefined __stdcall FUN_20015a2a(void)
 * body: 20015a2a-20015a62
 */

void FUN_20015a2a(void)

{
  char cVar1;
  char *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    cVar1 = *unaff_ESI;
    *unaff_EDI = ((int)unaff_ESI[1] << 8 ^ 0xffff8000U) + *unaff_EDI;
    unaff_EDI[1] = ((int)cVar1 << 8 ^ 0xffff8000U) + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    unaff_ESI = unaff_ESI + 2;
  } while (unaff_EDI < DAT_20041010);
  return;
}


