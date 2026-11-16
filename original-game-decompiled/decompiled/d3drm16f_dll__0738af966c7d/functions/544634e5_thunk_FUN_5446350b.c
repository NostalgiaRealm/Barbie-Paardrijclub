
/* ==== thunk_FUN_5446350b @ 544634e5 ==== 
 * signature: undefined __fastcall thunk_FUN_5446350b(undefined4 param_1, int param_2)
 * body: 544634e5-544634e6
 * thunk to: FUN_5446350b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5446350b(undefined4 param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_EBP;
  int unaff_EDI;
  undefined2 *puVar4;
  
  while( true ) {
    iVar1 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar3 != 0) {
      if (unaff_EBX >> 0x10 < iVar1) {
        iVar2 = param_2 + 0x8000;
        puVar4 = (undefined2 *)(unaff_EDI + -2 + iVar1 * 2);
        while( true ) {
          iVar1 = iVar2 >> 0x10;
          iVar2 = iVar2 + _DAT_544a1538;
          iVar3 = iVar3 + 1;
          *puVar4 = (short)*(undefined4 *)(unaff_EBP + iVar1 * 4);
          if (iVar3 == 0) break;
          puVar4 = puVar4 + -1;
        }
      }
      else {
        iVar2 = param_2 + 0x8000;
        puVar4 = (undefined2 *)(unaff_EDI + iVar1 * 2);
        while( true ) {
          iVar1 = iVar2 >> 0x10;
          iVar2 = iVar2 + _DAT_544a1538;
          iVar3 = iVar3 + -1;
          *puVar4 = (short)*(undefined4 *)(unaff_EBP + iVar1 * 4);
          if (iVar3 == 0) break;
          puVar4 = puVar4 + 1;
        }
      }
    }
    _DAT_544a15ac = _DAT_544a15ac + -1;
    if (_DAT_544a15ac == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a1598;
    in_EAX = in_EAX + DAT_544a1568;
    unaff_EBX = unaff_EBX + DAT_544a1570;
    param_2 = param_2 + _DAT_544a1530;
  }
  return;
}


