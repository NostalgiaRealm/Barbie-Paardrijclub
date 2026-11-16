
/* ==== FUN_20015871 @ 20015871 ==== 
 * signature: undefined __fastcall FUN_20015871(uint param_1)
 * body: 20015871-200158af
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_20015871(uint param_1)

{
  short sVar1;
  short *unaff_ESI;
  int *unaff_EDI;
  bool bVar2;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    sVar1 = *unaff_ESI;
    *unaff_EDI = ((int)unaff_ESI[1] ^ 0xffff8000U) + *unaff_EDI;
    unaff_EDI[1] = ((int)sVar1 ^ 0xffff8000U) + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    bVar2 = CARRY4(param_1,_DAT_20041014);
    param_1 = param_1 + _DAT_20041014;
    unaff_ESI = (short *)((int)unaff_ESI + *(int *)(&DAT_2004101c + (uint)bVar2 * -4));
  } while (unaff_EDI < DAT_20041010);
  return;
}


