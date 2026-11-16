
/* ==== FUN_5446356b @ 5446356b ==== 
 * signature: undefined __fastcall FUN_5446356b(undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5, int param_6)
 * body: 5446356b-54463580
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_5446356b(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  undefined2 *puVar3;
  int unaff_EDI;
  
  do {
    iVar2 = param_2 + 0x8000;
    puVar3 = (undefined2 *)(unaff_EDI + -2 + in_EAX * 2);
    while( true ) {
      iVar1 = iVar2 >> 0x10;
      iVar2 = iVar2 + _DAT_544a1538;
      unaff_EBX = unaff_EBX + 1;
      *puVar3 = (short)*(undefined4 *)(unaff_EBP + iVar1 * 4);
      if (unaff_EBX == 0) break;
      puVar3 = puVar3 + -1;
    }
    while( true ) {
      do {
        _DAT_544a15ac = _DAT_544a15ac + -1;
        if (_DAT_544a15ac == 0) {
          return;
        }
        param_4 = param_4 + DAT_544a1598;
        param_6 = param_6 + DAT_544a1568;
        param_5 = param_5 + DAT_544a1570;
        param_2 = param_2 + _DAT_544a1530;
        in_EAX = param_6 >> 0x10;
        unaff_EBX = (param_5 >> 0x10) - in_EAX;
      } while (unaff_EBX == 0);
      unaff_EDI = param_4;
      if (param_5 >> 0x10 < in_EAX) break;
      iVar2 = param_2 + 0x8000;
      puVar3 = (undefined2 *)(param_4 + in_EAX * 2);
      while( true ) {
        iVar1 = iVar2 >> 0x10;
        iVar2 = iVar2 + _DAT_544a1538;
        unaff_EBX = unaff_EBX + -1;
        *puVar3 = (short)*(undefined4 *)(unaff_EBP + iVar1 * 4);
        if (unaff_EBX == 0) break;
        puVar3 = puVar3 + 1;
      }
    }
  } while( true );
}


