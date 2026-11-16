
/* ==== thunk_FUN_5448c545 @ 5448c4e9 ==== 
 * signature: undefined __fastcall thunk_FUN_5448c545(int param_1, undefined4 param_2)
 * body: 5448c4e9-5448c4ea
 * thunk to: FUN_5448c545
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5448c545(int param_1,undefined4 param_2)

{
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  uint in_EAX;
  int iVar4;
  int extraout_ECX;
  int unaff_EBX;
  int iVar5;
  int unaff_ESI;
  ushort *puVar6;
  int unaff_EDI;
  undefined2 *puVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  
  while( true ) {
    _DAT_544a5da8 = in_EAX & 0xffff;
    fVar8 = (float10)_DAT_544a5da8 * (float10)_DAT_544a5dac;
    fVar9 = (float10)_DAT_544a5dc4 * fVar8 + (float10)_DAT_544a5db0;
    fVar10 = (float10)_DAT_544a5d74 * fVar8 + (float10)_DAT_544a5d60;
    fVar8 = (float10)_DAT_544a5d8c * fVar8 + (float10)_DAT_544a5d78;
    iVar4 = (int)in_EAX >> 0x10;
    iVar5 = (unaff_EBX >> 0x10) - iVar4;
    if (iVar5 != 0 && iVar4 <= unaff_EBX >> 0x10) {
      fVar11 = (float10)1 / fVar9;
      puVar6 = (ushort *)(unaff_ESI + iVar4 * 2);
      puVar7 = (undefined2 *)(unaff_EDI + iVar4 * 2);
      _DAT_544a5854 = (double)(fVar11 * fVar10 + (float10)_DAT_54499450);
      _DAT_544a5864 = (double)(fVar11 * fVar8 + (float10)_DAT_54499450);
      fVar10 = fVar10 + (float10)_DAT_544a5d9c;
      fVar8 = fVar8 + (float10)_DAT_544a5da0;
      fVar9 = (float10)1 / (fVar9 + (float10)_DAT_544a5da4);
      iVar4 = param_1;
      DAT_544a58c8 = iVar5;
      while( true ) {
        _DAT_544a585c = (double)(fVar9 * fVar10 + (float10)_DAT_54499450);
        _DAT_544a586c = (double)(fVar9 * fVar8 + (float10)_DAT_54499450);
        fVar10 = fVar10 + (float10)_DAT_544a5d9c;
        fVar8 = fVar8 + (float10)_DAT_544a5da0;
        do {
          iVar5 = (*DAT_544a5de4)(param_2);
          bVar1 = *(byte *)(iVar5 + DAT_544a5d44);
          iVar5 = _DAT_544a5884;
          if ((bVar1 != DAT_544a5d90) && (uVar3 = (ushort)((uint)iVar4 >> 8), uVar3 <= *puVar6)) {
            *puVar6 = uVar3;
            iVar5 = _DAT_544a5884;
            *puVar7 = (short)*(undefined4 *)(&DAT_544a593c + (uint)bVar1 * 4);
          }
          iVar4 = iVar4 + iVar5;
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        } while (extraout_ECX != 1);
        iVar5 = DAT_544a58c8 + -0x10;
        bVar2 = DAT_544a58c8 < 0x10;
        DAT_544a58c8 = iVar5;
        if (iVar5 == 0 || bVar2) break;
        _DAT_544a5854 = (double)CONCAT44(DAT_544a5854_4,DAT_544a585c);
        _DAT_544a5864 = (double)CONCAT44(DAT_544a5864_4,DAT_544a586c);
        fVar9 = extraout_ST0;
      }
    }
    _DAT_544a58e8 = _DAT_544a58e8 + -1;
    if (_DAT_544a58e8 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a58d4;
    unaff_ESI = unaff_ESI + DAT_544a58d8;
    in_EAX = in_EAX + _DAT_544a58a4;
    unaff_EBX = unaff_EBX + _DAT_544a58ac;
    param_1 = param_1 + _DAT_544a58e4;
    _DAT_544a5d60 = _DAT_544a5d60 + _DAT_544a5d6c;
    _DAT_544a5d78 = _DAT_544a5d78 + _DAT_544a5d84;
    _DAT_544a5db0 = _DAT_544a5db0 + _DAT_544a5dbc;
    _DAT_544a5d98 = _DAT_544a5d98 + 1;
  }
  return;
}


