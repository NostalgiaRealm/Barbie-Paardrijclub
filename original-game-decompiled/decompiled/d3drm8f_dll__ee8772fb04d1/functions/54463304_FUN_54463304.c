
/* ==== FUN_54463304 @ 54463304 ==== 
 * signature: undefined __fastcall FUN_54463304(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7)
 * body: 54463304-54463332
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_54463304(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_EDI;
  undefined1 *puVar3;
  int unaff_retaddr;
  
  iVar2 = param_2 + _DAT_544a0538;
  do {
    unaff_EDI = unaff_EDI + 1;
    while( true ) {
      iVar1 = iVar2 >> 0x10;
      iVar2 = iVar2 + _DAT_544a0538;
      unaff_EBX = unaff_EBX + -1;
      *unaff_EDI = (char)*(undefined4 *)(unaff_EBP + iVar1 * 4);
      if (unaff_EBX != 0) break;
      while( true ) {
        do {
          _DAT_544a05ac = _DAT_544a05ac + -1;
          if (_DAT_544a05ac == 0) {
            return;
          }
          param_5 = param_5 + DAT_544a0598;
          param_7 = param_7 + DAT_544a0568;
          param_6 = param_6 + DAT_544a0570;
          unaff_retaddr = unaff_retaddr + _DAT_544a0530;
          iVar1 = param_7 >> 0x10;
          unaff_EBX = (param_6 >> 0x10) - iVar1;
        } while (unaff_EBX == 0);
        if (iVar1 <= param_6 >> 0x10) break;
        iVar2 = unaff_retaddr + 0x8000;
        puVar3 = (undefined1 *)(iVar1 + -1 + param_5);
        while( true ) {
          iVar1 = iVar2 >> 0x10;
          iVar2 = iVar2 + _DAT_544a0538;
          unaff_EBX = unaff_EBX + 1;
          *puVar3 = (char)*(undefined4 *)(unaff_EBP + iVar1 * 4);
          if (unaff_EBX == 0) break;
          puVar3 = puVar3 + -1;
        }
      }
      iVar2 = unaff_retaddr + 0x8000;
      unaff_EDI = (undefined1 *)(param_5 + iVar1);
    }
  } while( true );
}


