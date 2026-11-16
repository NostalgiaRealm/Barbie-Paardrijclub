
/* ==== FUN_200153dc @ 200153dc ==== 
 * signature: undefined __stdcall FUN_200153dc(void)
 * body: 200153dc-20015409
 */

void FUN_200153dc(void)

{
  char cVar1;
  char *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    cVar1 = unaff_ESI[1];
    *unaff_EDI = *unaff_ESI * 0x100 + *unaff_EDI;
    unaff_EDI[1] = cVar1 * 0x100 + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    unaff_ESI = unaff_ESI + 2;
  } while (unaff_EDI < DAT_20041010);
  return;
}


