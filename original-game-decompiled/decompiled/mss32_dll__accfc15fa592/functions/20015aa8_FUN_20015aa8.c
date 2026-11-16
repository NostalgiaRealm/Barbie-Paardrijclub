
/* ==== FUN_20015aa8 @ 20015aa8 ==== 
 * signature: undefined __fastcall FUN_20015aa8(undefined4 param_1, int param_2)
 * body: 20015aa8-20015ad5
 */

void __fastcall FUN_20015aa8(undefined4 param_1,int param_2)

{
  byte *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    *unaff_EDI = *unaff_EDI +
                 *(int *)(param_2 + (uint)unaff_ESI[1] * 4) +
                 *(int *)(param_2 + 0x400 + (uint)*unaff_ESI * 4);
    unaff_EDI = unaff_EDI + 1;
    unaff_ESI = unaff_ESI + 2;
  } while (unaff_EDI < DAT_20041010);
  return;
}


