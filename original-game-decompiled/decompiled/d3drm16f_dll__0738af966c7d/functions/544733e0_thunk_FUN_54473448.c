
/* ==== thunk_FUN_54473448 @ 544733e0 ==== 
 * signature: undefined __stdcall thunk_FUN_54473448(void)
 * body: 544733e0-544733e1
 * thunk to: FUN_54473448
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_54473448(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint in_EAX;
  int iVar9;
  int iVar10;
  int unaff_EBX;
  uint uVar11;
  int iVar12;
  int unaff_EBP;
  int unaff_EDI;
  undefined2 *puVar13;
  undefined2 *puVar14;
  
  while( true ) {
    iVar8 = DAT_544a2f1c;
    _DAT_544a2f74 = in_EAX & 0xffff;
    fVar2 = (float)_DAT_544a2f74 * _DAT_544a2f78;
    fVar5 = _DAT_544a2f90 * fVar2 + _DAT_544a2f7c;
    fVar4 = _DAT_544a2f4c * fVar2 + _DAT_544a2f38;
    fVar2 = _DAT_544a2f64 * fVar2 + _DAT_544a2f50;
    iVar9 = (int)in_EAX >> 0x10;
    uVar11 = (unaff_EBX >> 0x10) - iVar9;
    if (uVar11 != 0 && iVar9 <= unaff_EBX >> 0x10) {
      fVar3 = 1.0 / fVar5;
      puVar13 = (undefined2 *)(unaff_EDI + iVar9 * 2);
      iVar9 = unaff_EBP + 0x8000;
      _DAT_544a2e10 = (double)(fVar3 * fVar4 + (float)_DAT_54499450);
      _DAT_544a2e20 = (double)(fVar3 * fVar2 + (float)_DAT_54499450);
      fVar5 = fVar5 + _DAT_544a2f70;
      fVar4 = fVar4 + _DAT_544a2f68;
      fVar2 = fVar2 + _DAT_544a2f6c;
      fVar3 = 1.0 / fVar5;
      DAT_544a2e9c = uVar11;
      if (0xf < uVar11) {
        uVar11 = 0x10;
      }
      while( true ) {
        _DAT_544a2e18 = (double)(fVar3 * fVar4 + (float)_DAT_54499450);
        _DAT_544a2e28 = (double)(fVar3 * fVar2 + (float)_DAT_54499450);
        iVar10 = CONCAT22(SUB82(_DAT_544a2e20,0),DAT_544a2e10);
        _DAT_544a2fa0 =
             CONCAT22((short)(DAT_544a2e28 - DAT_544a2e20 >> 4),
                      (short)(DAT_544a2e18 - _DAT_544a2e10 >> 4));
        fVar5 = fVar5 + _DAT_544a2f70;
        fVar4 = fVar4 + _DAT_544a2f68;
        fVar2 = fVar2 + _DAT_544a2f6c;
        fVar3 = 1.0 / fVar5;
        puVar14 = puVar13;
        do {
          uVar7 = (uint)iVar10 >> 0x18;
          uVar6 = (uint)iVar10 >> 8;
          puVar13 = puVar14 + 1;
          iVar10 = iVar10 + _DAT_544a2fa0;
          iVar12 = iVar9 >> 0x10;
          iVar9 = iVar9 + _DAT_544a2e48;
          *puVar14 = *(undefined2 *)
                      (DAT_544a2eb0 +
                      (iVar12 + *(int *)(DAT_544a2f20 +
                                        (uint)*(byte *)((uint)CONCAT11((char)uVar7,(char)uVar6) +
                                                       iVar8) * 4)) * 4);
          uVar11 = uVar11 - 1;
          puVar14 = puVar13;
        } while (uVar11 != 0);
        uVar11 = DAT_544a2e9c - 0x10;
        bVar1 = (int)DAT_544a2e9c < 0x10;
        DAT_544a2e9c = uVar11;
        if (uVar11 == 0 || bVar1) break;
        _DAT_544a2e10 = (double)CONCAT44(DAT_544a2e10_4,DAT_544a2e18);
        _DAT_544a2e20 = (double)CONCAT44(DAT_544a2e20_4,DAT_544a2e28);
        if (0x10 < (int)uVar11) {
          uVar11 = 0x10;
        }
      }
    }
    _DAT_544a2ebc = _DAT_544a2ebc + -1;
    if (_DAT_544a2ebc == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a2ea8;
    in_EAX = in_EAX + _DAT_544a2e78;
    unaff_EBX = unaff_EBX + _DAT_544a2e80;
    _DAT_544a2f38 = _DAT_544a2f38 + _DAT_544a2f44;
    _DAT_544a2f50 = _DAT_544a2f50 + _DAT_544a2f5c;
    _DAT_544a2f7c = _DAT_544a2f7c + _DAT_544a2f88;
    unaff_EBP = DAT_544a2e38 + _DAT_544a2e40;
    DAT_544a2e38 = unaff_EBP;
  }
  return;
}


