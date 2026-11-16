
/* ==== FUN_5447eb62 @ 5447eb62 ==== 
 * signature: undefined __fastcall FUN_5447eb62(uint param_1, int param_2)
 * body: 5447eb62-5447eb63
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5447eb62(uint param_1,int param_2)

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
  undefined2 *puVar8;
  bool bVar9;
  
  do {
    iVar1 = in_EAX >> 0x10;
    iVar4 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar4 != 0 && iVar1 <= unaff_EBX >> 0x10) {
      puVar7 = (ushort *)(unaff_ESI + iVar1 * 2);
      uVar5 = iVar4 * 0x10000 - 0x10000;
      uVar2 = (int)param_1 >> 8;
      uVar3 = param_1;
      puVar8 = (undefined2 *)(unaff_EDI + iVar1 * 2);
      do {
        while (*puVar7 < (ushort)uVar2) {
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
          uVar3 = uVar3 + _DAT_544a3bc0;
          uVar2 = uVar3 >> 8;
          bVar9 = uVar5 < 0x10000;
          uVar5 = uVar5 - 0x10000;
          if (bVar9) goto LAB_5447ec1f;
        }
        *puVar7 = (ushort)uVar2;
        iVar1 = (*DAT_544a40f4)(param_2);
        puVar7 = puVar7 + 1;
        uVar3 = extraout_ECX + _DAT_544a3bc0;
        uVar6 = CONCAT22((short)(uVar5 >> 0x10),
                         *(undefined2 *)(&DAT_544a3c74 + (uint)*(byte *)(iVar1 + unaff_EBP) * 4));
        *puVar8 = *(undefined2 *)(&DAT_544a3c74 + (uint)*(byte *)(iVar1 + unaff_EBP) * 4);
        uVar2 = uVar3 >> 8;
        uVar5 = uVar6 - 0x10000;
        puVar8 = puVar8 + 1;
      } while (0xffff < uVar6);
    }
LAB_5447ec1f:
    _DAT_544a3c24 = _DAT_544a3c24 + -1;
    if (_DAT_544a3c24 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a3c10;
    unaff_ESI = unaff_ESI + DAT_544a3c14;
    in_EAX = in_EAX + _DAT_544a3be0;
    unaff_EBX = unaff_EBX + _DAT_544a3be8;
    param_1 = param_1 + _DAT_544a3c20;
    param_2 = DAT_544a40e0 + _DAT_544a40e4;
    DAT_544a40e0 = param_2;
  } while( true );
}


