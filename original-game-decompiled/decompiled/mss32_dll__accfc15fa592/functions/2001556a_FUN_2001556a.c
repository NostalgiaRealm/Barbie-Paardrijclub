
/* ==== FUN_2001556a @ 2001556a ==== 
 * signature: undefined __fastcall FUN_2001556a(uint param_1, int param_2)
 * body: 2001556a-200155a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_2001556a(uint param_1,int param_2)

{
  int iVar1;
  byte *unaff_ESI;
  int *unaff_EDI;
  bool bVar2;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    iVar1 = *(int *)(param_2 + 0x400 + (uint)*unaff_ESI * 4);
    *unaff_EDI = *(int *)(param_2 + (uint)*unaff_ESI * 4) + *unaff_EDI;
    unaff_EDI[1] = iVar1 + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    bVar2 = CARRY4(param_1,_DAT_20041014);
    param_1 = param_1 + _DAT_20041014;
    unaff_ESI = unaff_ESI + (uint)bVar2 + _DAT_2004101c;
  } while (unaff_EDI < DAT_20041010);
  return;
}


