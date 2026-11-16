
/* ==== FUN_200159f0 @ 200159f0 ==== 
 * signature: undefined __fastcall FUN_200159f0(uint param_1)
 * body: 200159f0-20015a29
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_200159f0(uint param_1)

{
  char cVar1;
  char *unaff_ESI;
  int *unaff_EDI;
  bool bVar2;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    cVar1 = *unaff_ESI;
    *unaff_EDI = unaff_ESI[1] * 0x100 + *unaff_EDI;
    unaff_EDI[1] = cVar1 * 0x100 + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    bVar2 = CARRY4(param_1,_DAT_20041014);
    param_1 = param_1 + _DAT_20041014;
    unaff_ESI = unaff_ESI + *(int *)(&DAT_2004101c + (uint)bVar2 * -4);
  } while (unaff_EDI < DAT_20041010);
  return;
}


