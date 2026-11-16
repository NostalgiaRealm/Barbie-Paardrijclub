
/* ==== FUN_20014d38 @ 20014d38 ==== 
 * signature: undefined __fastcall FUN_20014d38(int param_1)
 * body: 20014d38-20014d87
 */

void __fastcall FUN_20014d38(int param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  undefined2 *unaff_EDI;
  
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
    *unaff_EDI = (short)iVar2;
    unaff_EDI[1] = (short)iVar1;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


