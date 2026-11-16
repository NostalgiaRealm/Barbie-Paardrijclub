
/* ==== thunk_FUN_54483d04 @ 54483cc0 ==== 
 * signature: undefined __fastcall thunk_FUN_54483d04(uint param_1, int param_2)
 * body: 54483cc0-54483cc1
 * thunk to: FUN_54483d04
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54483d04(uint param_1,int param_2)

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
  undefined2 *puVar10;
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
      puVar10 = (undefined2 *)(unaff_EDI + iVar2 * 2);
      do {
        while (*puVar9 < (ushort)uVar3) {
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
          uVar4 = uVar4 + _DAT_544a4cb8;
          param_2 = param_2 + _DAT_544a4df0;
          iVar8 = iVar8 + _DAT_544a4ca8;
          uVar3 = uVar4 >> 8;
          bVar11 = uVar6 < 0x10000;
          uVar6 = uVar6 - 0x10000;
          if (bVar11) goto LAB_54483dc0;
        }
        *puVar9 = (ushort)uVar3;
        puVar9 = puVar9 + 1;
        bVar1 = *(byte *)((uint)CONCAT11((char)((uint)param_2 >> 0x18),(char)((uint)param_2 >> 8)) +
                         _DAT_544a4d78);
        uVar7 = CONCAT31((int3)(uVar6 >> 8),bVar1);
        uVar4 = uVar4 + _DAT_544a4cb8;
        param_2 = param_2 + _DAT_544a4df0;
        iVar2 = iVar8 >> 0x10;
        iVar8 = iVar8 + _DAT_544a4ca8;
        *puVar10 = *(undefined2 *)
                    (DAT_544a4d10 + (iVar2 + *(int *)(DAT_544a4d7c + (uint)bVar1 * 4)) * 4);
        uVar3 = uVar4 >> 8;
        uVar6 = uVar7 - 0x10000;
        puVar10 = puVar10 + 1;
      } while (0xffff < uVar7);
    }
LAB_54483dc0:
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


