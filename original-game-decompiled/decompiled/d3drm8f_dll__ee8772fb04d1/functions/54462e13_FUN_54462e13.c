
/* ==== FUN_54462e13 @ 54462e13 ==== 
 * signature: undefined __fastcall FUN_54462e13(undefined4 param_1, int param_2)
 * body: 54462e13-54462e2d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54462e13(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_EBP;
  undefined1 *unaff_EDI;
  
  iVar3 = unaff_EBX + -1;
  if (iVar3 != 0) {
    iVar2 = param_2 + _DAT_544a0538;
    do {
      unaff_EDI = unaff_EDI + 1;
      iVar1 = iVar2 >> 0x10;
      iVar2 = iVar2 + _DAT_544a0538;
      iVar3 = iVar3 + -1;
      *unaff_EDI = (char)*(undefined4 *)(unaff_EBP + iVar1 * 4);
    } while (iVar3 != 0);
  }
  FUN_544632ac();
  return;
}


