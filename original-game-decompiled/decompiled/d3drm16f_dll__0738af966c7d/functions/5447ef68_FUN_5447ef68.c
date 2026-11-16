
/* ==== FUN_5447ef68 @ 5447ef68 ==== 
 * signature: undefined __fastcall FUN_5447ef68(uint param_1)
 * body: 5447ef68-5447f02f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5447ef68(uint param_1)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_EBP;
  int unaff_ESI;
  ushort *puVar9;
  int unaff_EDI;
  undefined2 *puVar10;
  bool bVar11;
  
  do {
    unaff_EDI = unaff_EDI + DAT_544a3c10;
    unaff_ESI = unaff_ESI + DAT_544a3c14;
    in_EAX = in_EAX + _DAT_544a3be0;
    unaff_EBX = unaff_EBX + _DAT_544a3be8;
    param_1 = param_1 + _DAT_544a3c20;
    iVar5 = DAT_544a40e0 + _DAT_544a40e4;
    iVar2 = in_EAX >> 0x10;
    iVar6 = (unaff_EBX >> 0x10) - iVar2;
    DAT_544a40e0 = iVar5;
    if (iVar6 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      puVar9 = (ushort *)(unaff_ESI + iVar2 * 2);
      uVar7 = iVar6 * 0x10000 - 0x10000;
      uVar3 = (int)param_1 >> 8;
      uVar4 = param_1;
      puVar10 = (undefined2 *)(unaff_EDI + iVar2 * 2);
      do {
        while (*puVar9 < (ushort)uVar3) {
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
          uVar4 = uVar4 + _DAT_544a3bc0;
          iVar5 = iVar5 + _DAT_544a40f0;
          uVar3 = uVar4 >> 8;
          bVar11 = uVar7 < 0x10000;
          uVar7 = uVar7 - 0x10000;
          if (bVar11) goto LAB_5447f021;
        }
        *puVar9 = (ushort)uVar3;
        puVar9 = puVar9 + 1;
        uVar1 = (uint)iVar5 >> 0x1d;
        uVar3 = (uint)iVar5 >> 8;
        uVar4 = uVar4 + _DAT_544a3bc0;
        iVar5 = iVar5 + _DAT_544a40f0;
        uVar8 = CONCAT22((short)(uVar7 >> 0x10),
                         *(undefined2 *)
                          (&DAT_544a3c74 +
                          (uint)*(byte *)((CONCAT31((uint3)uVar1,(char)uVar3) >> 5) + unaff_EBP) * 4
                          ));
        *puVar10 = *(undefined2 *)
                    (&DAT_544a3c74 +
                    (uint)*(byte *)((CONCAT31((uint3)uVar1,(char)uVar3) >> 5) + unaff_EBP) * 4);
        uVar3 = uVar4 >> 8;
        uVar7 = uVar8 - 0x10000;
        puVar10 = puVar10 + 1;
      } while (0xffff < uVar8);
    }
LAB_5447f021:
    _DAT_544a3c24 = _DAT_544a3c24 + -1;
    if (_DAT_544a3c24 == 0) {
      return;
    }
  } while( true );
}


