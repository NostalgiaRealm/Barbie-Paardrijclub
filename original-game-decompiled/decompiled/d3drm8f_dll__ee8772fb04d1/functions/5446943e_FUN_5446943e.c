
/* ==== FUN_5446943e @ 5446943e ==== 
 * signature: undefined __stdcall FUN_5446943e(void)
 * body: 5446943e-5446943f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446943e(void)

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
  int unaff_EDI;
  undefined1 *puVar13;
  undefined1 *puVar14;
  
  while( true ) {
    iVar8 = DAT_544a0f10;
    _DAT_544a0f68 = in_EAX & 0xffff;
    fVar2 = (float)_DAT_544a0f68 * _DAT_544a0f6c;
    fVar5 = _DAT_544a0f84 * fVar2 + _DAT_544a0f70;
    fVar4 = _DAT_544a0f40 * fVar2 + _DAT_544a0f2c;
    fVar2 = _DAT_544a0f58 * fVar2 + _DAT_544a0f44;
    iVar9 = (int)in_EAX >> 0x10;
    uVar11 = (unaff_EBX >> 0x10) - iVar9;
    if (uVar11 != 0 && iVar9 <= unaff_EBX >> 0x10) {
      fVar3 = 1.0 / fVar5;
      puVar13 = (undefined1 *)(unaff_EDI + iVar9);
      _DAT_544a0a20 = (double)(fVar3 * fVar4 + (float)_DAT_54498450);
      _DAT_544a0a30 = (double)(fVar3 * fVar2 + (float)_DAT_54498450);
      fVar5 = fVar5 + _DAT_544a0f64;
      fVar4 = fVar4 + _DAT_544a0f5c;
      fVar2 = fVar2 + _DAT_544a0f60;
      fVar3 = 1.0 / fVar5;
      DAT_544a0a94 = uVar11;
      if (0xf < uVar11) {
        uVar11 = 0x10;
      }
      while( true ) {
        _DAT_544a0a28 = (double)(fVar3 * fVar4 + (float)_DAT_54498450);
        _DAT_544a0a38 = (double)(fVar3 * fVar2 + (float)_DAT_54498450);
        iVar12 = DAT_544a0a38 - DAT_544a0a30;
        iVar10 = CONCAT22(SUB82(_DAT_544a0a30,0),DAT_544a0a20);
        iVar9 = DAT_544a0a28 - _DAT_544a0a20;
        fVar5 = fVar5 + _DAT_544a0f64;
        fVar4 = fVar4 + _DAT_544a0f5c;
        fVar2 = fVar2 + _DAT_544a0f60;
        fVar3 = 1.0 / fVar5;
        puVar14 = puVar13;
        do {
          uVar7 = (uint)iVar10 >> 0x19;
          uVar6 = (uint)iVar10 >> 8;
          puVar13 = puVar14 + 1;
          iVar10 = iVar10 + CONCAT22((short)(iVar12 >> 4),(short)(iVar9 >> 4));
          *puVar14 = (char)*(undefined4 *)
                            (&DAT_544a0b08 +
                            (uint)*(byte *)((CONCAT31((uint3)uVar7,(char)uVar6) >> 1) + iVar8) * 4);
          uVar11 = uVar11 - 1;
          puVar14 = puVar13;
        } while (uVar11 != 0);
        uVar11 = DAT_544a0a94 - 0x10;
        bVar1 = (int)DAT_544a0a94 < 0x10;
        DAT_544a0a94 = uVar11;
        if (uVar11 == 0 || bVar1) break;
        _DAT_544a0a20 = (double)CONCAT44(DAT_544a0a20_4,DAT_544a0a28);
        _DAT_544a0a30 = (double)CONCAT44(DAT_544a0a30_4,DAT_544a0a38);
        if (0x10 < (int)uVar11) {
          uVar11 = 0x10;
        }
      }
    }
    _DAT_544a0ab4 = _DAT_544a0ab4 + -1;
    if (_DAT_544a0ab4 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a0aa0;
    in_EAX = in_EAX + _DAT_544a0a70;
    unaff_EBX = unaff_EBX + _DAT_544a0a78;
    _DAT_544a0f2c = _DAT_544a0f2c + _DAT_544a0f38;
    _DAT_544a0f44 = _DAT_544a0f44 + _DAT_544a0f50;
    _DAT_544a0f70 = _DAT_544a0f70 + _DAT_544a0f7c;
  }
  return;
}


