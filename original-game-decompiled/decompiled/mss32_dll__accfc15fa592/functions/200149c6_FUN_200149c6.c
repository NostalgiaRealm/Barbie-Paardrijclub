
/* ==== FUN_200149c6 @ 200149c6 ==== 
 * signature: undefined __fastcall FUN_200149c6(int param_1)
 * body: 200149c6-200149e6
 */

void __fastcall FUN_200149c6(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  ushort *unaff_EDI;
  
  do {
    uVar1 = *unaff_ESI;
    uVar2 = unaff_ESI[1];
    unaff_ESI = unaff_ESI + 2;
    *unaff_EDI = (ushort)uVar1 ^ 0x8000;
    unaff_EDI[1] = (ushort)uVar2 ^ 0x8000;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


