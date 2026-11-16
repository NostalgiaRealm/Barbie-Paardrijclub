
/* ==== FUN_20014e7c @ 20014e7c ==== 
 * signature: undefined __fastcall FUN_20014e7c(uint param_1, int * param_2)
 * body: 20014e7c-20014ea9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_20014e7c(uint param_1,int *param_2)

{
  short *unaff_ESI;
  int *unaff_EDI;
  bool bVar1;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    *unaff_EDI = *unaff_EDI + ((int)*unaff_ESI * *param_2 >> 7);
    unaff_EDI = unaff_EDI + 1;
    bVar1 = CARRY4(param_1,_DAT_20041014);
    param_1 = param_1 + _DAT_20041014;
    unaff_ESI = (short *)((int)unaff_ESI + *(int *)(&DAT_2004101c + (uint)bVar1 * -4));
  } while (unaff_EDI < DAT_20041010);
  return;
}


