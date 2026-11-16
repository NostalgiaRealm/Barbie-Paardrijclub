
/* ==== FUN_200149fd @ 200149fd ==== 
 * signature: undefined __fastcall FUN_200149fd(int param_1)
 * body: 200149fd-20014a1d
 */

void __fastcall FUN_200149fd(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  ushort *unaff_EDI;
  
  do {
    uVar2 = *unaff_ESI;
    puVar1 = unaff_ESI + 1;
    unaff_ESI = unaff_ESI + 2;
    *unaff_EDI = (ushort)*puVar1 ^ 0x8000;
    unaff_EDI[1] = (ushort)uVar2 ^ 0x8000;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


