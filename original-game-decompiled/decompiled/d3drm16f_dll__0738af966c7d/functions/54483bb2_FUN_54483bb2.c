
/* ==== FUN_54483bb2 @ 54483bb2 ==== 
 * signature: undefined __fastcall FUN_54483bb2(uint param_1)
 * body: 54483bb2-54483cbf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54483bb2(uint param_1)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int extraout_ECX;
  uint uVar3;
  int unaff_EBX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_ESI;
  ushort *puVar9;
  int unaff_EDI;
  undefined2 *puVar10;
  bool bVar11;
  
  do {
    unaff_EDI = unaff_EDI + DAT_544a4d08;
    unaff_ESI = unaff_ESI + DAT_544a4d0c;
    in_EAX = in_EAX + _DAT_544a4cd8;
    unaff_EBX = unaff_EBX + _DAT_544a4ce0;
    param_1 = param_1 + _DAT_544a4d18;
    DAT_544a4ddc = DAT_544a4ddc + _DAT_544a4de0;
    DAT_544a4c98 = DAT_544a4c98 + _DAT_544a4ca0;
    iVar1 = in_EAX >> 0x10;
    iVar4 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar4 != 0 && iVar1 <= unaff_EBX >> 0x10) {
      iVar8 = DAT_544a4c98 + 0x8000;
      puVar9 = (ushort *)(unaff_ESI + iVar1 * 2);
      uVar5 = iVar4 * 0x10000 - 0x10000;
      uVar2 = (int)param_1 >> 8;
      uVar3 = param_1;
      puVar10 = (undefined2 *)(unaff_EDI + iVar1 * 2);
      iVar1 = DAT_544a4ddc;
      do {
        while (*puVar9 < (ushort)uVar2) {
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
          uVar3 = uVar3 + _DAT_544a4cb8;
          iVar8 = iVar8 + _DAT_544a4ca8;
          uVar2 = uVar3 >> 8;
          bVar11 = uVar5 < 0x10000;
          uVar5 = uVar5 - 0x10000;
          if (bVar11) goto LAB_54483cb1;
        }
        *puVar9 = (ushort)uVar2;
        iVar4 = (*DAT_544a4df4)(iVar1);
        puVar9 = puVar9 + 1;
        uVar6 = CONCAT31((int3)(uVar5 >> 8),*(byte *)(iVar4 + _DAT_544a4d78));
        uVar3 = extraout_ECX + _DAT_544a4cb8;
        iVar7 = iVar8 >> 0x10;
        iVar8 = iVar8 + _DAT_544a4ca8;
        *puVar10 = *(undefined2 *)
                    (DAT_544a4d10 +
                    (iVar7 + *(int *)(DAT_544a4d7c + (uint)*(byte *)(iVar4 + _DAT_544a4d78) * 4)) *
                    4);
        uVar2 = uVar3 >> 8;
        uVar5 = uVar6 - 0x10000;
        puVar10 = puVar10 + 1;
      } while (0xffff < uVar6);
    }
LAB_54483cb1:
    _DAT_544a4d1c = _DAT_544a4d1c + -1;
    if (_DAT_544a4d1c == 0) {
      return;
    }
  } while( true );
}


