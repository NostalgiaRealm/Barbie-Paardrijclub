
/* ==== FUN_20014a1e @ 20014a1e ==== 
 * signature: undefined __fastcall FUN_20014a1e(int param_1)
 * body: 20014a1e-20014a33
 */

void __fastcall FUN_20014a1e(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  undefined2 *unaff_EDI;
  
  do {
    uVar2 = *unaff_ESI;
    puVar1 = unaff_ESI + 1;
    unaff_ESI = unaff_ESI + 2;
    *unaff_EDI = (short)*puVar1;
    unaff_EDI[1] = (short)uVar2;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


