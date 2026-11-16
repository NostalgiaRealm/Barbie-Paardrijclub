
/* ==== thunk_FUN_5446903c @ 54468fe6 ==== 
 * signature: undefined __stdcall thunk_FUN_5446903c(void)
 * body: 54468fe6-54468fe7
 * thunk to: FUN_5446903c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_5446903c(void)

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
  undefined1 *puVar16;
  
  do {
    iVar9 = DAT_544a0f10;
    _DAT_544a0f68 = in_EAX & 0xffff;
    fVar5 = (float)_DAT_544a0f68 * _DAT_544a0f6c;
    fVar8 = _DAT_544a0f84 * fVar5 + _DAT_544a0f70;
    fVar7 = _DAT_544a0f40 * fVar5 + _DAT_544a0f2c;
    fVar5 = _DAT_544a0f58 * fVar5 + _DAT_544a0f44;
    iVar10 = (int)in_EAX >> 0x10;
    uVar13 = (unaff_EBX >> 0x10) - iVar10;
    if (uVar13 != 0 && iVar10 <= unaff_EBX >> 0x10) {
      fVar6 = 1.0 / fVar8;
      puVar16 = (undefined1 *)(unaff_EDI + iVar10);
      _DAT_544a0a20 = (double)(fVar6 * fVar7 + (float)_DAT_54498450);
      _DAT_544a0a30 = (double)(fVar6 * fVar5 + (float)_DAT_54498450);
      fVar8 = fVar8 + _DAT_544a0f64;
      fVar7 = fVar7 + _DAT_544a0f5c;
      fVar5 = fVar5 + _DAT_544a0f60;
      fVar6 = 1.0 / fVar8;
      uVar11 = uVar13;
      if (0xf < uVar13) {
        uVar11 = 0x10;
      }
      DAT_544a0a94 = uVar13;
      if (uVar11 == 0x10) goto LAB_544691e5;
      while( true ) {
        _DAT_544a0a28 = (double)(fVar6 * fVar7 + (float)_DAT_54498450);
        _DAT_544a0a38 = (double)(fVar6 * fVar5 + (float)_DAT_54498450);
        iVar14 = DAT_544a0a38 - DAT_544a0a30;
        iVar12 = CONCAT22(SUB82(_DAT_544a0a30,0),DAT_544a0a20);
        iVar10 = DAT_544a0a28 - _DAT_544a0a20;
        fVar8 = fVar8 + _DAT_544a0f64;
        fVar7 = fVar7 + _DAT_544a0f5c;
        fVar5 = fVar5 + _DAT_544a0f60;
        puVar16 = puVar16 + -1;
        uVar4 = CONCAT11((char)((ulonglong)_DAT_544a0a30 >> 8),(char)((ulonglong)_DAT_544a0a20 >> 8)
                        );
        while( true ) {
          uVar13 = (uint)uVar4;
          iVar12 = iVar12 + CONCAT22((short)(iVar14 >> 4),(short)(iVar10 >> 4));
          puVar16 = puVar16 + 1;
          uVar4 = CONCAT11((char)((uint)iVar12 >> 0x18),(char)((uint)iVar12 >> 8));
          uVar11 = uVar11 - 1;
          if (uVar11 == 0) break;
          *puVar16 = (&DAT_544a0b08)[(uint)*(byte *)(uVar13 + iVar9) * 4];
        }
        *puVar16 = (&DAT_544a0b08)[(uint)*(byte *)(uVar13 + iVar9) * 4];
        uVar11 = DAT_544a0a94 - 0x10;
        bVar3 = (int)DAT_544a0a94 < 0x10;
        DAT_544a0a94 = uVar11;
        if (uVar11 == 0 || bVar3) break;
        _DAT_544a0a20 = (double)CONCAT44(DAT_544a0a20_4,DAT_544a0a28);
        _DAT_544a0a30 = (double)CONCAT44(DAT_544a0a30_4,DAT_544a0a38);
        while (fVar6 = 1.0 / fVar8, DAT_544a0a94 = uVar11, 0x10 < (int)uVar11) {
LAB_544691e5:
          _DAT_544a0a28 = (double)(fVar6 * fVar7 + (float)_DAT_54498450);
          _DAT_544a0a38 = (double)(fVar6 * fVar5 + (float)_DAT_54498450);
          iVar10 = CONCAT22(SUB82(_DAT_544a0a30,0),DAT_544a0a20);
          iVar15 = CONCAT22((short)(DAT_544a0a38 - DAT_544a0a30 >> 4),
                            (short)(DAT_544a0a28 - _DAT_544a0a20 >> 4));
          fVar8 = fVar8 + _DAT_544a0f64;
          fVar7 = fVar7 + _DAT_544a0f5c;
          fVar5 = fVar5 + _DAT_544a0f60;
          iVar12 = iVar10 + iVar15 + iVar15;
          iVar14 = iVar12 + iVar15;
          uVar1 = *(undefined4 *)
                   (&DAT_544a0b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar10) >> 0x18),
                                                  (char)((uint)(iVar10 + iVar15) >> 8)) + iVar9) * 4
                   );
          uVar2 = *(undefined4 *)
                   (&DAT_544a0b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar10 + iVar15 * 2) >> 0x18),
                                                  (char)((uint)iVar12 >> 8)) + iVar9) * 4);
          *puVar16 = (char)*(undefined4 *)
                            (&DAT_544a0b08 +
                            (uint)*(byte *)((uint)CONCAT11((char)((ulonglong)_DAT_544a0a30 >> 8),
                                                           (char)((ulonglong)_DAT_544a0a20 >> 8)) +
                                           iVar9) * 4);
          puVar16[1] = (char)uVar1;
          puVar16[2] = (char)uVar2;
          iVar10 = iVar14 + iVar15 + iVar15;
          iVar12 = iVar10 + iVar15;
          uVar1 = *(undefined4 *)
                   (&DAT_544a0b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar14) >> 0x18),
                                                  (char)((uint)(iVar14 + iVar15) >> 8)) + iVar9) * 4
                   );
          uVar2 = *(undefined4 *)
                   (&DAT_544a0b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar14 + iVar15 * 2) >> 0x18),
                                                  (char)((uint)iVar10 >> 8)) + iVar9) * 4);
          puVar16[3] = (char)*(undefined4 *)
                              (&DAT_544a0b08 +
                              (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar14 >> 0x18),
                                                             (char)((uint)iVar14 >> 8)) + iVar9) * 4
                              );
          puVar16[4] = (char)uVar1;
          puVar16[5] = (char)uVar2;
          iVar10 = iVar12 + iVar15 + iVar15;
          iVar14 = iVar10 + iVar15;
          uVar1 = *(undefined4 *)
                   (&DAT_544a0b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar12) >> 0x18),
                                                  (char)((uint)(iVar12 + iVar15) >> 8)) + iVar9) * 4
                   );
          uVar2 = *(undefined4 *)
                   (&DAT_544a0b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar12 + iVar15 * 2) >> 0x18),
                                                  (char)((uint)iVar10 >> 8)) + iVar9) * 4);
          puVar16[6] = (char)*(undefined4 *)
                              (&DAT_544a0b08 +
                              (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar12 >> 0x18),
                                                             (char)((uint)iVar12 >> 8)) + iVar9) * 4
                              );
          puVar16[7] = (char)uVar1;
          puVar16[8] = (char)uVar2;
          iVar10 = iVar14 + iVar15 + iVar15;
          iVar12 = iVar10 + iVar15;
          uVar1 = *(undefined4 *)
                   (&DAT_544a0b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar14) >> 0x18),
                                                  (char)((uint)(iVar14 + iVar15) >> 8)) + iVar9) * 4
                   );
          uVar2 = *(undefined4 *)
                   (&DAT_544a0b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar14 + iVar15 * 2) >> 0x18),
                                                  (char)((uint)iVar10 >> 8)) + iVar9) * 4);
          puVar16[9] = (char)*(undefined4 *)
                              (&DAT_544a0b08 +
                              (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar14 >> 0x18),
                                                             (char)((uint)iVar14 >> 8)) + iVar9) * 4
                              );
          puVar16[10] = (char)uVar1;
          puVar16[0xb] = (char)uVar2;
          iVar10 = iVar12 + iVar15 + iVar15;
          iVar14 = iVar10 + iVar15;
          uVar1 = *(undefined4 *)
                   (&DAT_544a0b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar12) >> 0x18),
                                                  (char)((uint)(iVar12 + iVar15) >> 8)) + iVar9) * 4
                   );
          uVar2 = *(undefined4 *)
                   (&DAT_544a0b08 +
                   (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar12 + iVar15 * 2) >> 0x18),
                                                  (char)((uint)iVar10 >> 8)) + iVar9) * 4);
          puVar16[0xc] = (char)*(undefined4 *)
                                (&DAT_544a0b08 +
                                (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar12 >> 0x18),
                                                               (char)((uint)iVar12 >> 8)) + iVar9) *
                                4);
          puVar16[0xd] = (char)uVar1;
          puVar16[0xe] = (char)uVar2;
          puVar16[0xf] = (char)*(undefined4 *)
                                (&DAT_544a0b08 +
                                (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar14 >> 0x18),
                                                               (char)((uint)iVar14 >> 8)) + iVar9) *
                                4);
          puVar16 = puVar16 + 0x10;
          uVar11 = DAT_544a0a94 - 0x10;
          if (uVar11 == 0 || (int)DAT_544a0a94 < 0x10) goto LAB_54469429;
          _DAT_544a0a20 = (double)CONCAT44(DAT_544a0a20_4,DAT_544a0a28);
          _DAT_544a0a30 = (double)CONCAT44(DAT_544a0a30_4,DAT_544a0a38);
        }
      }
    }
LAB_54469429:
    _DAT_544a0ab4 = _DAT_544a0ab4 + -1;
    if (_DAT_544a0ab4 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a0aa0;
    in_EAX = in_EAX + _DAT_544a0a70;
    unaff_EBX = unaff_EBX + _DAT_544a0a78;
    _DAT_544a0f2c = _DAT_544a0f2c + _DAT_544a0f38;
    _DAT_544a0f44 = _DAT_544a0f44 + _DAT_544a0f50;
    _DAT_544a0f70 = _DAT_544a0f70 + _DAT_544a0f7c;
  } while( true );
}


