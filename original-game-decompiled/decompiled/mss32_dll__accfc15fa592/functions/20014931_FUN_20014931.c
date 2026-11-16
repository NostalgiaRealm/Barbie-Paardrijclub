
/* ==== FUN_20014931 @ 20014931 ==== 
 * signature: undefined __fastcall FUN_20014931(int param_1)
 * body: 20014931-2001493c
 */

void __fastcall FUN_20014931(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  do {
    uVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    *unaff_EDI = (char)((uint)uVar1 >> 8);
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


