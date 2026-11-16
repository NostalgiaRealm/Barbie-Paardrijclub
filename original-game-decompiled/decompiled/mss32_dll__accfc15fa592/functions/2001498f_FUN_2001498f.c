
/* ==== FUN_2001498f @ 2001498f ==== 
 * signature: undefined __fastcall FUN_2001498f(int param_1)
 * body: 2001498f-200149a2
 */

void __fastcall FUN_2001498f(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  undefined2 *unaff_EDI;
  
  do {
    uVar2 = *unaff_ESI;
    puVar1 = unaff_ESI + 1;
    unaff_ESI = unaff_ESI + 2;
    *unaff_EDI = (short)CONCAT31((int3)((uint)uVar2 >> 8),(char)((uint)*puVar1 >> 8));
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


