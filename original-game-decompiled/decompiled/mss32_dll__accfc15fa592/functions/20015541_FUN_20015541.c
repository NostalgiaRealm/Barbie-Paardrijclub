
/* ==== FUN_20015541 @ 20015541 ==== 
 * signature: undefined __fastcall FUN_20015541(uint param_1, int param_2)
 * body: 20015541-20015569
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_20015541(uint param_1,int param_2)

{
  byte *unaff_ESI;
  int *unaff_EDI;
  bool bVar1;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    *unaff_EDI = *unaff_EDI + *(int *)(param_2 + (uint)*unaff_ESI * 4);
    unaff_EDI = unaff_EDI + 1;
    bVar1 = CARRY4(param_1,_DAT_20041014);
    param_1 = param_1 + _DAT_20041014;
    unaff_ESI = unaff_ESI + (uint)bVar1 + _DAT_2004101c;
  } while (unaff_EDI < DAT_20041010);
  return;
}


