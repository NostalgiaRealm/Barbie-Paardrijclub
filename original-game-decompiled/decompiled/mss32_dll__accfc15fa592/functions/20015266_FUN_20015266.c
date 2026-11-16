
/* ==== FUN_20015266 @ 20015266 ==== 
 * signature: undefined __fastcall FUN_20015266(undefined4 param_1, int * param_2)
 * body: 20015266-200152a8
 */

void __fastcall FUN_20015266(undefined4 param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  short *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    sVar1 = unaff_ESI[1];
    iVar2 = param_2[0x100];
    *unaff_EDI = ((int)(((int)*unaff_ESI ^ 0xffff8000U) * *param_2) >> 7) + *unaff_EDI;
    unaff_EDI[1] = ((int)(((int)sVar1 ^ 0xffff8000U) * iVar2) >> 7) + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    unaff_ESI = unaff_ESI + 2;
  } while (unaff_EDI < DAT_20041010);
  return;
}


