
/* ==== FUN_54484106 @ 54484106 ==== 
 * signature: undefined __fastcall FUN_54484106(uint param_1)
 * body: 54484106-54484215
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54484106(uint param_1)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int unaff_ESI;
  ushort *puVar10;
  int unaff_EDI;
  undefined2 *puVar11;
  bool bVar12;
  
  do {
    unaff_EDI = unaff_EDI + DAT_544a4d08;
    unaff_ESI = unaff_ESI + DAT_544a4d0c;
    in_EAX = in_EAX + _DAT_544a4cd8;
    unaff_EBX = unaff_EBX + _DAT_544a4ce0;
    param_1 = param_1 + _DAT_544a4d18;
    iVar5 = DAT_544a4ddc + _DAT_544a4de0;
    DAT_544a4c98 = DAT_544a4c98 + _DAT_544a4ca0;
    iVar2 = in_EAX >> 0x10;
    iVar6 = (unaff_EBX >> 0x10) - iVar2;
    DAT_544a4ddc = iVar5;
    if (iVar6 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      iVar9 = DAT_544a4c98 + 0x8000;
      puVar10 = (ushort *)(unaff_ESI + iVar2 * 2);
      uVar7 = iVar6 * 0x10000 - 0x10000;
      uVar3 = (int)param_1 >> 8;
      uVar4 = param_1;
      puVar11 = (undefined2 *)(unaff_EDI + iVar2 * 2);
      do {
        while (*puVar10 < (ushort)uVar3) {
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
          uVar4 = uVar4 + _DAT_544a4cb8;
          iVar5 = iVar5 + _DAT_544a4df0;
          iVar9 = iVar9 + _DAT_544a4ca8;
          uVar3 = uVar4 >> 8;
          bVar12 = uVar7 < 0x10000;
          uVar7 = uVar7 - 0x10000;
          if (bVar12) goto LAB_54484207;
        }
        *puVar10 = (ushort)uVar3;
        puVar10 = puVar10 + 1;
        bVar1 = *(byte *)((CONCAT31((uint3)((uint)iVar5 >> 0x1d),(char)((uint)iVar5 >> 8)) >> 5) +
                         _DAT_544a4d78);
        uVar8 = CONCAT31((int3)(uVar7 >> 8),bVar1);
        uVar4 = uVar4 + _DAT_544a4cb8;
        iVar5 = iVar5 + _DAT_544a4df0;
        iVar2 = iVar9 >> 0x10;
        iVar9 = iVar9 + _DAT_544a4ca8;
        *puVar11 = *(undefined2 *)
                    (DAT_544a4d10 + (iVar2 + *(int *)(DAT_544a4d7c + (uint)bVar1 * 4)) * 4);
        uVar3 = uVar4 >> 8;
        uVar7 = uVar8 - 0x10000;
        puVar11 = puVar11 + 1;
      } while (0xffff < uVar8);
    }
LAB_54484207:
    _DAT_544a4d1c = _DAT_544a4d1c + -1;
    if (_DAT_544a4d1c == 0) {
      return;
    }
  } while( true );
}


