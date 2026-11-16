
/* ==== thunk_FUN_544819a8 @ 54481982 ==== 
 * signature: undefined __fastcall thunk_FUN_544819a8(int param_1, int param_2)
 * body: 54481982-54481983
 * thunk to: FUN_544819a8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_544819a8(int param_1,int param_2)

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
  undefined2 *puVar8;
  
  while( true ) {
    iVar4 = in_EAX >> 0x10;
    iVar6 = (unaff_EBX >> 0x10) - iVar4;
    if (iVar6 != 0) {
      if (unaff_EBX >> 0x10 < iVar4) {
        iVar5 = param_2 + 0x8000;
        puVar8 = (undefined2 *)(unaff_EDI + -2 + iVar4 * 2);
        puVar7 = (ushort *)(unaff_ESI + -2 + iVar4 * 2);
        iVar4 = param_1;
        while( true ) {
          uVar3 = (ushort)((uint)iVar4 >> 8);
          iVar1 = _DAT_544a4b78;
          iVar2 = DAT_544a4b88;
          if (uVar3 <= *puVar7) {
            *puVar7 = uVar3;
            iVar2 = DAT_544a4b88;
            iVar1 = _DAT_544a4b78;
            *puVar8 = (short)*(undefined4 *)(unaff_EBP + (iVar5 >> 0x10) * 4);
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
        puVar8 = (undefined2 *)(unaff_EDI + iVar4 * 2);
        puVar7 = (ushort *)(unaff_ESI + iVar4 * 2);
        iVar4 = param_1;
        while( true ) {
          uVar3 = (ushort)((uint)iVar4 >> 8);
          iVar1 = _DAT_544a4b78;
          iVar2 = DAT_544a4b88;
          if (uVar3 <= *puVar7) {
            *puVar7 = uVar3;
            iVar2 = DAT_544a4b88;
            iVar1 = _DAT_544a4b78;
            *puVar8 = (short)*(undefined4 *)(unaff_EBP + (iVar5 >> 0x10) * 4);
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
    _DAT_544a4bec = _DAT_544a4bec + -1;
    if (_DAT_544a4bec == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a4bd8;
    unaff_ESI = unaff_ESI + DAT_544a4bdc;
    in_EAX = in_EAX + DAT_544a4ba8;
    unaff_EBX = unaff_EBX + DAT_544a4bb0;
    param_1 = param_1 + _DAT_544a4be8;
    param_2 = param_2 + _DAT_544a4b70;
  }
  return;
}


