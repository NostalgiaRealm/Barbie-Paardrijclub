
/* ==== thunk_FUN_544815b9 @ 54481593 ==== 
 * signature: undefined __fastcall thunk_FUN_544815b9(int param_1, int param_2)
 * body: 54481593-54481594
 * thunk to: FUN_544815b9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_544815b9(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  int iVar6;
  int unaff_EBP;
  int unaff_ESI;
  ushort *puVar7;
  int unaff_EDI;
  undefined1 *puVar8;
  
  while( true ) {
    iVar4 = in_EAX >> 0x10;
    iVar6 = (unaff_EBX >> 0x10) - iVar4;
    if (iVar6 != 0) {
      if (unaff_EBX >> 0x10 < iVar4) {
        iVar5 = param_2 + 0x8000;
        puVar8 = (undefined1 *)(iVar4 + -1 + unaff_EDI);
        puVar7 = (ushort *)(unaff_ESI + -2 + iVar4 * 2);
        iVar4 = param_1;
        while( true ) {
          uVar3 = (ushort)((uint)iVar4 >> 8);
          iVar1 = _DAT_544a3b78;
          iVar2 = DAT_544a3b88;
          if (uVar3 <= *puVar7) {
            *puVar7 = uVar3;
            iVar2 = DAT_544a3b88;
            iVar1 = _DAT_544a3b78;
            *puVar8 = (char)*(undefined4 *)(unaff_EBP + (iVar5 >> 0x10) * 4);
          }
          if (iVar6 == -1) break;
          iVar5 = iVar5 + iVar1;
          iVar4 = iVar4 + iVar2;
          puVar7 = puVar7 + -1;
          iVar6 = iVar6 + 1;
          puVar8 = puVar8 + -1;
        }
      }
      else {
        iVar5 = param_2 + 0x8000;
        puVar8 = (undefined1 *)(unaff_EDI + iVar4);
        puVar7 = (ushort *)(unaff_ESI + iVar4 * 2);
        iVar4 = param_1;
        while( true ) {
          uVar3 = (ushort)((uint)iVar4 >> 8);
          iVar1 = _DAT_544a3b78;
          iVar2 = DAT_544a3b88;
          if (uVar3 <= *puVar7) {
            *puVar7 = uVar3;
            iVar2 = DAT_544a3b88;
            iVar1 = _DAT_544a3b78;
            *puVar8 = (char)*(undefined4 *)(unaff_EBP + (iVar5 >> 0x10) * 4);
          }
          if (iVar6 == 1) break;
          iVar5 = iVar5 + iVar1;
          iVar4 = iVar4 + iVar2;
          puVar7 = puVar7 + 1;
          iVar6 = iVar6 + -1;
          puVar8 = puVar8 + 1;
        }
      }
    }
    _DAT_544a3bec = _DAT_544a3bec + -1;
    if (_DAT_544a3bec == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a3bd8;
    unaff_ESI = unaff_ESI + DAT_544a3bdc;
    in_EAX = in_EAX + DAT_544a3ba8;
    unaff_EBX = unaff_EBX + DAT_544a3bb0;
    param_1 = param_1 + _DAT_544a3be8;
    param_2 = param_2 + _DAT_544a3b70;
  }
  return;
}


