
/* ==== FUN_5447e7b0 @ 5447e7b0 ==== 
 * signature: undefined __fastcall FUN_5447e7b0(uint param_1)
 * body: 5447e7b0-5447e872
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5447e7b0(uint param_1)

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
  int unaff_EBP;
  int unaff_ESI;
  ushort *puVar7;
  int unaff_EDI;
  undefined1 *puVar8;
  bool bVar9;
  
  do {
    unaff_EDI = unaff_EDI + DAT_544a2c10;
    unaff_ESI = unaff_ESI + DAT_544a2c14;
    in_EAX = in_EAX + _DAT_544a2be0;
    unaff_EBX = unaff_EBX + _DAT_544a2be8;
    param_1 = param_1 + _DAT_544a2c20;
    DAT_544a30e0 = DAT_544a30e0 + _DAT_544a30e4;
    iVar1 = in_EAX >> 0x10;
    iVar4 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar4 != 0 && iVar1 <= unaff_EBX >> 0x10) {
      puVar7 = (ushort *)(unaff_ESI + iVar1 * 2);
      uVar5 = iVar4 * 0x10000 - 0x10000;
      uVar2 = (int)param_1 >> 8;
      uVar3 = param_1;
      puVar8 = (undefined1 *)(unaff_EDI + iVar1);
      iVar1 = DAT_544a30e0;
      do {
        while (*puVar7 < (ushort)uVar2) {
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
          uVar3 = uVar3 + _DAT_544a2bc0;
          uVar2 = uVar3 >> 8;
          bVar9 = uVar5 < 0x10000;
          uVar5 = uVar5 - 0x10000;
          if (bVar9) goto LAB_5447e864;
        }
        *puVar7 = (ushort)uVar2;
        iVar4 = (*DAT_544a30f4)(iVar1);
        puVar7 = puVar7 + 1;
        uVar3 = extraout_ECX + _DAT_544a2bc0;
        uVar6 = CONCAT31((int3)(uVar5 >> 8),(&DAT_544a2c74)[(uint)*(byte *)(iVar4 + unaff_EBP) * 4])
        ;
        *puVar8 = (&DAT_544a2c74)[(uint)*(byte *)(iVar4 + unaff_EBP) * 4];
        uVar2 = uVar3 >> 8;
        uVar5 = uVar6 - 0x10000;
        puVar8 = puVar8 + 1;
      } while (0xffff < uVar6);
    }
LAB_5447e864:
    _DAT_544a2c24 = _DAT_544a2c24 + -1;
    if (_DAT_544a2c24 == 0) {
      return;
    }
  } while( true );
}


