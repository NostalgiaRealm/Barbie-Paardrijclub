
/* ==== thunk_FUN_5448c0e1 @ 5448c085 ==== 
 * signature: undefined __fastcall thunk_FUN_5448c0e1(int param_1, undefined4 param_2)
 * body: 5448c085-5448c086
 * thunk to: FUN_5448c0e1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5448c0e1(int param_1,undefined4 param_2)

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
  undefined1 *puVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  
  while( true ) {
    _DAT_544a4da8 = in_EAX & 0xffff;
    fVar8 = (float10)_DAT_544a4da8 * (float10)_DAT_544a4dac;
    fVar9 = (float10)_DAT_544a4dc4 * fVar8 + (float10)_DAT_544a4db0;
    fVar10 = (float10)_DAT_544a4d74 * fVar8 + (float10)_DAT_544a4d60;
    fVar8 = (float10)_DAT_544a4d8c * fVar8 + (float10)_DAT_544a4d78;
    iVar4 = (int)in_EAX >> 0x10;
    iVar5 = (unaff_EBX >> 0x10) - iVar4;
    if (iVar5 != 0 && iVar4 <= unaff_EBX >> 0x10) {
      fVar11 = (float10)1 / fVar9;
      puVar6 = (ushort *)(unaff_ESI + iVar4 * 2);
      puVar7 = (undefined1 *)(unaff_EDI + iVar4);
      _DAT_544a4854 = (double)(fVar11 * fVar10 + (float10)_DAT_54498450);
      _DAT_544a4864 = (double)(fVar11 * fVar8 + (float10)_DAT_54498450);
      fVar10 = fVar10 + (float10)_DAT_544a4d9c;
      fVar8 = fVar8 + (float10)_DAT_544a4da0;
      fVar9 = (float10)1 / (fVar9 + (float10)_DAT_544a4da4);
      iVar4 = param_1;
      DAT_544a48c8 = iVar5;
      while( true ) {
        _DAT_544a485c = (double)(fVar9 * fVar10 + (float10)_DAT_54498450);
        _DAT_544a486c = (double)(fVar9 * fVar8 + (float10)_DAT_54498450);
        fVar10 = fVar10 + (float10)_DAT_544a4d9c;
        fVar8 = fVar8 + (float10)_DAT_544a4da0;
        do {
          iVar5 = (*DAT_544a4de4)(param_2);
          bVar1 = *(byte *)(iVar5 + DAT_544a4d44);
          iVar5 = _DAT_544a4884;
          if ((bVar1 != DAT_544a4d90) && (uVar3 = (ushort)((uint)iVar4 >> 8), uVar3 <= *puVar6)) {
            *puVar6 = uVar3;
            iVar5 = _DAT_544a4884;
            *puVar7 = (char)*(undefined4 *)(&DAT_544a493c + (uint)bVar1 * 4);
          }
          iVar4 = iVar4 + iVar5;
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        } while (extraout_ECX != 1);
        iVar5 = DAT_544a48c8 + -0x10;
        bVar2 = DAT_544a48c8 < 0x10;
        DAT_544a48c8 = iVar5;
        if (iVar5 == 0 || bVar2) break;
        _DAT_544a4854 = (double)CONCAT44(DAT_544a4854_4,DAT_544a485c);
        _DAT_544a4864 = (double)CONCAT44(DAT_544a4864_4,DAT_544a486c);
        fVar9 = extraout_ST0;
      }
    }
    _DAT_544a48e8 = _DAT_544a48e8 + -1;
    if (_DAT_544a48e8 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a48d4;
    unaff_ESI = unaff_ESI + DAT_544a48d8;
    in_EAX = in_EAX + _DAT_544a48a4;
    unaff_EBX = unaff_EBX + _DAT_544a48ac;
    param_1 = param_1 + _DAT_544a48e4;
    _DAT_544a4d60 = _DAT_544a4d60 + _DAT_544a4d6c;
    _DAT_544a4d78 = _DAT_544a4d78 + _DAT_544a4d84;
    _DAT_544a4db0 = _DAT_544a4db0 + _DAT_544a4dbc;
    _DAT_544a4d98 = _DAT_544a4d98 + 1;
  }
  return;
}


