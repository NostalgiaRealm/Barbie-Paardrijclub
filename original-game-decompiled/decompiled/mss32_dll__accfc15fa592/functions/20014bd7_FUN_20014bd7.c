
/* ==== FUN_20014bd7 @ 20014bd7 ==== 
 * signature: undefined __fastcall FUN_20014bd7(int param_1)
 * body: 20014bd7-20014c06
 */

void __fastcall FUN_20014bd7(int param_1)

{
  int iVar1;
  int *unaff_ESI;
  ushort *unaff_EDI;
  
  do {
    iVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    if (iVar1 < 0x8000) {
      if (iVar1 < -0x8000) {
        iVar1 = -0x8000;
      }
    }
    else {
      iVar1 = 0x7fff;
    }
    *unaff_EDI = (ushort)iVar1 ^ 0x8000;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


