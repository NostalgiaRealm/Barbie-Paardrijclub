
/* ==== FUN_54463338 @ 54463338 ==== 
 * signature: undefined __fastcall FUN_54463338(undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5, int param_6)
 * body: 54463338-5446334d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_54463338(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  undefined1 *puVar3;
  int unaff_EDI;
  
  do {
    iVar2 = param_2 + 0x8000;
    puVar3 = (undefined1 *)(in_EAX + -1 + unaff_EDI);
    while( true ) {
      iVar1 = iVar2 >> 0x10;
      iVar2 = iVar2 + _DAT_544a0538;
      unaff_EBX = unaff_EBX + 1;
      *puVar3 = (char)*(undefined4 *)(unaff_EBP + iVar1 * 4);
      if (unaff_EBX == 0) break;
      puVar3 = puVar3 + -1;
    }
    while( true ) {
      do {
        _DAT_544a05ac = _DAT_544a05ac + -1;
        if (_DAT_544a05ac == 0) {
          return;
        }
        param_4 = param_4 + DAT_544a0598;
        param_6 = param_6 + DAT_544a0568;
        param_5 = param_5 + DAT_544a0570;
        param_2 = param_2 + _DAT_544a0530;
        in_EAX = param_6 >> 0x10;
        unaff_EBX = (param_5 >> 0x10) - in_EAX;
      } while (unaff_EBX == 0);
      unaff_EDI = param_4;
      if (param_5 >> 0x10 < in_EAX) break;
      iVar2 = param_2 + 0x8000;
      puVar3 = (undefined1 *)(param_4 + in_EAX);
      while( true ) {
        iVar1 = iVar2 >> 0x10;
        iVar2 = iVar2 + _DAT_544a0538;
        unaff_EBX = unaff_EBX + -1;
        *puVar3 = (char)*(undefined4 *)(unaff_EBP + iVar1 * 4);
        if (unaff_EBX == 0) break;
        puVar3 = puVar3 + 1;
      }
    }
  } while( true );
}


