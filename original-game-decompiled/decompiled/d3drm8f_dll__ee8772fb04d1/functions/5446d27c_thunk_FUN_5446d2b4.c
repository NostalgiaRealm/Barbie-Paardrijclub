
/* ==== thunk_FUN_5446d2b4 @ 5446d27c ==== 
 * signature: undefined __fastcall thunk_FUN_5446d2b4(int param_1, int param_2)
 * body: 5446d27c-5446d27d
 * thunk to: FUN_5446d2b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5446d2b4(int param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar6;
  undefined3 uVar5;
  
  do {
    iVar2 = in_EAX >> 0x10;
    iVar3 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar3 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar3 = iVar3 * 0x10000 + -0x10000;
      puVar6 = (undefined1 *)(unaff_EDI + iVar2);
      do {
        while( true ) {
          iVar2 = (*DAT_544a17a4)(param_2,param_1,unaff_ESI);
          bVar1 = *(byte *)(iVar2 + unaff_EBP);
          uVar5 = (undefined3)((uint)iVar3 >> 8);
          uVar4 = CONCAT31(uVar5,bVar1);
          if (bVar1 == DAT_544a1750) break;
          uVar4 = CONCAT31(uVar5,(&DAT_544a12fc)[(uint)bVar1 * 4]);
          *puVar6 = (&DAT_544a12fc)[(uint)bVar1 * 4];
          iVar3 = uVar4 - 0x10000;
          puVar6 = puVar6 + 1;
          if (uVar4 < 0x10000) goto LAB_5446d330;
        }
        iVar3 = uVar4 - 0x10000;
        puVar6 = puVar6 + 1;
      } while (0xffff < uVar4);
    }
LAB_5446d330:
    _DAT_544a12a8 = _DAT_544a12a8 + -1;
    if (_DAT_544a12a8 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a1294;
    unaff_ESI = unaff_ESI + DAT_544a1298;
    in_EAX = in_EAX + _DAT_544a1264;
    unaff_EBX = unaff_EBX + _DAT_544a126c;
    param_1 = param_1 + _DAT_544a12a4;
    param_2 = DAT_544a1788 + _DAT_544a178c;
    _DAT_544a1758 = _DAT_544a1758 + 1;
    DAT_544a1788 = param_2;
  } while( true );
}


