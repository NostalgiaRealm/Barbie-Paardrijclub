
/* ==== FUN_200150de @ 200150de ==== 
 * signature: undefined __fastcall FUN_200150de(undefined4 param_1, int * param_2)
 * body: 200150de-20015104
 */

void __fastcall FUN_200150de(undefined4 param_1,int *param_2)

{
  short *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    *unaff_EDI = *unaff_EDI + ((int)(((int)*unaff_ESI ^ 0xffff8000U) * *param_2) >> 7);
    unaff_EDI = unaff_EDI + 1;
    unaff_ESI = unaff_ESI + 1;
  } while (unaff_EDI < DAT_20041010);
  return;
}


