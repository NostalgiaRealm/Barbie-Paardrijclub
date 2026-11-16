
/* ==== thunk_FUN_54492265 @ 544921fd ==== 
 * signature: undefined __fastcall thunk_FUN_54492265(int param_1)
 * body: 544921fd-544921fe
 * thunk to: FUN_54492265
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_54492265(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  uint in_EAX;
  int iVar10;
  int iVar11;
  int unaff_EBX;
  uint uVar12;
  int unaff_EBP;
  int iVar13;
  int unaff_ESI;
  ushort *puVar14;
  int unaff_EDI;
  undefined1 *puVar15;
  
  while( true ) {
    _DAT_544a55b4 = in_EAX & 0xffff;
    fVar2 = (float)_DAT_544a55b4 * _DAT_544a55b8;
    fVar5 = _DAT_544a55d0 * fVar2 + _DAT_544a55bc;
    fVar4 = _DAT_544a558c * fVar2 + _DAT_544a5578;
    fVar2 = _DAT_544a55a4 * fVar2 + _DAT_544a5590;
    iVar10 = (int)in_EAX >> 0x10;
    uVar12 = (unaff_EBX >> 0x10) - iVar10;
    if (uVar12 != 0 && iVar10 <= unaff_EBX >> 0x10) {
      fVar3 = 1.0 / fVar5;
      puVar14 = (ushort *)(unaff_ESI + iVar10 * 2);
      puVar15 = (undefined1 *)(unaff_EDI + iVar10);
      iVar13 = unaff_EBP + 0x8000;
      _DAT_544a5450 = (double)(fVar3 * fVar4 + (float)_DAT_54498450);
      _DAT_544a5460 = (double)(fVar3 * fVar2 + (float)_DAT_54498450);
      fVar5 = fVar5 + _DAT_544a55b0;
      fVar4 = fVar4 + _DAT_544a55a8;
      fVar2 = fVar2 + _DAT_544a55ac;
      fVar3 = 1.0 / fVar5;
      iVar10 = param_1;
      DAT_544a54dc = uVar12;
      if (0xf < uVar12) {
        uVar12 = 0x10;
      }
      while( true ) {
        _DAT_544a5458 = (double)(fVar3 * fVar4 + (float)_DAT_54498450);
        _DAT_544a5468 = (double)(fVar3 * fVar2 + (float)_DAT_54498450);
        iVar11 = CONCAT22(SUB82(_DAT_544a5460,0),DAT_544a5450);
        _DAT_544a55e0 =
             CONCAT22((short)(DAT_544a5468 - DAT_544a5460 >> 4),
                      (short)(DAT_544a5458 - _DAT_544a5450 >> 4));
        fVar5 = fVar5 + _DAT_544a55b0;
        fVar4 = fVar4 + _DAT_544a55a8;
        fVar2 = fVar2 + _DAT_544a55ac;
        fVar3 = 1.0 / fVar5;
        do {
          uVar9 = (ushort)((uint)iVar10 >> 8);
          iVar6 = _DAT_544a55e0;
          iVar7 = _DAT_544a5488;
          iVar8 = _DAT_544a5498;
          if (uVar9 <= *puVar14) {
            *puVar14 = uVar9;
            iVar6 = _DAT_544a55e0;
            iVar8 = _DAT_544a5498;
            iVar7 = _DAT_544a5488;
            *puVar15 = *(undefined1 *)
                        (DAT_544a54f0 +
                        ((iVar13 >> 0x10) +
                        *(int *)(DAT_544a5560 +
                                (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar11 >> 0x18),
                                                               (char)((uint)iVar11 >> 8)) +
                                               _DAT_544a555c) * 4)) * 4);
          }
          iVar10 = iVar10 + iVar8;
          iVar13 = iVar13 + iVar7;
          iVar11 = iVar11 + iVar6;
          puVar15 = puVar15 + 1;
          puVar14 = puVar14 + 1;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        uVar12 = DAT_544a54dc - 0x10;
        bVar1 = (int)DAT_544a54dc < 0x10;
        DAT_544a54dc = uVar12;
        if (uVar12 == 0 || bVar1) break;
        _DAT_544a5450 = (double)CONCAT44(DAT_544a5450_4,DAT_544a5458);
        _DAT_544a5460 = (double)CONCAT44(DAT_544a5460_4,DAT_544a5468);
        if (0x10 < (int)uVar12) {
          uVar12 = 0x10;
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


