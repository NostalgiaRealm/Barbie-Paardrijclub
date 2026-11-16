
/* ==== thunk_FUN_54496e24 @ 54496db6 ==== 
 * signature: undefined __fastcall thunk_FUN_54496e24(int param_1, undefined4 param_2)
 * body: 54496db6-54496db7
 * thunk to: FUN_54496e24
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54496e24(int param_1,undefined4 param_2)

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
  undefined2 *puVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 fVar13;
  
  while( true ) {
    _DAT_544a69c4 = in_EAX & 0xffff;
    fVar10 = (float10)_DAT_544a69c4 * (float10)_DAT_544a69c8;
    fVar11 = (float10)_DAT_544a69e0 * fVar10 + (float10)_DAT_544a69cc;
    fVar12 = (float10)_DAT_544a6990 * fVar10 + (float10)_DAT_544a697c;
    fVar10 = (float10)_DAT_544a69a8 * fVar10 + (float10)_DAT_544a6994;
    iVar5 = (int)in_EAX >> 0x10;
    iVar6 = (unaff_EBX >> 0x10) - iVar5;
    if (iVar6 != 0 && iVar5 <= unaff_EBX >> 0x10) {
      fVar13 = (float10)1 / fVar11;
      puVar8 = (ushort *)(unaff_ESI + iVar5 * 2);
      puVar9 = (undefined2 *)(unaff_EDI + iVar5 * 2);
      iVar7 = unaff_EBP + 0x8000;
      _DAT_544a6854 = (double)(fVar13 * fVar12 + (float10)_DAT_54499450);
      _DAT_544a6864 = (double)(fVar13 * fVar10 + (float10)_DAT_54499450);
      fVar12 = fVar12 + (float10)_DAT_544a69b8;
      fVar10 = fVar10 + (float10)_DAT_544a69bc;
      fVar11 = (float10)1 / (fVar11 + (float10)_DAT_544a69c0);
      iVar5 = param_1;
      DAT_544a68e0 = iVar6;
      while( true ) {
        _DAT_544a685c = (double)(fVar11 * fVar12 + (float10)_DAT_54499450);
        _DAT_544a686c = (double)(fVar11 * fVar10 + (float10)_DAT_54499450);
        _DAT_544a69f0 =
             CONCAT22((short)(DAT_544a686c - DAT_544a6864 >> 4),
                      (short)(DAT_544a685c - _DAT_544a6854 >> 4));
        fVar12 = fVar12 + (float10)_DAT_544a69b8;
        fVar10 = fVar10 + (float10)_DAT_544a69bc;
        do {
          iVar6 = (*DAT_544a69f4)(param_2);
          bVar1 = *(byte *)(iVar6 + _DAT_544a6960);
          iVar6 = _DAT_544a688c;
          iVar3 = _DAT_544a689c;
          if ((bVar1 != DAT_544a69ac) && (uVar4 = (ushort)((uint)iVar5 >> 8), uVar4 <= *puVar8)) {
            *puVar8 = uVar4;
            iVar3 = _DAT_544a689c;
            iVar6 = _DAT_544a688c;
            *puVar9 = *(undefined2 *)
                       (DAT_544a68f4 +
                       ((iVar7 >> 0x10) + *(int *)(DAT_544a6964 + (uint)bVar1 * 4)) * 4);
          }
          iVar5 = iVar5 + iVar3;
          iVar7 = iVar7 + iVar6;
          puVar9 = puVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (extraout_ECX != 1);
        iVar6 = DAT_544a68e0 + -0x10;
        bVar2 = DAT_544a68e0 < 0x10;
        DAT_544a68e0 = iVar6;
        if (iVar6 == 0 || bVar2) break;
        _DAT_544a6854 = (double)CONCAT44(DAT_544a6854_4,DAT_544a685c);
        _DAT_544a6864 = (double)CONCAT44(DAT_544a6864_4,DAT_544a686c);
        fVar11 = extraout_ST0;
      }
    }
    _DAT_544a6900 = _DAT_544a6900 + -1;
    if (_DAT_544a6900 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a68ec;
    unaff_ESI = unaff_ESI + DAT_544a68f0;
    in_EAX = in_EAX + _DAT_544a68bc;
    unaff_EBX = unaff_EBX + _DAT_544a68c4;
    param_1 = param_1 + _DAT_544a68fc;
    _DAT_544a697c = _DAT_544a697c + _DAT_544a6988;
    _DAT_544a6994 = _DAT_544a6994 + _DAT_544a69a0;
    _DAT_544a69cc = _DAT_544a69cc + _DAT_544a69d8;
    unaff_EBP = DAT_544a687c + _DAT_544a6884;
    _DAT_544a69b4 = _DAT_544a69b4 + 1;
    DAT_544a687c = unaff_EBP;
  }
  return;
}


