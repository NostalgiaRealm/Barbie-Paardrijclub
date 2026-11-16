
/* ==== FUN_20014e24 @ 20014e24 ==== 
 * signature: undefined __fastcall FUN_20014e24(undefined4 param_1, int * param_2)
 * body: 20014e24-20014e45
 */

void __fastcall FUN_20014e24(undefined4 param_1,int *param_2)

{
  short *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    *unaff_EDI = *unaff_EDI + ((int)*unaff_ESI * *param_2 >> 7);
    unaff_EDI = unaff_EDI + 1;
    unaff_ESI = unaff_ESI + 1;
  } while (unaff_EDI < DAT_20041010);
  return;
}


