
/* ==== FUN_20014c32 @ 20014c32 ==== 
 * signature: undefined __fastcall FUN_20014c32(int param_1)
 * body: 20014c32-20014c8c
 */

void __fastcall FUN_20014c32(int param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  ushort *unaff_EDI;
  
  do {
    iVar1 = *unaff_ESI;
    iVar2 = unaff_ESI[1];
    unaff_ESI = unaff_ESI + 2;
    if (iVar1 < 0x8000) {
      if (iVar1 < -0x8000) {
        iVar1 = -0x8000;
      }
    }
    else {
      iVar1 = 0x7fff;
    }
    if (iVar2 < 0x8000) {
      if (iVar2 < -0x8000) {
        iVar2 = -0x8000;
      }
    }
    else {
      iVar2 = 0x7fff;
    }
    *unaff_EDI = (ushort)iVar1 ^ 0x8000;
    unaff_EDI[1] = (ushort)iVar2 ^ 0x8000;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


