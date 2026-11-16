
/* ==== FUN_200156fc @ 200156fc ==== 
 * signature: undefined __stdcall FUN_200156fc(void)
 * body: 200156fc-20015723
 */

void FUN_200156fc(void)

{
  short sVar1;
  short *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    sVar1 = *unaff_ESI;
    *unaff_EDI = (int)unaff_ESI[1] + *unaff_EDI;
    unaff_EDI[1] = (int)sVar1 + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    unaff_ESI = unaff_ESI + 2;
  } while (unaff_EDI < DAT_20041010);
  return;
}


