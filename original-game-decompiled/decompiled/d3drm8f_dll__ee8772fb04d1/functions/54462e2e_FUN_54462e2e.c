
/* ==== FUN_54462e2e @ 54462e2e ==== 
 * signature: undefined __fastcall FUN_54462e2e(undefined4 param_1, int param_2)
 * body: 54462e2e-54462e5c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54462e2e(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_EDI;
  
  iVar2 = param_2 + _DAT_544a0538;
  do {
    unaff_EDI = unaff_EDI + -1;
    iVar1 = iVar2 >> 0x10;
    iVar2 = iVar2 + _DAT_544a0538;
    unaff_EBX = unaff_EBX + 1;
    *unaff_EDI = (char)*(undefined4 *)(unaff_EBP + iVar1 * 4);
  } while (unaff_EBX != 0);
  FUN_544632ac();
  return;
}


