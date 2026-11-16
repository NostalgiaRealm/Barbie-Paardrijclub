
/* ==== FUN_20014b30 @ 20014b30 ==== 
 * signature: undefined __fastcall FUN_20014b30(int param_1)
 * body: 20014b30-20014b88
 */

void __fastcall FUN_20014b30(int param_1)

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
    *unaff_EDI = (ushort)CONCAT31((int3)((uint)iVar1 >> 8),(char)((uint)iVar2 >> 8)) ^ 0x8080;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


