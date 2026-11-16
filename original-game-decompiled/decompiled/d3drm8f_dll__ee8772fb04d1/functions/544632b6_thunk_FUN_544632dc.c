
/* ==== thunk_FUN_544632dc @ 544632b6 ==== 
 * signature: undefined __fastcall thunk_FUN_544632dc(undefined4 param_1, int param_2)
 * body: 544632b6-544632b7
 * thunk to: FUN_544632dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_544632dc(undefined4 param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_EBP;
  int unaff_EDI;
  undefined1 *puVar4;
  
  while( true ) {
    iVar1 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar3 != 0) {
      if (unaff_EBX >> 0x10 < iVar1) {
        iVar2 = param_2 + 0x8000;
        puVar4 = (undefined1 *)(iVar1 + -1 + unaff_EDI);
        while( true ) {
          iVar1 = iVar2 >> 0x10;
          iVar2 = iVar2 + _DAT_544a0538;
          iVar3 = iVar3 + 1;
          *puVar4 = (char)*(undefined4 *)(unaff_EBP + iVar1 * 4);
          if (iVar3 == 0) break;
          puVar4 = puVar4 + -1;
        }
      }
      else {
        iVar2 = param_2 + 0x8000;
        puVar4 = (undefined1 *)(unaff_EDI + iVar1);
        while( true ) {
          iVar1 = iVar2 >> 0x10;
          iVar2 = iVar2 + _DAT_544a0538;
          iVar3 = iVar3 + -1;
          *puVar4 = (char)*(undefined4 *)(unaff_EBP + iVar1 * 4);
          if (iVar3 == 0) break;
          puVar4 = puVar4 + 1;
        }
      }
    }
    _DAT_544a05ac = _DAT_544a05ac + -1;
    if (_DAT_544a05ac == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a0598;
    in_EAX = in_EAX + DAT_544a0568;
    unaff_EBX = unaff_EBX + DAT_544a0570;
    param_2 = param_2 + _DAT_544a0530;
  }
  return;
}


