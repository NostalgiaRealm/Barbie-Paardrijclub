
/* ==== thunk_FUN_5447e8a5 @ 5447e873 ==== 
 * signature: undefined __fastcall thunk_FUN_5447e8a5(uint param_1, int param_2)
 * body: 5447e873-5447e874
 * thunk to: FUN_5447e8a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5447e8a5(uint param_1,int param_2)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBP;
  int unaff_ESI;
  ushort *puVar8;
  int unaff_EDI;
  undefined1 *puVar9;
  bool bVar10;
  
  do {
    iVar2 = in_EAX >> 0x10;
    iVar5 = (unaff_EBX >> 0x10) - iVar2;
    if (iVar5 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      puVar8 = (ushort *)(unaff_ESI + iVar2 * 2);
      uVar6 = iVar5 * 0x10000 - 0x10000;
      uVar3 = (int)param_1 >> 8;
      uVar4 = param_1;
      puVar9 = (undefined1 *)(unaff_EDI + iVar2);
      do {
        while (*puVar8 < (ushort)uVar3) {
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
          uVar4 = uVar4 + _DAT_544a2bc0;
          param_2 = param_2 + _DAT_544a30f0;
          uVar3 = uVar4 >> 8;
          bVar10 = uVar6 < 0x10000;
          uVar6 = uVar6 - 0x10000;
          if (bVar10) goto LAB_5447e928;
        }
        *puVar8 = (ushort)uVar3;
        puVar8 = puVar8 + 1;
        uVar1 = (uint)param_2 >> 0x18;
        uVar3 = (uint)param_2 >> 8;
        uVar4 = uVar4 + _DAT_544a2bc0;
        param_2 = param_2 + _DAT_544a30f0;
        uVar7 = CONCAT31((int3)(uVar6 >> 8),
                         (&DAT_544a2c74)
                         [(uint)*(byte *)((uint)CONCAT11((char)uVar1,(char)uVar3) + unaff_EBP) * 4])
        ;
        *puVar9 = (&DAT_544a2c74)
                  [(uint)*(byte *)((uint)CONCAT11((char)uVar1,(char)uVar3) + unaff_EBP) * 4];
        uVar3 = uVar4 >> 8;
        uVar6 = uVar7 - 0x10000;
        puVar9 = puVar9 + 1;
      } while (0xffff < uVar7);
    }
LAB_5447e928:
    _DAT_544a2c24 = _DAT_544a2c24 + -1;
    if (_DAT_544a2c24 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a2c10;
    unaff_ESI = unaff_ESI + DAT_544a2c14;
    in_EAX = in_EAX + _DAT_544a2be0;
    unaff_EBX = unaff_EBX + _DAT_544a2be8;
    param_1 = param_1 + _DAT_544a2c20;
    param_2 = DAT_544a30e0 + _DAT_544a30e4;
    DAT_544a30e0 = param_2;
  } while( true );
}


