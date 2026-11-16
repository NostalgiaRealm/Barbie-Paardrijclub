
/* ==== FUN_544696c7 @ 544696c7 ==== 
 * signature: undefined __stdcall FUN_544696c7(void)
 * body: 544696c7-544696c8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_544696c7(void)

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
  undefined2 *puVar13;
  undefined2 *puVar14;
  
  while( true ) {
    iVar8 = DAT_544a1f10;
    _DAT_544a1f68 = in_EAX & 0xffff;
    fVar2 = (float)_DAT_544a1f68 * _DAT_544a1f6c;
    fVar5 = _DAT_544a1f84 * fVar2 + _DAT_544a1f70;
    fVar4 = _DAT_544a1f40 * fVar2 + _DAT_544a1f2c;
    fVar2 = _DAT_544a1f58 * fVar2 + _DAT_544a1f44;
    iVar9 = (int)in_EAX >> 0x10;
    uVar11 = (unaff_EBX >> 0x10) - iVar9;
    if (uVar11 != 0 && iVar9 <= unaff_EBX >> 0x10) {
      fVar3 = 1.0 / fVar5;
      puVar13 = (undefined2 *)(unaff_EDI + iVar9 * 2);
      _DAT_544a1a20 = (double)(fVar3 * fVar4 + (float)_DAT_54499450);
      _DAT_544a1a30 = (double)(fVar3 * fVar2 + (float)_DAT_54499450);
      fVar5 = fVar5 + _DAT_544a1f64;
      fVar4 = fVar4 + _DAT_544a1f5c;
      fVar2 = fVar2 + _DAT_544a1f60;
      fVar3 = 1.0 / fVar5;
      DAT_544a1a94 = uVar11;
      if (0xf < uVar11) {
        uVar11 = 0x10;
      }
      while( true ) {
        _DAT_544a1a28 = (double)(fVar3 * fVar4 + (float)_DAT_54499450);
        _DAT_544a1a38 = (double)(fVar3 * fVar2 + (float)_DAT_54499450);
        iVar12 = DAT_544a1a38 - DAT_544a1a30;
        iVar10 = CONCAT22(SUB82(_DAT_544a1a30,0),DAT_544a1a20);
        iVar9 = DAT_544a1a28 - _DAT_544a1a20;
        fVar5 = fVar5 + _DAT_544a1f64;
        fVar4 = fVar4 + _DAT_544a1f5c;
        fVar2 = fVar2 + _DAT_544a1f60;
        fVar3 = 1.0 / fVar5;
        puVar14 = puVar13;
        do {
          uVar7 = (uint)iVar10 >> 0x19;
          uVar6 = (uint)iVar10 >> 8;
          puVar13 = puVar14 + 1;
          iVar10 = iVar10 + CONCAT22((short)(iVar12 >> 4),(short)(iVar9 >> 4));
          *puVar14 = (short)*(undefined4 *)
                             (&DAT_544a1b08 +
                             (uint)*(byte *)((CONCAT31((uint3)uVar7,(char)uVar6) >> 1) + iVar8) * 4)
          ;
          uVar11 = uVar11 - 1;
          puVar14 = puVar13;
        } while (uVar11 != 0);
        uVar11 = DAT_544a1a94 - 0x10;
        bVar1 = (int)DAT_544a1a94 < 0x10;
        DAT_544a1a94 = uVar11;
        if (uVar11 == 0 || bVar1) break;
        _DAT_544a1a20 = (double)CONCAT44(DAT_544a1a20_4,DAT_544a1a28);
        _DAT_544a1a30 = (double)CONCAT44(DAT_544a1a30_4,DAT_544a1a38);
        if (0x10 < (int)uVar11) {
          uVar11 = 0x10;
        }
      }
    }
    _DAT_544a1ab4 = _DAT_544a1ab4 + -1;
    if (_DAT_544a1ab4 == 0) break;
    unaff_EDI = unaff_EDI + DAT_544a1aa0;
    in_EAX = in_EAX + _DAT_544a1a70;
    unaff_EBX = unaff_EBX + _DAT_544a1a78;
    _DAT_544a1f2c = _DAT_544a1f2c + _DAT_544a1f38;
    _DAT_544a1f44 = _DAT_544a1f44 + _DAT_544a1f50;
    _DAT_544a1f70 = _DAT_544a1f70 + _DAT_544a1f7c;
  }
  return;
}


