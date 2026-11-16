
/* ==== thunk_FUN_5449698c @ 5449691e ==== 
 * signature: undefined __fastcall thunk_FUN_5449698c(int param_1, undefined4 param_2)
 * body: 5449691e-5449691f
 * thunk to: FUN_5449698c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_5449698c(int param_1,undefined4 param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  ushort uVar4;
  uint in_EAX;
  int iVar5;
  int extraout_ECX;
  int unaff_EBX;
  int iVar6;
  int unaff_EBP;
  int iVar7;
  int unaff_ESI;
  ushort *puVar8;
  int unaff_EDI;
  undefined1 *puVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 fVar13;
  
  while( true ) {
    _DAT_544a59c4 = in_EAX & 0xffff;
    fVar10 = (float10)_DAT_544a59c4 * (float10)_DAT_544a59c8;
    fVar11 = (float10)_DAT_544a59e0 * fVar10 + (float10)_DAT_544a59cc;
    fVar12 = (float10)_DAT_544a5990 * fVar10 + (float10)_DAT_544a597c;
    fVar10 = (float10)_DAT_544a59a8 * fVar10 + (float10)_DAT_544a5994;
    iVar5 = (int)in_EAX >> 0x10;
    iVar6 = (unaff_EBX >> 0x10) - iVar5;
    if (iVar6 != 0 && iVar5 <= unaff_EBX >> 0x10) {
      fVar13 = (float10)1 / fVar11;
      puVar8 = (ushort *)(unaff_ESI + iVar5 * 2);
      puVar9 = (undefined1 *)(unaff_EDI + iVar5);
      iVar7 = unaff_EBP + 0x8000;
      _DAT_544a5854 = (double)(fVar13 * fVar12 + (float10)_DAT_54498450);
      _DAT_544a5864 = (double)(fVar13 * fVar10 + (float10)_DAT_54498450);
      fVar12 = fVar12 + (float10)_DAT_544a59b8;
      fVar10 = fVar10 + (float10)_DAT_544a59bc;
      fVar11 = (float10)1 / (fVar11 + (float10)_DAT_544a59c0);
      iVar5 = param_1;
      DAT_544a58e0 = iVar6;
      while( true ) {
        _DAT_544a585c = (double)(fVar11 * fVar12 + (float10)_DAT_54498450);
        _DAT_544a586c = (double)(fVar11 * fVar10 + (float10)_DAT_54498450);
        _DAT_544a59f0 =
             CONCAT22((short)(DAT_544a586c - DAT_544a5864 >> 4),
                      (short)(DAT_544a585c - _DAT_544a5854 >> 4));
        fVar12 = fVar12 + (float10)_DAT_544a59b8;
        fVar10 = fVar10 + (float10)_DAT_544a59bc;
        do {
          iVar6 = (*DAT_544a59f4)(param_2);
          bVar1 = *(byte *)(iVar6 + _DAT_544a5960);
          iVar6 = _DAT_544a588c;
          iVar3 = _DAT_544a589c;
          if ((bVar1 != DAT_544a59ac) && (uVar4 = (ushort)((uint)iVar5 >> 8), uVar4 <= *puVar8)) {
            *puVar8 = uVar4;
            iVar3 = _DAT_544a589c;
            iVar6 = _DAT_544a588c;
            *puVar9 = *(undefined1 *)
                       (DAT_544a58f4 +
                       ((iVar7 >> 0x10) + *(int *)(DAT_544a5964 + (uint)bVar1 * 4)) * 4);
          }
          iVar5 = iVar5 + iVar3;
          iVar7 = iVar7 + iVar6;
          puVar9 = puVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (extraout_ECX != 1);
        iVar6 = DAT_544a58e0 + -0x10;
        bVar2 = DAT_544a58e0 < 0x10;
        DAT_544a58e0 = iVar6;
        if (iVar6 == 0 || bVar2) break;
        _DAT_544a5854 = (double)CONCAT44(DAT_544a5854_4,DAT_544a585c);
        _DAT_544a5864 = (double)CONCAT44(DAT_544a5864_4,DAT_544a586c);
        fVar11 = extraout_ST0;
      }
    }
    _DAT_544a5900 = _DAT_544a5900 + -1;
    if (_DAT_544a5900 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a58ec;
    unaff_ESI = unaff_ESI + DAT_544a58f0;
    in_EAX = in_EAX + _DAT_544a58bc;
    unaff_EBX = unaff_EBX + _DAT_544a58c4;
    param_1 = param_1 + _DAT_544a58fc;
    _DAT_544a597c = _DAT_544a597c + _DAT_544a5988;
    _DAT_544a5994 = _DAT_544a5994 + _DAT_544a59a0;
    _DAT_544a59cc = _DAT_544a59cc + _DAT_544a59d8;
    unaff_EBP = DAT_544a587c + _DAT_544a5884;
    _DAT_544a59b4 = _DAT_544a59b4 + 1;
    DAT_544a587c = unaff_EBP;
  }
  return;
}


