
/* ==== thunk_FUN_54480a7b @ 54480a43 ==== 
 * signature: undefined __fastcall thunk_FUN_54480a7b(int param_1, int param_2)
 * body: 54480a43-54480a44
 * thunk to: FUN_54480a7b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54480a7b(int param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  ushort extraout_var;
  int unaff_EBX;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  int unaff_ESI;
  ushort *puVar6;
  int unaff_EDI;
  undefined1 *puVar7;
  undefined3 uVar5;
  
  do {
    iVar2 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar3 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar3 = iVar3 * 0x10000 + -0x10000;
      puVar6 = (ushort *)(unaff_ESI + iVar2 * 2);
      puVar7 = (undefined1 *)(unaff_EDI + iVar2);
      do {
        while( true ) {
          iVar2 = (*DAT_544a38d4)(param_2,param_1);
          bVar1 = *(byte *)(iVar2 + unaff_EBP);
          uVar5 = (undefined3)((uint)iVar3 >> 8);
          uVar4 = CONCAT31(uVar5,bVar1);
          if ((bVar1 != DAT_544a389c) && (extraout_var <= *puVar6)) break;
          iVar3 = uVar4 - 0x10000;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
          if (uVar4 < 0x10000) goto LAB_54480b0c;
        }
        *puVar6 = extraout_var;
        uVar4 = CONCAT31(uVar5,(&DAT_544a3448)[(uint)bVar1 * 4]);
        *puVar7 = (&DAT_544a3448)[(uint)bVar1 * 4];
        iVar3 = uVar4 - 0x10000;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (0xffff < uVar4);
    }
LAB_54480b0c:
    _DAT_544a33f8 = _DAT_544a33f8 + -1;
    if (_DAT_544a33f8 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a33e4;
    unaff_ESI = unaff_ESI + DAT_544a33e8;
    in_EAX = in_EAX + _DAT_544a33b4;
    unaff_EBX = unaff_EBX + _DAT_544a33bc;
    param_1 = param_1 + _DAT_544a33f4;
    param_2 = DAT_544a38c0 + _DAT_544a38c4;
    _DAT_544a38a4 = _DAT_544a38a4 + 1;
    DAT_544a38c0 = param_2;
  } while( true );
}


