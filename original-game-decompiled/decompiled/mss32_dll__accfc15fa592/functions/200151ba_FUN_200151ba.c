
/* ==== FUN_200151ba @ 200151ba ==== 
 * signature: undefined __stdcall FUN_200151ba(void)
 * body: 200151ba-200151ec
 */

void FUN_200151ba(void)

{
  short sVar1;
  short *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    sVar1 = unaff_ESI[1];
    *unaff_EDI = ((int)*unaff_ESI ^ 0xffff8000U) + *unaff_EDI;
    unaff_EDI[1] = ((int)sVar1 ^ 0xffff8000U) + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    unaff_ESI = unaff_ESI + 2;
  } while (unaff_EDI < DAT_20041010);
  return;
}


