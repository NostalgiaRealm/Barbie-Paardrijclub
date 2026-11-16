
/* ==== FUN_54463534 @ 54463534 ==== 
 * signature: undefined __fastcall FUN_54463534(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7)
 * body: 54463534-54463565
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_54463534(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  undefined2 *unaff_EDI;
  undefined2 *puVar3;
  int unaff_retaddr;
  
  iVar2 = param_2 + _DAT_544a1538;
  do {
    unaff_EDI = unaff_EDI + 1;
    while( true ) {
      iVar1 = iVar2 >> 0x10;
      iVar2 = iVar2 + _DAT_544a1538;
      unaff_EBX = unaff_EBX + -1;
      *unaff_EDI = (short)*(undefined4 *)(unaff_EBP + iVar1 * 4);
      if (unaff_EBX != 0) break;
      while( true ) {
        do {
          _DAT_544a15ac = _DAT_544a15ac + -1;
          if (_DAT_544a15ac == 0) {
            return;
          }
          param_5 = param_5 + DAT_544a1598;
          param_7 = param_7 + DAT_544a1568;
          param_6 = param_6 + DAT_544a1570;
          unaff_retaddr = unaff_retaddr + _DAT_544a1530;
          iVar1 = param_7 >> 0x10;
          unaff_EBX = (param_6 >> 0x10) - iVar1;
        } while (unaff_EBX == 0);
        if (iVar1 <= param_6 >> 0x10) break;
        iVar2 = unaff_retaddr + 0x8000;
        puVar3 = (undefined2 *)(param_5 + -2 + iVar1 * 2);
        while( true ) {
          iVar1 = iVar2 >> 0x10;
          iVar2 = iVar2 + _DAT_544a1538;
          unaff_EBX = unaff_EBX + 1;
          *puVar3 = (short)*(undefined4 *)(unaff_EBP + iVar1 * 4);
          if (unaff_EBX == 0) break;
          puVar3 = puVar3 + -1;
        }
      }
      iVar2 = unaff_retaddr + 0x8000;
      unaff_EDI = (undefined2 *)(param_5 + iVar1 * 2);
    }
  } while( true );
}


