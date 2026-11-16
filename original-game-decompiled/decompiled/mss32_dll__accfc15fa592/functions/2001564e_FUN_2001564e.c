
/* ==== FUN_2001564e @ 2001564e ==== 
 * signature: undefined __fastcall FUN_2001564e(undefined4 param_1, int param_2)
 * body: 2001564e-20015681
 */

void __fastcall FUN_2001564e(undefined4 param_1,int param_2)

{
  int iVar1;
  byte *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    iVar1 = *(int *)(param_2 + 0x400 + (uint)unaff_ESI[1] * 4);
    *unaff_EDI = *(int *)(param_2 + (uint)*unaff_ESI * 4) + *unaff_EDI;
    unaff_EDI[1] = iVar1 + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    unaff_ESI = unaff_ESI + 2;
  } while (unaff_EDI < DAT_20041010);
  return;
}


