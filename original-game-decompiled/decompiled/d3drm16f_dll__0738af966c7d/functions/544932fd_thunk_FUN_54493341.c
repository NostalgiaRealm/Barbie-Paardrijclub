
/* ==== thunk_FUN_54493341 @ 544932fd ==== 
 * signature: undefined __fastcall thunk_FUN_54493341(uint param_1, int param_2)
 * body: 544932fd-544932fe
 * thunk to: FUN_54493341
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54493341(uint param_1,int param_2)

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
          uVar3 = uVar3 + _DAT_544a6498;
          iVar7 = iVar7 + _DAT_544a6488;
          uVar2 = uVar3 >> 8;
          bVar10 = uVar5 < 0x10000;
          uVar5 = uVar5 - 0x10000;
          if (bVar10) goto LAB_544933fe;
        }
        *puVar8 = (ushort)uVar2;
        iVar1 = (*DAT_544a65e4)(param_2);
        puVar8 = puVar8 + 1;
        uVar6 = CONCAT31((int3)(uVar5 >> 8),*(byte *)(iVar1 + _DAT_544a655c));
        uVar3 = extraout_ECX + _DAT_544a6498;
        iVar4 = iVar7 >> 0x10;
        iVar7 = iVar7 + _DAT_544a6488;
        *puVar9 = *(undefined2 *)
                   (DAT_544a64f0 +
                   (iVar4 + *(int *)(DAT_544a6560 + (uint)*(byte *)(iVar1 + _DAT_544a655c) * 4)) * 4
                   );
        uVar2 = uVar3 >> 8;
        uVar5 = uVar6 - 0x10000;
        puVar9 = puVar9 + 1;
      } while (0xffff < uVar6);
    }
LAB_544933fe:
    _DAT_544a64fc = _DAT_544a64fc + -1;
    if (_DAT_544a64fc == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a64e8;
    unaff_ESI = unaff_ESI + DAT_544a64ec;
    in_EAX = in_EAX + _DAT_544a64b8;
    unaff_EBX = unaff_EBX + _DAT_544a64c0;
    param_1 = param_1 + _DAT_544a64f8;
    param_2 = DAT_544a65d4 + _DAT_544a65d8;
    unaff_EBP = DAT_544a6478 + _DAT_544a6480;
    DAT_544a6478 = unaff_EBP;
    DAT_544a65d4 = param_2;
  } while( true );
}


