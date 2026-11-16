
/* ==== FUN_200155a2 @ 200155a2 ==== 
 * signature: undefined __stdcall FUN_200155a2(void)
 * body: 200155a2-200155da
 */

void FUN_200155a2(void)

{
  char cVar1;
  char *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    cVar1 = unaff_ESI[1];
    *unaff_EDI = ((int)*unaff_ESI << 8 ^ 0xffff8000U) + *unaff_EDI;
    unaff_EDI[1] = ((int)cVar1 << 8 ^ 0xffff8000U) + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    unaff_ESI = unaff_ESI + 2;
  } while (unaff_EDI < DAT_20041010);
  return;
}


