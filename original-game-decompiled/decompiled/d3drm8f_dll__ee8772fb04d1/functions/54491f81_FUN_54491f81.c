
/* ==== FUN_54491f81 @ 54491f81 ==== 
 * signature: undefined __fastcall FUN_54491f81(int param_1, undefined4 param_2)
 * body: 54491f81-54491f82
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54491f81(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint in_EAX;
  int iVar5;
  int iVar6;
  uint extraout_ECX;
  int unaff_EBX;
  uint uVar7;
  int unaff_EBP;
  int iVar8;
  int unaff_ESI;
  ushort *puVar9;
  int unaff_EDI;
  undefined1 *puVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 fVar14;
  float10 extraout_ST1;
  
  while( true ) {
    _DAT_544a55b4 = in_EAX & 0xffff;
    fVar11 = (float10)_DAT_544a55b4 * (float10)_DAT_544a55b8;
    fVar12 = (float10)_DAT_544a55d0 * fVar11 + (float10)_DAT_544a55bc;
    fVar13 = (float10)_DAT_544a558c * fVar11 + (float10)_DAT_544a5578;
    fVar11 = (float10)_DAT_544a55a4 * fVar11 + (float10)_DAT_544a5590;
    iVar5 = (int)in_EAX >> 0x10;
    uVar7 = (unaff_EBX >> 0x10) - iVar5;
    if (uVar7 != 0 && iVar5 <= unaff_EBX >> 0x10) {
      fVar14 = (float10)1 / fVar12;
      puVar9 = (ushort *)(unaff_ESI + iVar5 * 2);
      puVar10 = (undefined1 *)(unaff_EDI + iVar5);
      iVar8 = unaff_EBP + 0x8000;
      _DAT_544a5450 = (double)(fVar14 * fVar13 + (float10)_DAT_54498450);
      _DAT_544a5460 = (double)(fVar14 * fVar11 + (float10)_DAT_54498450);
      fVar12 = fVar12 + (float10)_DAT_544a55b0;
      fVar13 = fVar13 + (float10)_DAT_544a55a8;
      fVar11 = fVar11 + (float10)_DAT_544a55ac;
      fVar14 = (float10)1 / fVar12;
      iVar5 = param_1;
      DAT_544a54dc = uVar7;
      if (0xf < uVar7) {
        uVar7 = 0x10;
      }
      while( true ) {
        _DAT_544a5458 = (double)(fVar14 * fVar13 + (float10)_DAT_54498450);
        _DAT_544a5468 = (double)(fVar14 * fVar11 + (float10)_DAT_54498450);
        _DAT_544a55e0 =
             CONCAT22((short)(DAT_544a5468 - DAT_544a5460 >> 4),
                      (short)(DAT_544a5458 - _DAT_544a5450 >> 4));
        fVar12 = fVar12 + (float10)_DAT_544a55b0;
        fVar13 = fVar13 + (float10)_DAT_544a55a8;
        fVar11 = fVar11 + (float10)_DAT_544a55ac;
        fVar14 = (float10)1 / fVar12;
        do {
          uVar4 = (ushort)((uint)iVar5 >> 8);
          iVar2 = _DAT_544a5488;
          iVar3 = _DAT_544a5498;
          if (uVar4 <= *puVar9) {
            *puVar9 = uVar4;
            iVar6 = (*DAT_544a55e4)(param_2);
            iVar3 = _DAT_544a5498;
            iVar2 = _DAT_544a5488;
            *puVar10 = *(undefined1 *)
                        (DAT_544a54f0 +
                        ((iVar8 >> 0x10) +
                        *(int *)(DAT_544a5560 + (uint)*(byte *)(iVar6 + _DAT_544a555c) * 4)) * 4);
            uVar7 = extraout_ECX;
            fVar14 = extraout_ST0;
            fVar12 = extraout_ST1;
          }
          iVar5 = iVar5 + iVar3;
          iVar8 = iVar8 + iVar2;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
        uVar7 = DAT_544a54dc - 0x10;
        bVar1 = (int)DAT_544a54dc < 0x10;
        DAT_544a54dc = uVar7;
        if (uVar7 == 0 || bVar1) break;
        _DAT_544a5450 = (double)CONCAT44(DAT_544a5450_4,DAT_544a5458);
        _DAT_544a5460 = (double)CONCAT44(DAT_544a5460_4,DAT_544a5468);
        if (0x10 < (int)uVar7) {
          uVar7 = 0x10;
        }
      }
    }
    _DAT_544a54fc = _DAT_544a54fc + -1;
    if (_DAT_544a54fc == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a54e8;
    unaff_ESI = unaff_ESI + DAT_544a54ec;
    in_EAX = in_EAX + _DAT_544a54b8;
    unaff_EBX = unaff_EBX + _DAT_544a54c0;
    param_1 = param_1 + _DAT_544a54f8;
    _DAT_544a5578 = _DAT_544a5578 + _DAT_544a5584;
    _DAT_544a5590 = _DAT_544a5590 + _DAT_544a559c;
    _DAT_544a55bc = _DAT_544a55bc + _DAT_544a55c8;
    unaff_EBP = DAT_544a5478 + _DAT_544a5480;
    DAT_544a5478 = unaff_EBP;
  }
  return;
}


