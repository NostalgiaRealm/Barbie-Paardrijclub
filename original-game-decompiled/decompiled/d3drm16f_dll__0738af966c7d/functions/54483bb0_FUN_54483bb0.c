
/* ==== FUN_54483bb0 @ 54483bb0 ==== 
 * signature: undefined __fastcall FUN_54483bb0(uint param_1, int param_2)
 * body: 54483bb0-54483bb1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54483bb0(uint param_1,int param_2)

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
  int iVar7;
  int unaff_ESI;
  ushort *puVar8;
  int unaff_EDI;
  undefined2 *puVar9;
  bool bVar10;
  
  do {
    iVar1 = in_EAX >> 0x10;
    iVar4 = (unaff_EBX >> 0x10) - iVar1;
    if (iVar4 != 0 && iVar1 <= unaff_EBX >> 0x10) {
      iVar7 = unaff_EBP + 0x8000;
      puVar8 = (ushort *)(unaff_ESI + iVar1 * 2);
      uVar5 = iVar4 * 0x10000 - 0x10000;
      uVar2 = (int)param_1 >> 8;
      uVar3 = param_1;
      puVar9 = (undefined2 *)(unaff_EDI + iVar1 * 2);
      do {
        while (*puVar8 < (ushort)uVar2) {
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
          uVar3 = uVar3 + _DAT_544a4cb8;
          iVar7 = iVar7 + _DAT_544a4ca8;
          uVar2 = uVar3 >> 8;
          bVar10 = uVar5 < 0x10000;
          uVar5 = uVar5 - 0x10000;
          if (bVar10) goto LAB_54483cb1;
        }
        *puVar8 = (ushort)uVar2;
        iVar1 = (*DAT_544a4df4)(param_2);
        puVar8 = puVar8 + 1;
        uVar6 = CONCAT31((int3)(uVar5 >> 8),*(byte *)(iVar1 + _DAT_544a4d78));
        uVar3 = extraout_ECX + _DAT_544a4cb8;
        iVar4 = iVar7 >> 0x10;
        iVar7 = iVar7 + _DAT_544a4ca8;
        *puVar9 = *(undefined2 *)
                   (DAT_544a4d10 +
                   (iVar4 + *(int *)(DAT_544a4d7c + (uint)*(byte *)(iVar1 + _DAT_544a4d78) * 4)) * 4
                   );
        uVar2 = uVar3 >> 8;
        uVar5 = uVar6 - 0x10000;
        puVar9 = puVar9 + 1;
      } while (0xffff < uVar6);
    }
LAB_54483cb1:
    _DAT_544a4d1c = _DAT_544a4d1c + -1;
    if (_DAT_544a4d1c == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a4d08;
    unaff_ESI = unaff_ESI + DAT_544a4d0c;
    in_EAX = in_EAX + _DAT_544a4cd8;
    unaff_EBX = unaff_EBX + _DAT_544a4ce0;
    param_1 = param_1 + _DAT_544a4d18;
    param_2 = DAT_544a4ddc + _DAT_544a4de0;
    unaff_EBP = DAT_544a4c98 + _DAT_544a4ca0;
    DAT_544a4c98 = unaff_EBP;
    DAT_544a4ddc = param_2;
  } while( true );
}


