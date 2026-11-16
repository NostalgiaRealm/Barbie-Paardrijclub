
/* ==== FUN_200149b7 @ 200149b7 ==== 
 * signature: undefined __fastcall FUN_200149b7(int param_1)
 * body: 200149b7-200149c5
 */

void __fastcall FUN_200149b7(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  undefined2 *unaff_EDI;
  
  do {
    uVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    *unaff_EDI = (short)uVar1;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


