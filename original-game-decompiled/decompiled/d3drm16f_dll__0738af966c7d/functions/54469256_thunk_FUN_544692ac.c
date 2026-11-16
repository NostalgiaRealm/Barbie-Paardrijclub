
/* ==== thunk_FUN_544692ac @ 54469256 ==== 
 * signature: undefined __stdcall thunk_FUN_544692ac(void)
 * body: 54469256-54469257
 * thunk to: FUN_544692ac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_544692ac(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  ushort uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint in_EAX;
  int iVar10;
  uint uVar11;
  int iVar12;
  int unaff_EBX;
  uint uVar13;
  int iVar14;
  int iVar15;
  int unaff_EDI;
  undefined2 *puVar16;
  
  do {
    iVar9 = DAT_544a1f10;
    _DAT_544a1f68 = in_EAX & 0xffff;
    fVar5 = (float)_DAT_544a1f68 * _DAT_544a1f6c;
    fVar8 = _DAT_544a1f84 * fVar5 + _DAT_544a1f70;
    fVar7 = _DAT_544a1f40 * fVar5 + _DAT_544a1f2c;
    fVar5 = _DAT_544a1f58 * fVar5 + _DAT_544a1f44;
    iVar10 = (int)in_EAX >> 0x10;
    uVar13 = (unaff_EBX >> 0x10) - iVar10;
    if (uVar13 != 0 && iVar10 <= unaff_EBX >> 0x10) {
      fVar6 = 1.0 / fVar8;
      puVar16 = (undefined2 *)(unaff_EDI + iVar10 * 2);
      _DAT_544a1a20 = (double)(fVar6 * fVar7 + (float)_DAT_54499450);
      _DAT_544a1a30 = (double)(fVar6 * fVar5 + (float)_DAT_54499450);
      fVar8 = fVar8 + _DAT_544a1f64;
      fVar7 = fVar7 + _DAT_544a1f5c;
      fVar5 = fVar5 + _DAT_544a1f60;
      fVar6 = 1.0 / fVar8;
      uVar11 = uVar13;
      if (0xf < uVar13) {
        uVar11 = 0x10;
      }
      DAT_544a1a94 = uVar13;
      if (uVar11 == 0x10) goto LAB_5446945e;
      while( true ) {
        _DAT_544a1a28 = (double)(fVar6 * fVar7 + (float)_DAT_54499450);
        _DAT_544a1a38 = (double)(fVar6 * fVar5 + (float)_DAT_54499450);
        iVar14 = DAT_544a1a38 - DAT_544a1a30;
        iVar12 = CONCAT22(SUB82(_DAT_544a1a30,0),DAT_544a1a20);
        iVar10 = DAT_544a1a28 - _DAT_544a1a20;
        fVar8 = fVar8 + _DAT_544a1f64;
        fVar7 = fVar7 + _DAT_544a1f5c;
        fVar5 = fVar5 + _DAT_544a1f60;
        puVar16 = puVar16 + -1;
        uVar4 = CONCAT11((char)((ulonglong)_DAT_544a1a30 >> 8),(char)((ulonglong)_DAT_544a1a20 >> 8)
                        );
        while( true ) {
          uVar13 = (uint)uVar4;
          iVar12 = iVar12 + CONCAT22((short)(iVar14 >> 4),(short)(iVar10 >> 4));
          puVar16 = puVar16 + 1;
          uVar4 = CONCAT11((char)((uint)iVar12 >> 0x18),(char)((uint)iVar12 >> 8));
          uVar11 = uVar11 - 1;
          if (uVar11 == 0) break;
          *puVar16 = (short)*(undefined4 *)(&DAT_544a1b08 + (uint)*(byte *)(uVar13 + iVar9) * 4);
        }
        *puVar16 = (short)*(undefined4 *)(&DAT_544a1b08 + (uint)*(byte *)(uVar13 + iVar9) * 4);
        uVar11 = DAT_544a1a94 - 0x10;
        bVar3 = (int)DAT_544a1a94 < 0x10;
        DAT_544a1a94 = uVar11;
        if (uVar11 == 0 || bVar3) break;
        _DAT_544a1a20 = (double)CONCAT44(DAT_544a1a20_4,DAT_544a1a28);
        _DAT_544a1a30 = (double)CONCAT44(DAT_544a1a30_4,DAT_544a1a38);
        while (fVar6 = 1.0 / fVar8, DAT_544a1a94 = uVar11, 0x10 < (int)uVar11) {
LAB_5446945e:
          _DAT_544a1a28 = (double)(fVar6 * fVar7 + (float)_DAT_54499450);
          _DAT_544a1a38 = (double)(fVar6 * fVar5 + (float)_DAT_54499450);
          iVar10 = CONCAT22(SUB82(_DAT_544a1a30,0),DAT_544a1a20);
          iVar15 = CONCAT22((short)(DAT_544a1a38 - DAT_544a1a30 >> 4),
                            (short)(DAT_544a1a28 - _DAT_544a1a20 >> 4));
          fVar8 = fVar8 + _DAT_544a1f64;
          fVar7 = fVar7 + _DAT_544a1f5c;
          fVar5 = fVar5 + _DAT_544a1f60;
          iVar12 = iVar10 + iVar15 + iVar15;
          iVar14 = iVar12 + iVar15;
          uVar1 = *(undefined4 *)
                   (&DAT_544a1b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar10) >> 0x18),
                                                  (char)((uint)(iVar10 + iVar15) >> 8)) + iVar9) * 4
                   );
          uVar2 = *(undefined4 *)
                   (&DAT_544a1b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar10 + iVar15 * 2) >> 0x18),
                                                  (char)((uint)iVar12 >> 8)) + iVar9) * 4);
          *puVar16 = (short)*(undefined4 *)
                             (&DAT_544a1b08 +
                             (uint)*(byte *)((uint)CONCAT11((char)((ulonglong)_DAT_544a1a30 >> 8),
                                                            (char)((ulonglong)_DAT_544a1a20 >> 8)) +
                                            iVar9) * 4);
          puVar16[1] = (short)uVar1;
          puVar16[2] = (short)uVar2;
          iVar10 = iVar14 + iVar15 + iVar15;
          iVar12 = iVar10 + iVar15;
          uVar1 = *(undefined4 *)
                   (&DAT_544a1b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar14) >> 0x18),
                                                  (char)((uint)(iVar14 + iVar15) >> 8)) + iVar9) * 4
                   );
          uVar2 = *(undefined4 *)
                   (&DAT_544a1b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar14 + iVar15 * 2) >> 0x18),
                                                  (char)((uint)iVar10 >> 8)) + iVar9) * 4);
          puVar16[3] = (short)*(undefined4 *)
                               (&DAT_544a1b08 +
                               (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar14 >> 0x18),
                                                              (char)((uint)iVar14 >> 8)) + iVar9) *
                               4);
          puVar16[4] = (short)uVar1;
          puVar16[5] = (short)uVar2;
          iVar10 = iVar12 + iVar15 + iVar15;
          iVar14 = iVar10 + iVar15;
          uVar1 = *(undefined4 *)
                   (&DAT_544a1b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar12) >> 0x18),
                                                  (char)((uint)(iVar12 + iVar15) >> 8)) + iVar9) * 4
                   );
          uVar2 = *(undefined4 *)
                   (&DAT_544a1b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar12 + iVar15 * 2) >> 0x18),
                                                  (char)((uint)iVar10 >> 8)) + iVar9) * 4);
          puVar16[6] = (short)*(undefined4 *)
                               (&DAT_544a1b08 +
                               (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar12 >> 0x18),
                                                              (char)((uint)iVar12 >> 8)) + iVar9) *
                               4);
          puVar16[7] = (short)uVar1;
          puVar16[8] = (short)uVar2;
          iVar10 = iVar14 + iVar15 + iVar15;
          iVar12 = iVar10 + iVar15;
          uVar1 = *(undefined4 *)
                   (&DAT_544a1b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar14) >> 0x18),
                                                  (char)((uint)(iVar14 + iVar15) >> 8)) + iVar9) * 4
                   );
          uVar2 = *(undefined4 *)
                   (&DAT_544a1b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar14 + iVar15 * 2) >> 0x18),
                                                  (char)((uint)iVar10 >> 8)) + iVar9) * 4);
          puVar16[9] = (short)*(undefined4 *)
                               (&DAT_544a1b08 +
                               (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar14 >> 0x18),
                                                              (char)((uint)iVar14 >> 8)) + iVar9) *
                               4);
          puVar16[10] = (short)uVar1;
          puVar16[0xb] = (short)uVar2;
          iVar10 = iVar12 + iVar15 + iVar15;
          iVar14 = iVar10 + iVar15;
          uVar1 = *(undefined4 *)
                   (&DAT_544a1b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar12) >> 0x18),
                                                  (char)((uint)(iVar12 + iVar15) >> 8)) + iVar9) * 4
                   );
          uVar2 = *(undefined4 *)
                   (&DAT_544a1b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar12 + iVar15 * 2) >> 0x18),
                                                  (char)((uint)iVar10 >> 8)) + iVar9) * 4);
          puVar16[0xc] = (short)*(undefined4 *)
                                 (&DAT_544a1b08 +
                                 (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar12 >> 0x18),
                                                                (char)((uint)iVar12 >> 8)) + iVar9)
                                 * 4);
          puVar16[0xd] = (short)uVar1;
          puVar16[0xe] = (short)uVar2;
          puVar16[0xf] = (short)*(undefined4 *)
                                 (&DAT_544a1b08 +
                                 (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar14 >> 0x18),
                                                                (char)((uint)iVar14 >> 8)) + iVar9)
                                 * 4);
          puVar16 = puVar16 + 0x10;
          uVar11 = DAT_544a1a94 - 0x10;
          if (uVar11 == 0 || (int)DAT_544a1a94 < 0x10) goto LAB_544696b2;
          _DAT_544a1a20 = (double)CONCAT44(DAT_544a1a20_4,DAT_544a1a28);
          _DAT_544a1a30 = (double)CONCAT44(DAT_544a1a30_4,DAT_544a1a38);
        }
      }
    }
LAB_544696b2:
    _DAT_544a1ab4 = _DAT_544a1ab4 + -1;
    if (_DAT_544a1ab4 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a1aa0;
    in_EAX = in_EAX + _DAT_544a1a70;
    unaff_EBX = unaff_EBX + _DAT_544a1a78;
    _DAT_544a1f2c = _DAT_544a1f2c + _DAT_544a1f38;
    _DAT_544a1f44 = _DAT_544a1f44 + _DAT_544a1f50;
    _DAT_544a1f70 = _DAT_544a1f70 + _DAT_544a1f7c;
  } while( true );
}


