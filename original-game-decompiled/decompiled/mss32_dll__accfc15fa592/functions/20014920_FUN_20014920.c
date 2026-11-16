
/* ==== FUN_20014920 @ 20014920 ==== 
 * signature: undefined __fastcall FUN_20014920(int param_1)
 * body: 20014920-20014930
 */

void __fastcall FUN_20014920(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  byte *unaff_EDI;
  
  do {
    uVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    *unaff_EDI = (byte)((uint)uVar1 >> 8) ^ 0x80;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


