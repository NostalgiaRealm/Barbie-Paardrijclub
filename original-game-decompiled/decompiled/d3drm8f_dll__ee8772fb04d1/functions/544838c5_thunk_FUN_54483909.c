
/* ==== thunk_FUN_54483909 @ 544838c5 ==== 
 * signature: undefined __fastcall thunk_FUN_54483909(uint param_1, int param_2)
 * body: 544838c5-544838c6
 * thunk to: FUN_54483909
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54483909(uint param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBP;
  int iVar8;
  int unaff_ESI;
  ushort *puVar9;
  int unaff_EDI;
  undefined1 *puVar10;
  bool bVar11;
  
  do {
    iVar2 = in_EAX >> 0x10;
    iVar5 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar5 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar8 = unaff_EBP + 0x8000;
      puVar9 = (ushort *)(unaff_ESI + iVar2 * 2);
      uVar6 = iVar5 * 0x10000 - 0x10000;
      uVar3 = (int)param_1 >> 8;
      uVar4 = param_1;
      puVar10 = (undefined1 *)(unaff_EDI + iVar2);
      do {
        while (*puVar9 < (ushort)uVar3) {
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
          uVar4 = uVar4 + _DAT_544a3cb8;
          param_2 = param_2 + _DAT_544a3df0;
          iVar8 = iVar8 + _DAT_544a3ca8;
          uVar3 = uVar4 >> 8;
          bVar11 = uVar6 < 0x10000;
          uVar6 = uVar6 - 0x10000;
          if (bVar11) goto LAB_544839ba;
        }
        *puVar9 = (ushort)uVar3;
        puVar9 = puVar9 + 1;
        bVar1 = *(byte *)((uint)CONCAT11((char)((uint)param_2 >> 0x18),(char)((uint)param_2 >> 8)) +
                         _DAT_544a3d78);
        uVar7 = CONCAT31((int3)(uVar6 >> 8),bVar1);
        uVar4 = uVar4 + _DAT_544a3cb8;
        param_2 = param_2 + _DAT_544a3df0;
        iVar2 = iVar8 >> 0x10;
        iVar8 = iVar8 + _DAT_544a3ca8;
        *puVar10 = *(undefined1 *)
                    (DAT_544a3d10 + (iVar2 + *(int *)(DAT_544a3d7c + (uint)bVar1 * 4)) * 4);
        uVar3 = uVar4 >> 8;
        uVar6 = uVar7 - 0x10000;
        puVar10 = puVar10 + 1;
      } while (0xffff < uVar7);
    }
LAB_544839ba:
    _DAT_544a3d1c = _DAT_544a3d1c + -1;
    if (_DAT_544a3d1c == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a3d08;
    unaff_ESI = unaff_ESI + DAT_544a3d0c;
    in_EAX = in_EAX + _DAT_544a3cd8;
    unaff_EBX = unaff_EBX + _DAT_544a3ce0;
    param_1 = param_1 + _DAT_544a3d18;
    param_2 = DAT_544a3ddc + _DAT_544a3de0;
    unaff_EBP = DAT_544a3c98 + _DAT_544a3ca0;
    DAT_544a3c98 = unaff_EBP;
    DAT_544a3ddc = param_2;
  } while( true );
}


