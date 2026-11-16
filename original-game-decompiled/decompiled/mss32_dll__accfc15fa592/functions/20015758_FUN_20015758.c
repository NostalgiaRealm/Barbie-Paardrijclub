
/* ==== FUN_20015758 @ 20015758 ==== 
 * signature: undefined __fastcall FUN_20015758(undefined4 param_1, int * param_2)
 * body: 20015758-20015786
 */

void __fastcall FUN_20015758(undefined4 param_1,int *param_2)

{
  short *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    *unaff_EDI = *unaff_EDI + ((int)unaff_ESI[1] * *param_2 + (int)*unaff_ESI * param_2[0x100] >> 7)
    ;
    unaff_EDI = unaff_EDI + 1;
    unaff_ESI = unaff_ESI + 2;
  } while (unaff_EDI < DAT_20041010);
  return;
}


