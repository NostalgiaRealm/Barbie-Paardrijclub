
/* ==== FUN_54493970 @ 54493970 ==== 
 * signature: undefined __stdcall FUN_54493970(int param_1, int param_2, int param_3, uint * param_4)
 * body: 54493970-54496db5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54493970(int param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  char cVar13;
  float *pfVar14;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  uint uVar19;
  float *pfVar20;
  undefined2 in_FPUControlWord;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  uint local_1c;
  
  local_1c = (uint)*(ushort *)(param_2 + 2);
  if (local_1c != 0) {
    DAT_544a6874 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a6878 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a695c = *(int **)(param_1 + 0xd0);
    DAT_544a69ac = _DAT_544a695c[0xc];
    _DAT_544a6960 = *(undefined4 *)(*_DAT_544a695c + 0x2c);
    _DAT_544a6968 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a696c = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a6970 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a6974 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a69f4 = (&PTR_FUN_544a69f8)[_DAT_544a6974 + _DAT_544a6970 * 0xc];
    DAT_544a694c = FUN_54496e24;
    DAT_544a6948 = FUN_54497096;
    DAT_544a68f4 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a6904 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a6908 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a68ec = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a68f0 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    _DAT_544a68d8 = CONCAT22(DAT_544a68d8_2,in_FPUControlWord);
    _DAT_544a68dc = _DAT_544a68d8;
    _DAT_544a68d8 = _DAT_544a68d8 | 0xc00;
    do {
      uVar19 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar19 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar19 & 0xffff) * 0x20 + param_3);
      pfVar11 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar12 = pfVar11;
      pfVar16 = pfVar15;
      if (((DAT_544a6874 != 1) && (pfVar12 = pfVar15, pfVar16 = pfVar11, DAT_544a6878 == 0)) &&
         (pfVar12 = pfVar11, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar11[1] - pfVar10[1]) <=
         (*pfVar11 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar12 = pfVar15;
        pfVar16 = pfVar11;
      }
      _DAT_544a6844 = (double)(pfVar12[1] + _DAT_544a68e4);
      _DAT_544a6834 = (double)(pfVar10[1] + _DAT_544a68e4);
      _DAT_544a683c = (double)(pfVar16[1] + _DAT_544a68e4);
      if ((DAT_544a6834 != DAT_544a683c) || (DAT_544a683c != DAT_544a6844)) {
        if ((((int)DAT_544a6834 < (int)DAT_544a683c) ||
            (pfVar11 = pfVar16, pfVar15 = pfVar10, pfVar14 = DAT_544a683c, pfVar17 = pfVar12,
            pfVar18 = DAT_544a6834, pfVar20 = DAT_544a6844, (int)DAT_544a6844 < (int)DAT_544a683c))
           && ((pfVar11 = pfVar10, pfVar15 = pfVar12, pfVar14 = DAT_544a6834, pfVar17 = pfVar16,
               pfVar18 = DAT_544a6844, pfVar20 = DAT_544a683c,
               (int)DAT_544a6844 <= (int)DAT_544a6834 && ((int)DAT_544a6844 <= (int)DAT_544a683c))))
        {
          pfVar11 = pfVar12;
          pfVar15 = pfVar16;
          pfVar14 = DAT_544a6844;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a683c;
          pfVar20 = DAT_544a6834;
        }
        DAT_544a68e8 = pfVar11;
        DAT_544a68d4 = param_4;
        if (pfVar14 == pfVar20) {
          uVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = pfVar15;
LAB_544945df:
          fVar21 = (float10)*DAT_544a68e8;
          fVar22 = (float10)*pfVar11;
          if (fVar21 < fVar22) {
            if (uVar19 < 0xc) {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a6950 = (float)((int)DAT_544a68e8[4] << 8) * _DAT_544993a8;
              _DAT_544a6954 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
              _DAT_544a68d8 = (int)pfVar17[4] << 8;
              DAT_544a687c = (float)(int)_DAT_544a68d8 * _DAT_544993a8;
              _DAT_544a697c = DAT_544a68e8[6];
              _DAT_544a6980 = pfVar11[6];
              DAT_544a6984 = pfVar17[6];
              _DAT_544a6994 = DAT_544a68e8[7];
              _DAT_544a6998 = pfVar11[7];
              DAT_544a699c = pfVar17[7];
              if (_DAT_544a6968 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a697c - _DAT_544a6980)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a6984 - _DAT_544a6980) - (_DAT_544a697c - _DAT_544a6980)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6984 - _DAT_544a6980));
                if (cVar13 == '\x06') {
                  if (DAT_544a6984 <= _DAT_544a697c) {
                    _DAT_544a697c = _DAT_544a697c - 1.0;
                  }
                  else {
                    _DAT_544a697c = _DAT_544a697c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a6980 <= DAT_544a6984) {
                    DAT_544a6984 = DAT_544a6984 - 1.0;
                  }
                  else {
                    DAT_544a6984 = DAT_544a6984 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a697c <= _DAT_544a6980) {
                    _DAT_544a6980 = _DAT_544a6980 - 1.0;
                  }
                  else {
                    _DAT_544a6980 = _DAT_544a6980 + 1.0;
                  }
                }
              }
              if (_DAT_544a696c != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6994 - _DAT_544a6998)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a699c - _DAT_544a6998) - (_DAT_544a6994 - _DAT_544a6998)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a699c - _DAT_544a6998));
                if (cVar13 == '\x06') {
                  if (DAT_544a699c <= _DAT_544a6994) {
                    _DAT_544a6994 = _DAT_544a6994 - 1.0;
                  }
                  else {
                    _DAT_544a6994 = _DAT_544a6994 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a6998 <= DAT_544a699c) {
                    DAT_544a699c = DAT_544a699c - 1.0;
                  }
                  else {
                    DAT_544a699c = DAT_544a699c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a6994 <= _DAT_544a6998) {
                    _DAT_544a6998 = _DAT_544a6998 - 1.0;
                  }
                  else {
                    _DAT_544a6998 = _DAT_544a6998 + 1.0;
                  }
                }
              }
              _DAT_544a6894 = (double)(DAT_544a68e8[2] + (float)_DAT_54499490);
              _DAT_544a688c =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)_DAT_544a6954 - (float10)_DAT_544a6950) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a6988 =
                     (DAT_544a6984 - _DAT_544a697c) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              _DAT_544a6990 = (float)(((float10)_DAT_544a6980 - (float10)_DAT_544a697c) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a69a0 =
                     (DAT_544a699c - _DAT_544a6994) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              _DAT_544a69a8 = (float)(((float10)_DAT_544a6998 - (float10)_DAT_544a6994) * fVar24);
              DAT_544a6834 = (float *)(int)ROUND(_DAT_544a697c * _DAT_544993b0);
              DAT_544a683c = (float *)(int)ROUND(_DAT_544a6994 * _DAT_544993b0);
              DAT_544a69e4 = CONCAT22((short)DAT_544a683c,(short)DAT_544a6834);
              DAT_544a6834 = (float *)(int)ROUND(_DAT_544a6988 * _DAT_544993b0);
              DAT_544a683c = (float *)(int)ROUND(_DAT_544a69a0 * _DAT_544993b0);
              _DAT_544a69e8 = CONCAT22((short)DAT_544a683c,(short)DAT_544a6834);
              if ((short)DAT_544a6834 < 0) {
                _DAT_544a69e8 = _DAT_544a69e8 + -0x10000;
              }
              DAT_544a6834 = (float *)(int)ROUND(_DAT_544a6990 * _DAT_544993b0);
              dVar9 = _DAT_544a6834;
              DAT_544a683c = (float *)(int)ROUND(_DAT_544a69a8 * _DAT_544993b0);
              _DAT_544a69f0 = CONCAT22((short)DAT_544a683c,(short)DAT_544a6834);
              if ((short)DAT_544a6834 < 0) {
                _DAT_544a69f0 = _DAT_544a69f0 + -0x10000;
              }
              _DAT_544a6834 = dVar9;
              DAT_544a6924 = pfVar14;
              DAT_544a69ec = _DAT_544a69e8;
              fVar24 = (float10)FUN_5449393b(DAT_544a68e8,pfVar14);
              fVar5 = DAT_544a687c;
              _DAT_544a68bc =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a68c4 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              DAT_544a68a4 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a689c = (int)ROUND((float10)_DAT_544993b4 * fVar24);
              _DAT_544a684c = (double)((float10)_DAT_54499450 + fVar22);
              _DAT_544a68b4 = (double)((float10)_DAT_54499450 + fVar21);
              DAT_544a687c = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a6950);
              _DAT_544a6884 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar5 - _DAT_544a6950) * *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a68fc = DAT_544a68a4;
              _DAT_544a68f8 = extraout_EDX_01;
              _DAT_544a6900 = uVar19;
              (*DAT_544a6948)();
              param_4 = DAT_544a68d4;
            }
            else {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a6950 = (float)((int)DAT_544a68e8[4] << 8) * _DAT_544993a8;
              _DAT_544a6954 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
              _DAT_544a68d8 = (int)pfVar17[4] << 8;
              DAT_544a687c = (float)(int)_DAT_544a68d8 * _DAT_544993a8;
              _DAT_544a697c = DAT_544a68e8[6];
              _DAT_544a6980 = pfVar11[6];
              DAT_544a6984 = pfVar17[6];
              _DAT_544a6994 = DAT_544a68e8[7];
              _DAT_544a6998 = pfVar11[7];
              DAT_544a699c = pfVar17[7];
              if (_DAT_544a6968 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a697c - _DAT_544a6980)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a6984 - _DAT_544a6980) - (_DAT_544a697c - _DAT_544a6980)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6984 - _DAT_544a6980));
                if (cVar13 == '\x06') {
                  if (DAT_544a6984 <= _DAT_544a697c) {
                    _DAT_544a697c = _DAT_544a697c - 1.0;
                  }
                  else {
                    _DAT_544a697c = _DAT_544a697c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a6980 <= DAT_544a6984) {
                    DAT_544a6984 = DAT_544a6984 - 1.0;
                  }
                  else {
                    DAT_544a6984 = DAT_544a6984 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a697c <= _DAT_544a6980) {
                    _DAT_544a6980 = _DAT_544a6980 - 1.0;
                  }
                  else {
                    _DAT_544a6980 = _DAT_544a6980 + 1.0;
                  }
                }
              }
              if (_DAT_544a696c != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6994 - _DAT_544a6998)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a699c - _DAT_544a6998) - (_DAT_544a6994 - _DAT_544a6998)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a699c - _DAT_544a6998));
                if (cVar13 == '\x06') {
                  if (DAT_544a699c <= _DAT_544a6994) {
                    _DAT_544a6994 = _DAT_544a6994 - 1.0;
                  }
                  else {
                    _DAT_544a6994 = _DAT_544a6994 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a6998 <= DAT_544a699c) {
                    DAT_544a699c = DAT_544a699c - 1.0;
                  }
                  else {
                    DAT_544a699c = DAT_544a699c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a6994 <= _DAT_544a6998) {
                    _DAT_544a6998 = _DAT_544a6998 - 1.0;
                  }
                  else {
                    _DAT_544a6998 = _DAT_544a6998 + 1.0;
                  }
                }
              }
              _DAT_544a69cc = DAT_544a68e8[3];
              _DAT_544a69d0 = pfVar11[3];
              DAT_544a69d4 = pfVar17[3];
              _DAT_544a697c = _DAT_544a69cc * _DAT_544a697c;
              _DAT_544a6994 = _DAT_544a69cc * _DAT_544a6994;
              _DAT_544a6980 = _DAT_544a69d0 * _DAT_544a6980;
              _DAT_544a6998 = _DAT_544a69d0 * _DAT_544a6998;
              DAT_544a6984 = DAT_544a69d4 * DAT_544a6984;
              DAT_544a699c = DAT_544a69d4 * DAT_544a699c;
              _DAT_544a6894 = (double)(DAT_544a68e8[2] + (float)_DAT_54499490);
              _DAT_544a688c =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)_DAT_544a6954 - (float10)_DAT_544a6950) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a6988 =
                     (DAT_544a6984 - _DAT_544a697c) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a6980 - (float10)_DAT_544a697c) * fVar24;
              _DAT_544a6990 = (float)fVar23;
              _DAT_544a69b8 = (float)(fVar23 * (float10)_DAT_544993c0);
              if (uVar19 != 1) {
                _DAT_544a69a0 =
                     (DAT_544a699c - _DAT_544a6994) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a6998 - (float10)_DAT_544a6994) * fVar24;
              _DAT_544a69a8 = (float)fVar23;
              _DAT_544a69bc = (float)(fVar23 * (float10)_DAT_544993c0);
              if (uVar19 != 1) {
                _DAT_544a69d8 =
                     (DAT_544a69d4 - _DAT_544a69cc) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              fVar24 = ((float10)_DAT_544a69d0 - (float10)_DAT_544a69cc) * fVar24;
              _DAT_544a69e0 = (float)fVar24;
              _DAT_544a69c0 = (float)(fVar24 * (float10)_DAT_544993c0);
              DAT_544a6924 = pfVar14;
              fVar24 = (float10)FUN_5449393b(DAT_544a68e8,pfVar14);
              fVar5 = DAT_544a687c;
              _DAT_544a68bc =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a68c4 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              DAT_544a68a4 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a689c = (int)ROUND((float10)_DAT_544993b4 * fVar24);
              _DAT_544a684c = (double)((float10)_DAT_54499450 + fVar22);
              _DAT_544a68b4 = (double)((float10)_DAT_54499450 + fVar21);
              DAT_544a687c = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a6950);
              _DAT_544a6884 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar5 - _DAT_544a6950) * *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a68fc = DAT_544a68a4;
              _DAT_544a68f8 = extraout_EDX_02;
              _DAT_544a6900 = uVar19;
              (*DAT_544a694c)();
              param_4 = DAT_544a68d4;
            }
          }
        }
        else if (pfVar18 == pfVar20) {
          uVar19 = (int)pfVar20 - (int)pfVar14;
          DAT_544a68e8 = pfVar15;
          if (uVar19 != 1) {
            fVar21 = (float10)*pfVar15;
            fVar22 = (float10)*pfVar17;
            if (fVar21 < fVar22) {
              if (uVar19 < 0xc) {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a6950 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
                _DAT_544a6954 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                _DAT_544a68d8 = (int)pfVar11[4] << 8;
                DAT_544a687c = (float)(int)_DAT_544a68d8 * _DAT_544993a8;
                _DAT_544a697c = pfVar15[6];
                _DAT_544a6980 = pfVar17[6];
                DAT_544a6984 = pfVar11[6];
                _DAT_544a6994 = pfVar15[7];
                _DAT_544a6998 = pfVar17[7];
                DAT_544a699c = pfVar11[7];
                if (_DAT_544a6968 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a697c - _DAT_544a6980)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6984 - _DAT_544a6980) - (_DAT_544a697c - _DAT_544a6980)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6984 - _DAT_544a6980));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6984 <= _DAT_544a697c) {
                      _DAT_544a697c = _DAT_544a697c - 1.0;
                    }
                    else {
                      _DAT_544a697c = _DAT_544a697c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6980 <= DAT_544a6984) {
                      DAT_544a6984 = DAT_544a6984 - 1.0;
                    }
                    else {
                      DAT_544a6984 = DAT_544a6984 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a697c <= _DAT_544a6980) {
                      _DAT_544a6980 = _DAT_544a6980 - 1.0;
                    }
                    else {
                      _DAT_544a6980 = _DAT_544a6980 + 1.0;
                    }
                  }
                }
                if (_DAT_544a696c != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6994 - _DAT_544a6998)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a699c - _DAT_544a6998) - (_DAT_544a6994 - _DAT_544a6998)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a699c - _DAT_544a6998));
                  if (cVar13 == '\x06') {
                    if (DAT_544a699c <= _DAT_544a6994) {
                      _DAT_544a6994 = _DAT_544a6994 - 1.0;
                    }
                    else {
                      _DAT_544a6994 = _DAT_544a6994 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6998 <= DAT_544a699c) {
                      DAT_544a699c = DAT_544a699c - 1.0;
                    }
                    else {
                      DAT_544a699c = DAT_544a699c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6994 <= _DAT_544a6998) {
                      _DAT_544a6998 = _DAT_544a6998 - 1.0;
                    }
                    else {
                      _DAT_544a6998 = _DAT_544a6998 + 1.0;
                    }
                  }
                }
                DAT_544a6910 = (int)ROUND(_DAT_544993b4 * pfVar11[2]);
                _DAT_544a6894 = (double)(pfVar15[2] + (float)_DAT_54499490);
                _DAT_544a688c =
                     (int)ROUND((float10)_DAT_544993b0 *
                                ((float10)_DAT_544a6954 - (float10)_DAT_544a6950) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a6988 =
                       (_DAT_544a697c - DAT_544a6984) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                _DAT_544a6990 = (float)(((float10)_DAT_544a6980 - (float10)_DAT_544a697c) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a69a0 =
                       (_DAT_544a6994 - DAT_544a699c) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                _DAT_544a69a8 = (float)(((float10)_DAT_544a6998 - (float10)_DAT_544a6994) * fVar24);
                _DAT_544a697c = DAT_544a6984;
                _DAT_544a6994 = DAT_544a699c;
                DAT_544a6834 = (float *)(int)ROUND(DAT_544a6984 * _DAT_544993b0);
                DAT_544a683c = (float *)(int)ROUND(DAT_544a699c * _DAT_544993b0);
                DAT_544a69e4 = CONCAT22((short)DAT_544a683c,(short)DAT_544a6834);
                DAT_544a6834 = (float *)(int)ROUND(_DAT_544a6988 * _DAT_544993b0);
                DAT_544a683c = (float *)(int)ROUND(_DAT_544a69a0 * _DAT_544993b0);
                _DAT_544a69e8 = CONCAT22((short)DAT_544a683c,(short)DAT_544a6834);
                if ((short)DAT_544a6834 < 0) {
                  _DAT_544a69e8 = _DAT_544a69e8 + -0x10000;
                }
                DAT_544a6834 = (float *)(int)ROUND(_DAT_544a6990 * _DAT_544993b0);
                dVar9 = _DAT_544a6834;
                DAT_544a683c = (float *)(int)ROUND(_DAT_544a69a8 * _DAT_544993b0);
                _DAT_544a69f0 = CONCAT22((short)DAT_544a683c,(short)DAT_544a6834);
                if ((short)DAT_544a6834 < 0) {
                  _DAT_544a69f0 = _DAT_544a69f0 + -0x10000;
                }
                _DAT_544a6834 = dVar9;
                DAT_544a6924 = pfVar14;
                DAT_544a69ec = _DAT_544a69e8;
                fVar24 = (float10)FUN_5449393b(pfVar15,pfVar14);
                fVar5 = DAT_544a687c;
                fVar23 = (float10)*pfVar11;
                _DAT_544a68ac = (double)((float10)_DAT_54499450 + fVar23);
                _DAT_544a68bc =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                _DAT_544a68c4 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                DAT_544a68a4 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar11[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a689c = (int)ROUND((float10)_DAT_544993b4 * fVar24);
                _DAT_544a684c = (double)((float10)_DAT_54499450 + fVar22);
                _DAT_544a68b4 = (double)((float10)_DAT_54499450 + fVar21);
                DAT_544a687c = (float)(int)ROUND(_DAT_544993b0 * DAT_544a687c);
                _DAT_544a6884 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a6950 - fVar5) * *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a68fc = DAT_544a68a4;
                _DAT_544a68f8 = extraout_EDX;
                _DAT_544a6900 = uVar19;
                (*DAT_544a6948)();
                param_4 = DAT_544a68d4;
              }
              else {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a6950 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
                _DAT_544a6954 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                _DAT_544a68d8 = (int)pfVar11[4] << 8;
                DAT_544a687c = (float)(int)_DAT_544a68d8 * _DAT_544993a8;
                _DAT_544a697c = pfVar15[6];
                _DAT_544a6980 = pfVar17[6];
                DAT_544a6984 = pfVar11[6];
                _DAT_544a6994 = pfVar15[7];
                _DAT_544a6998 = pfVar17[7];
                DAT_544a699c = pfVar11[7];
                if (_DAT_544a6968 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a697c - _DAT_544a6980)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6984 - _DAT_544a6980) - (_DAT_544a697c - _DAT_544a6980)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6984 - _DAT_544a6980));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6984 <= _DAT_544a697c) {
                      _DAT_544a697c = _DAT_544a697c - 1.0;
                    }
                    else {
                      _DAT_544a697c = _DAT_544a697c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6980 <= DAT_544a6984) {
                      DAT_544a6984 = DAT_544a6984 - 1.0;
                    }
                    else {
                      DAT_544a6984 = DAT_544a6984 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a697c <= _DAT_544a6980) {
                      _DAT_544a6980 = _DAT_544a6980 - 1.0;
                    }
                    else {
                      _DAT_544a6980 = _DAT_544a6980 + 1.0;
                    }
                  }
                }
                if (_DAT_544a696c != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6994 - _DAT_544a6998)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a699c - _DAT_544a6998) - (_DAT_544a6994 - _DAT_544a6998)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a699c - _DAT_544a6998));
                  if (cVar13 == '\x06') {
                    if (DAT_544a699c <= _DAT_544a6994) {
                      _DAT_544a6994 = _DAT_544a6994 - 1.0;
                    }
                    else {
                      _DAT_544a6994 = _DAT_544a6994 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6998 <= DAT_544a699c) {
                      DAT_544a699c = DAT_544a699c - 1.0;
                    }
                    else {
                      DAT_544a699c = DAT_544a699c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6994 <= _DAT_544a6998) {
                      _DAT_544a6998 = _DAT_544a6998 - 1.0;
                    }
                    else {
                      _DAT_544a6998 = _DAT_544a6998 + 1.0;
                    }
                  }
                }
                fVar5 = pfVar15[3];
                _DAT_544a69d0 = pfVar17[3];
                _DAT_544a69cc = pfVar11[3];
                fVar2 = fVar5 * _DAT_544a697c;
                fVar3 = fVar5 * _DAT_544a6994;
                _DAT_544a6980 = _DAT_544a69d0 * _DAT_544a6980;
                _DAT_544a6998 = _DAT_544a69d0 * _DAT_544a6998;
                _DAT_544a697c = _DAT_544a69cc * DAT_544a6984;
                _DAT_544a6994 = _DAT_544a69cc * DAT_544a699c;
                DAT_544a6910 = (int)ROUND(_DAT_544993b4 * pfVar11[2]);
                _DAT_544a6894 = (double)(pfVar15[2] + (float)_DAT_54499490);
                _DAT_544a688c =
                     (int)ROUND((float10)_DAT_544993b0 *
                                ((float10)_DAT_544a6954 - (float10)_DAT_544a6950) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a6988 = (fVar2 - _DAT_544a697c) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a6980 - (float10)fVar2) * fVar24;
                _DAT_544a6990 = (float)fVar23;
                _DAT_544a69b8 = (float)(fVar23 * (float10)_DAT_544993c0);
                if (uVar19 != 1) {
                  _DAT_544a69a0 = (fVar3 - _DAT_544a6994) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a6998 - (float10)fVar3) * fVar24;
                _DAT_544a69a8 = (float)fVar23;
                _DAT_544a69bc = (float)(fVar23 * (float10)_DAT_544993c0);
                if (uVar19 != 1) {
                  _DAT_544a69d8 = (fVar5 - _DAT_544a69cc) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                fVar24 = ((float10)_DAT_544a69d0 - (float10)fVar5) * fVar24;
                _DAT_544a69e0 = (float)fVar24;
                _DAT_544a69c0 = (float)(fVar24 * (float10)_DAT_544993c0);
                DAT_544a6924 = pfVar14;
                DAT_544a6984 = _DAT_544a697c;
                DAT_544a699c = _DAT_544a6994;
                DAT_544a69d4 = _DAT_544a69cc;
                fVar24 = (float10)FUN_5449393b(pfVar15,pfVar14);
                fVar5 = DAT_544a687c;
                fVar23 = (float10)*pfVar11;
                _DAT_544a68ac = (double)((float10)_DAT_54499450 + fVar23);
                _DAT_544a68bc =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                _DAT_544a68c4 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                DAT_544a68a4 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar11[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a689c = (int)ROUND((float10)_DAT_544993b4 * fVar24);
                _DAT_544a684c = (double)((float10)_DAT_54499450 + fVar22);
                _DAT_544a68b4 = (double)((float10)_DAT_54499450 + fVar21);
                DAT_544a687c = (float)(int)ROUND(_DAT_544993b0 * DAT_544a687c);
                _DAT_544a6884 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a6950 - fVar5) * *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a68fc = DAT_544a68a4;
                _DAT_544a68f8 = extraout_EDX_00;
                _DAT_544a6900 = uVar19;
                (*DAT_544a694c)();
                param_4 = DAT_544a68d4;
              }
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            uVar19 = (int)pfVar20 - (int)pfVar14;
            DAT_544a68e8 = pfVar15;
            goto LAB_544945df;
          }
          DAT_544a6920 = pfVar14;
          DAT_544a6924 = pfVar11;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar5 = *pfVar11;
            fVar2 = *pfVar17;
            fVar3 = *pfVar15;
            DAT_544a6938 = (int)pfVar18 - (int)pfVar14;
            DAT_544a6930 = (int)pfVar20 - (int)pfVar14;
            DAT_544a6934 = DAT_544a6938 - DAT_544a6930;
            fVar6 = (float)DAT_544a6938 * (fVar2 - fVar5) - (float)DAT_544a6930 * (fVar3 - fVar5);
            if (0.0 <= fVar6) {
              _DAT_544a68ac = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a684c = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a68b4 = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar6) || (0x18 < DAT_544a6938)) {
                _DAT_544a693c = (float)DAT_544a6930 * (1.0 / fVar6);
                _DAT_544a6940 = (float)DAT_544a6938 * (1.0 / fVar6);
                _DAT_544a6954 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
                _DAT_544a68d8 = (int)pfVar15[4] << 8;
                _DAT_544a6950 = (float)(int)_DAT_544a68d8 * _DAT_544993a8;
                _DAT_544a697c = pfVar15[6];
                _DAT_544a6980 = pfVar17[6];
                DAT_544a6984 = pfVar11[6];
                _DAT_544a6994 = pfVar15[7];
                _DAT_544a6998 = pfVar17[7];
                DAT_544a699c = pfVar11[7];
                if (_DAT_544a6968 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a697c - _DAT_544a6980)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6984 - _DAT_544a6980) - (_DAT_544a697c - _DAT_544a6980)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6984 - _DAT_544a6980));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6984 <= _DAT_544a697c) {
                      _DAT_544a697c = _DAT_544a697c - 1.0;
                    }
                    else {
                      _DAT_544a697c = _DAT_544a697c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6980 <= DAT_544a6984) {
                      DAT_544a6984 = DAT_544a6984 - 1.0;
                    }
                    else {
                      DAT_544a6984 = DAT_544a6984 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a697c <= _DAT_544a6980) {
                      _DAT_544a6980 = _DAT_544a6980 - 1.0;
                    }
                    else {
                      _DAT_544a6980 = _DAT_544a6980 + 1.0;
                    }
                  }
                }
                if (_DAT_544a696c != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6994 - _DAT_544a6998)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a699c - _DAT_544a6998) - (_DAT_544a6994 - _DAT_544a6998)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a699c - _DAT_544a6998));
                  if (cVar13 == '\x06') {
                    if (DAT_544a699c <= _DAT_544a6994) {
                      _DAT_544a6994 = _DAT_544a6994 - 1.0;
                    }
                    else {
                      _DAT_544a6994 = _DAT_544a6994 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6998 <= DAT_544a699c) {
                      DAT_544a699c = DAT_544a699c - 1.0;
                    }
                    else {
                      DAT_544a699c = DAT_544a699c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6994 <= _DAT_544a6998) {
                      _DAT_544a6998 = _DAT_544a6998 - 1.0;
                    }
                    else {
                      _DAT_544a6998 = _DAT_544a6998 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar15[3];
                _DAT_544a69d0 = pfVar17[3];
                _DAT_544a69cc = pfVar11[3];
                _DAT_544a6988 = fVar4 * _DAT_544a697c;
                _DAT_544a69a0 = fVar4 * _DAT_544a6994;
                _DAT_544a6980 = _DAT_544a69d0 * _DAT_544a6980;
                _DAT_544a6998 = _DAT_544a69d0 * _DAT_544a6998;
                _DAT_544a697c = _DAT_544a69cc * DAT_544a6984;
                _DAT_544a6994 = _DAT_544a69cc * DAT_544a699c;
                _DAT_544a6988 = _DAT_544a6988 - _DAT_544a697c;
                _DAT_544a6990 =
                     (_DAT_544a6980 - _DAT_544a697c) * _DAT_544a6940 - _DAT_544a6988 * _DAT_544a693c
                ;
                _DAT_544a69b8 = _DAT_544a6990 * _DAT_544993c0;
                _DAT_544a6988 = _DAT_544a6988 * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4);
                _DAT_544a69a0 = _DAT_544a69a0 - _DAT_544a6994;
                _DAT_544a69a8 =
                     (_DAT_544a6998 - _DAT_544a6994) * _DAT_544a6940 - _DAT_544a69a0 * _DAT_544a693c
                ;
                _DAT_544a69bc = _DAT_544a69a8 * _DAT_544993c0;
                _DAT_544a69a0 = _DAT_544a69a0 * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4);
                _DAT_544a69e0 =
                     (_DAT_544a69d0 - _DAT_544a69cc) * _DAT_544a6940 -
                     (fVar4 - _DAT_544a69cc) * _DAT_544a693c;
                _DAT_544a69c0 = _DAT_544a69e0 * _DAT_544993c0;
                _DAT_544a69d8 =
                     (fVar4 - _DAT_544a69cc) * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4);
                fVar4 = pfVar11[2];
                DAT_544a6894 = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
                DAT_544a6910 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a689c =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a6940 - fVar7 * _DAT_544a693c));
                _DAT_544a688c =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a6954 - fVar6) * _DAT_544a6940 -
                                (_DAT_544a6950 - fVar6) * _DAT_544a693c));
                _DAT_544a68bc =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4));
                DAT_544a68a4 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4));
                _DAT_544a6884 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a6950 - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a6938 * 4));
                _DAT_544a687c = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a68c4 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a6930 * 4));
                DAT_544a68cc = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a6934 * 4));
                DAT_544a6984 = _DAT_544a697c;
                DAT_544a698c = _DAT_544a6988;
                DAT_544a699c = _DAT_544a6994;
                DAT_544a69a4 = _DAT_544a69a0;
                DAT_544a69d4 = _DAT_544a69cc;
                DAT_544a69dc = _DAT_544a69d8;
                FUN_5449393b(pfVar15,pfVar14);
                _DAT_544a68fc = DAT_544a68a4;
                _DAT_544a697c = _DAT_544a697c + _DAT_544a6988;
                _DAT_544a6994 = _DAT_544a6994 + _DAT_544a69a0;
                _DAT_544a69cc = _DAT_544a69cc + _DAT_544a69d8;
                _DAT_544a687c = (double)CONCAT44(DAT_544a687c_4,(int)DAT_544a687c + _DAT_544a6884);
                _DAT_544a69b4 = _DAT_544a69b4 + 1;
                _DAT_544a6900 = DAT_544a6930 + -1;
                _DAT_544a68f8 = extraout_EDX_04;
                if (_DAT_544a6900 != 0) {
                  (*DAT_544a694c)();
                  _DAT_544a697c = _DAT_544a697c + _DAT_544a6988;
                  _DAT_544a6994 = _DAT_544a6994 + _DAT_544a69a0;
                  _DAT_544a69cc = _DAT_544a69cc + _DAT_544a69d8;
                  _DAT_544a687c = (double)CONCAT44(DAT_544a687c_4,(int)DAT_544a687c + _DAT_544a6884)
                  ;
                  _DAT_544a69b4 = _DAT_544a69b4 + 1;
                }
                _DAT_544a6988 = DAT_544a698c;
                _DAT_544a69a0 = DAT_544a69a4;
                _DAT_544a69d8 = DAT_544a69dc;
                _DAT_544a68c4 = DAT_544a68cc;
                _DAT_544a6900 = DAT_544a6934;
                (*DAT_544a694c)();
                param_4 = DAT_544a68d4;
              }
              else {
                _DAT_544a693c = (float)DAT_544a6930 * (1.0 / fVar6);
                _DAT_544a6940 = (float)DAT_544a6938 * (1.0 / fVar6);
                _DAT_544a6954 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
                _DAT_544a68d8 = (int)pfVar15[4] << 8;
                _DAT_544a6950 = (float)(int)_DAT_544a68d8 * _DAT_544993a8;
                _DAT_544a697c = pfVar15[6];
                _DAT_544a6980 = pfVar17[6];
                DAT_544a6984 = pfVar11[6];
                _DAT_544a6994 = pfVar15[7];
                _DAT_544a6998 = pfVar17[7];
                DAT_544a699c = pfVar11[7];
                if (_DAT_544a6968 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a697c - _DAT_544a6980)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6984 - _DAT_544a6980) - (_DAT_544a697c - _DAT_544a6980)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6984 - _DAT_544a6980));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6984 <= _DAT_544a697c) {
                      _DAT_544a697c = _DAT_544a697c - 1.0;
                    }
                    else {
                      _DAT_544a697c = _DAT_544a697c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6980 <= DAT_544a6984) {
                      DAT_544a6984 = DAT_544a6984 - 1.0;
                    }
                    else {
                      DAT_544a6984 = DAT_544a6984 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a697c <= _DAT_544a6980) {
                      _DAT_544a6980 = _DAT_544a6980 - 1.0;
                    }
                    else {
                      _DAT_544a6980 = _DAT_544a6980 + 1.0;
                    }
                  }
                }
                if (_DAT_544a696c != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6994 - _DAT_544a6998)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a699c - _DAT_544a6998) - (_DAT_544a6994 - _DAT_544a6998)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a699c - _DAT_544a6998));
                  if (cVar13 == '\x06') {
                    if (DAT_544a699c <= _DAT_544a6994) {
                      _DAT_544a6994 = _DAT_544a6994 - 1.0;
                    }
                    else {
                      _DAT_544a6994 = _DAT_544a6994 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6998 <= DAT_544a699c) {
                      DAT_544a699c = DAT_544a699c - 1.0;
                    }
                    else {
                      DAT_544a699c = DAT_544a699c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6994 <= _DAT_544a6998) {
                      _DAT_544a6998 = _DAT_544a6998 - 1.0;
                    }
                    else {
                      _DAT_544a6998 = _DAT_544a6998 + 1.0;
                    }
                  }
                }
                _DAT_544a6990 =
                     (_DAT_544a6980 - DAT_544a6984) * _DAT_544a6940 -
                     (_DAT_544a697c - DAT_544a6984) * _DAT_544a693c;
                _DAT_544a6988 =
                     (_DAT_544a697c - DAT_544a6984) * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4);
                _DAT_544a69a8 =
                     (_DAT_544a6998 - DAT_544a699c) * _DAT_544a6940 -
                     (_DAT_544a6994 - DAT_544a699c) * _DAT_544a693c;
                _DAT_544a69a0 =
                     (_DAT_544a6994 - DAT_544a699c) * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4);
                _DAT_544a69e0 =
                     (_DAT_544a69d0 - DAT_544a69d4) * _DAT_544a6940 -
                     (_DAT_544a69cc - DAT_544a69d4) * _DAT_544a693c;
                _DAT_544a69d8 =
                     (_DAT_544a69cc - DAT_544a69d4) * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4);
                _DAT_544a697c = DAT_544a6984;
                _DAT_544a6994 = DAT_544a699c;
                _DAT_544a69cc = DAT_544a69d4;
                DAT_544a6834 = (float *)(int)ROUND(DAT_544a6984 * _DAT_544993b0);
                DAT_544a683c = (float *)(int)ROUND(DAT_544a699c * _DAT_544993b0);
                DAT_544a69e4 = CONCAT22((short)DAT_544a683c,(short)DAT_544a6834);
                DAT_544a6834 = (float *)(int)ROUND(_DAT_544a6988 * _DAT_544993b0);
                DAT_544a683c = (float *)(int)ROUND(_DAT_544a69a0 * _DAT_544993b0);
                _DAT_544a69e8 = CONCAT22((short)DAT_544a683c,(short)DAT_544a6834);
                if ((short)DAT_544a6834 < 0) {
                  _DAT_544a69e8 = _DAT_544a69e8 + -0x10000;
                }
                DAT_544a6834 = (float *)(int)ROUND(_DAT_544a6990 * _DAT_544993b0);
                dVar9 = _DAT_544a6834;
                DAT_544a683c = (float *)(int)ROUND(_DAT_544a69a8 * _DAT_544993b0);
                _DAT_544a69f0 = CONCAT22((short)DAT_544a683c,(short)DAT_544a6834);
                if ((short)DAT_544a6834 < 0) {
                  _DAT_544a69f0 = _DAT_544a69f0 + -0x10000;
                }
                fVar4 = pfVar11[2];
                DAT_544a6894 = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
                DAT_544a6910 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a689c =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a6940 - fVar7 * _DAT_544a693c));
                _DAT_544a688c =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a6954 - fVar6) * _DAT_544a6940 -
                                (_DAT_544a6950 - fVar6) * _DAT_544a693c));
                _DAT_544a68bc =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4));
                DAT_544a68a4 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4));
                _DAT_544a6884 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a6950 - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a6938 * 4));
                _DAT_544a687c = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a68c4 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a6930 * 4));
                DAT_544a68cc = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a6934 * 4));
                _DAT_544a6834 = dVar9;
                DAT_544a698c = _DAT_544a6988;
                DAT_544a69a4 = _DAT_544a69a0;
                DAT_544a69dc = _DAT_544a69d8;
                DAT_544a69ec = _DAT_544a69e8;
                FUN_5449393b(pfVar15,pfVar14);
                _DAT_544a68fc = DAT_544a68a4;
                DAT_544a69e4 = DAT_544a69e4 + _DAT_544a69e8;
                _DAT_544a687c = (double)CONCAT44(DAT_544a687c_4,(int)DAT_544a687c + _DAT_544a6884);
                _DAT_544a69b4 = _DAT_544a69b4 + 1;
                _DAT_544a6900 = DAT_544a6930 + -1;
                _DAT_544a68f8 = extraout_EDX_03;
                if (_DAT_544a6900 != 0) {
                  (*DAT_544a6948)();
                  DAT_544a69e4 = DAT_544a69e4 + _DAT_544a69e8;
                  _DAT_544a687c = (double)CONCAT44(DAT_544a687c_4,(int)DAT_544a687c + _DAT_544a6884)
                  ;
                  _DAT_544a69b4 = _DAT_544a69b4 + 1;
                }
                _DAT_544a69e8 = DAT_544a69ec;
                _DAT_544a68c4 = DAT_544a68cc;
                _DAT_544a6900 = DAT_544a6934;
                (*DAT_544a6948)();
                param_4 = DAT_544a68d4;
              }
            }
          }
          else {
            fVar5 = *pfVar11;
            fVar2 = *pfVar17;
            fVar3 = *pfVar15;
            DAT_544a6938 = (int)pfVar18 - (int)pfVar14;
            DAT_544a6930 = (int)pfVar20 - (int)pfVar14;
            uVar19 = DAT_544a6938 - DAT_544a6930;
            fVar6 = (float)DAT_544a6938 * (fVar2 - fVar5) - (float)DAT_544a6930 * (fVar3 - fVar5);
            DAT_544a6934 = uVar19;
            if (0.0 <= fVar6) {
              _DAT_544a68ac = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a684c = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a68b4 = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar6) || (0x18 < DAT_544a6930)) {
                _DAT_544a693c = (float)DAT_544a6930 * (1.0 / fVar6);
                _DAT_544a6940 = (float)DAT_544a6938 * (1.0 / fVar6);
                _DAT_544a6954 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
                _DAT_544a68d8 = (int)pfVar15[4] << 8;
                _DAT_544a6950 = (float)(int)_DAT_544a68d8 * _DAT_544993a8;
                _DAT_544a697c = pfVar15[6];
                _DAT_544a6980 = pfVar17[6];
                DAT_544a6984 = pfVar11[6];
                _DAT_544a6994 = pfVar15[7];
                _DAT_544a6998 = pfVar17[7];
                DAT_544a699c = pfVar11[7];
                if (_DAT_544a6968 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a697c - _DAT_544a6980)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6984 - _DAT_544a6980) - (_DAT_544a697c - _DAT_544a6980)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6984 - _DAT_544a6980));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6984 <= _DAT_544a697c) {
                      _DAT_544a697c = _DAT_544a697c - 1.0;
                    }
                    else {
                      _DAT_544a697c = _DAT_544a697c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6980 <= DAT_544a6984) {
                      DAT_544a6984 = DAT_544a6984 - 1.0;
                    }
                    else {
                      DAT_544a6984 = DAT_544a6984 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a697c <= _DAT_544a6980) {
                      _DAT_544a6980 = _DAT_544a6980 - 1.0;
                    }
                    else {
                      _DAT_544a6980 = _DAT_544a6980 + 1.0;
                    }
                  }
                }
                if (_DAT_544a696c != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6994 - _DAT_544a6998)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a699c - _DAT_544a6998) - (_DAT_544a6994 - _DAT_544a6998)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a699c - _DAT_544a6998));
                  if (cVar13 == '\x06') {
                    if (DAT_544a699c <= _DAT_544a6994) {
                      _DAT_544a6994 = _DAT_544a6994 - 1.0;
                    }
                    else {
                      _DAT_544a6994 = _DAT_544a6994 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6998 <= DAT_544a699c) {
                      DAT_544a699c = DAT_544a699c - 1.0;
                    }
                    else {
                      DAT_544a699c = DAT_544a699c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6994 <= _DAT_544a6998) {
                      _DAT_544a6998 = _DAT_544a6998 - 1.0;
                    }
                    else {
                      _DAT_544a6998 = _DAT_544a6998 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar15[3];
                _DAT_544a69d0 = pfVar17[3];
                _DAT_544a69cc = pfVar11[3];
                fVar7 = fVar4 * _DAT_544a697c;
                fVar8 = fVar4 * _DAT_544a6994;
                _DAT_544a6980 = _DAT_544a69d0 * _DAT_544a6980;
                _DAT_544a6998 = _DAT_544a69d0 * _DAT_544a6998;
                _DAT_544a697c = _DAT_544a69cc * DAT_544a6984;
                _DAT_544a6994 = _DAT_544a69cc * DAT_544a699c;
                _DAT_544a6988 = fVar7 - _DAT_544a697c;
                _DAT_544a6990 =
                     (_DAT_544a6980 - _DAT_544a697c) * _DAT_544a6940 - _DAT_544a6988 * _DAT_544a693c
                ;
                _DAT_544a69b8 = _DAT_544a6990 * _DAT_544993c0;
                DAT_544a698c = (_DAT_544a6980 - fVar7) * *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a6988 = _DAT_544a6988 * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4);
                _DAT_544a69a0 = fVar8 - _DAT_544a6994;
                _DAT_544a69a8 =
                     (_DAT_544a6998 - _DAT_544a6994) * _DAT_544a6940 - _DAT_544a69a0 * _DAT_544a693c
                ;
                _DAT_544a69bc = _DAT_544a69a8 * _DAT_544993c0;
                DAT_544a69a4 = (_DAT_544a6998 - fVar8) * *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a69a0 = _DAT_544a69a0 * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4);
                _DAT_544a69e0 =
                     (_DAT_544a69d0 - _DAT_544a69cc) * _DAT_544a6940 -
                     (fVar4 - _DAT_544a69cc) * _DAT_544a693c;
                _DAT_544a69c0 = _DAT_544a69e0 * _DAT_544993c0;
                DAT_544a69dc = (_DAT_544a69d0 - fVar4) * *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a69d8 =
                     (fVar4 - _DAT_544a69cc) * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4);
                fVar4 = pfVar11[2];
                DAT_544a6894 = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
                DAT_544a6910 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a689c =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a6940 - fVar7 * _DAT_544a693c));
                _DAT_544a688c =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a6954 - fVar6) * _DAT_544a6940 -
                                (_DAT_544a6950 - fVar6) * _DAT_544a693c));
                _DAT_544a68bc =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4));
                DAT_544a68a4 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4));
                _DAT_544a6884 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a6950 - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a6938 * 4));
                _DAT_544a687c = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a68c4 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a6930 * 4));
                DAT_544a6934 = -uVar19;
                DAT_544a691c = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar19 * -4))
                ;
                DAT_544a6918 = (int)ROUND(_DAT_544993b4 *
                                          (pfVar17[2] - pfVar15[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                DAT_544a6958 = (int)ROUND(_DAT_544993b0 *
                                          (_DAT_544a6954 - _DAT_544a6950) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                DAT_544a6984 = _DAT_544a697c;
                DAT_544a699c = _DAT_544a6994;
                DAT_544a69d4 = _DAT_544a69cc;
                FUN_5449393b(pfVar15,pfVar14);
                _DAT_544a68fc = DAT_544a68a4;
                _DAT_544a697c = _DAT_544a697c + _DAT_544a6988;
                _DAT_544a6994 = _DAT_544a6994 + _DAT_544a69a0;
                _DAT_544a69cc = _DAT_544a69cc + _DAT_544a69d8;
                _DAT_544a687c = (double)CONCAT44(DAT_544a687c_4,(int)DAT_544a687c + _DAT_544a6884);
                _DAT_544a69b4 = _DAT_544a69b4 + 1;
                _DAT_544a6900 = DAT_544a6938 + -1;
                _DAT_544a68f8 = extraout_EDX_06;
                if (_DAT_544a6900 != 0) {
                  (*DAT_544a694c)();
                  _DAT_544a697c = _DAT_544a697c + _DAT_544a6988;
                  _DAT_544a6994 = _DAT_544a6994 + _DAT_544a69a0;
                  _DAT_544a69cc = _DAT_544a69cc + _DAT_544a69d8;
                  _DAT_544a687c = (double)CONCAT44(DAT_544a687c_4,(int)DAT_544a687c + _DAT_544a6884)
                  ;
                  _DAT_544a69b4 = _DAT_544a69b4 + 1;
                }
                _DAT_544a6988 = DAT_544a698c;
                _DAT_544a69a0 = DAT_544a69a4;
                _DAT_544a69d8 = DAT_544a69dc;
                _DAT_544a6884 = DAT_544a6958;
                _DAT_544a68bc = DAT_544a691c;
                _DAT_544a68fc = DAT_544a6918;
                _DAT_544a6900 = DAT_544a6934;
                (*DAT_544a694c)();
                param_4 = DAT_544a68d4;
              }
              else {
                _DAT_544a693c = (float)DAT_544a6930 * (1.0 / fVar6);
                _DAT_544a6940 = (float)DAT_544a6938 * (1.0 / fVar6);
                _DAT_544a6954 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
                _DAT_544a68d8 = (int)pfVar15[4] << 8;
                _DAT_544a6950 = (float)(int)_DAT_544a68d8 * _DAT_544993a8;
                _DAT_544a697c = pfVar15[6];
                _DAT_544a6980 = pfVar17[6];
                DAT_544a6984 = pfVar11[6];
                _DAT_544a6994 = pfVar15[7];
                _DAT_544a6998 = pfVar17[7];
                DAT_544a699c = pfVar11[7];
                if (_DAT_544a6968 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a697c - _DAT_544a6980)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6984 - _DAT_544a6980) - (_DAT_544a697c - _DAT_544a6980)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6984 - _DAT_544a6980));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6984 <= _DAT_544a697c) {
                      _DAT_544a697c = _DAT_544a697c - 1.0;
                    }
                    else {
                      _DAT_544a697c = _DAT_544a697c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6980 <= DAT_544a6984) {
                      DAT_544a6984 = DAT_544a6984 - 1.0;
                    }
                    else {
                      DAT_544a6984 = DAT_544a6984 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a697c <= _DAT_544a6980) {
                      _DAT_544a6980 = _DAT_544a6980 - 1.0;
                    }
                    else {
                      _DAT_544a6980 = _DAT_544a6980 + 1.0;
                    }
                  }
                }
                if (_DAT_544a696c != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6994 - _DAT_544a6998)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a699c - _DAT_544a6998) - (_DAT_544a6994 - _DAT_544a6998)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a699c - _DAT_544a6998));
                  if (cVar13 == '\x06') {
                    if (DAT_544a699c <= _DAT_544a6994) {
                      _DAT_544a6994 = _DAT_544a6994 - 1.0;
                    }
                    else {
                      _DAT_544a6994 = _DAT_544a6994 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6998 <= DAT_544a699c) {
                      DAT_544a699c = DAT_544a699c - 1.0;
                    }
                    else {
                      DAT_544a699c = DAT_544a699c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6994 <= _DAT_544a6998) {
                      _DAT_544a6998 = _DAT_544a6998 - 1.0;
                    }
                    else {
                      _DAT_544a6998 = _DAT_544a6998 + 1.0;
                    }
                  }
                }
                _DAT_544a6990 =
                     (_DAT_544a6980 - DAT_544a6984) * _DAT_544a6940 -
                     (_DAT_544a697c - DAT_544a6984) * _DAT_544a693c;
                DAT_544a698c = (_DAT_544a6980 - _DAT_544a697c) *
                               *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a6988 =
                     (_DAT_544a697c - DAT_544a6984) * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4);
                _DAT_544a69a8 =
                     (_DAT_544a6998 - DAT_544a699c) * _DAT_544a6940 -
                     (_DAT_544a6994 - DAT_544a699c) * _DAT_544a693c;
                DAT_544a69a4 = (_DAT_544a6998 - _DAT_544a6994) *
                               *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a69a0 =
                     (_DAT_544a6994 - DAT_544a699c) * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4);
                _DAT_544a69e0 =
                     (_DAT_544a69d0 - DAT_544a69d4) * _DAT_544a6940 -
                     (_DAT_544a69cc - DAT_544a69d4) * _DAT_544a693c;
                DAT_544a69dc = (_DAT_544a69d0 - _DAT_544a69cc) *
                               *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a69d8 =
                     (_DAT_544a69cc - DAT_544a69d4) * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4);
                _DAT_544a697c = DAT_544a6984;
                _DAT_544a6994 = DAT_544a699c;
                _DAT_544a69cc = DAT_544a69d4;
                DAT_544a6834 = (float *)(int)ROUND(DAT_544a6984 * _DAT_544993b0);
                DAT_544a683c = (float *)(int)ROUND(DAT_544a699c * _DAT_544993b0);
                DAT_544a69e4 = CONCAT22((short)DAT_544a683c,(short)DAT_544a6834);
                DAT_544a6834 = (float *)(int)ROUND(_DAT_544a6988 * _DAT_544993b0);
                DAT_544a683c = (float *)(int)ROUND(_DAT_544a69a0 * _DAT_544993b0);
                _DAT_544a69e8 = CONCAT22((short)DAT_544a683c,(short)DAT_544a6834);
                if ((short)DAT_544a6834 < 0) {
                  _DAT_544a69e8 = _DAT_544a69e8 + -0x10000;
                }
                DAT_544a6834 = (float *)(int)ROUND(DAT_544a698c * _DAT_544993b0);
                DAT_544a683c = (float *)(int)ROUND(DAT_544a69a4 * _DAT_544993b0);
                DAT_544a69ec = CONCAT22((short)DAT_544a683c,(short)DAT_544a6834);
                if ((short)DAT_544a6834 < 0) {
                  DAT_544a69ec = DAT_544a69ec + -0x10000;
                }
                DAT_544a6834 = (float *)(int)ROUND(_DAT_544a6990 * _DAT_544993b0);
                dVar9 = _DAT_544a6834;
                DAT_544a683c = (float *)(int)ROUND(_DAT_544a69a8 * _DAT_544993b0);
                _DAT_544a69f0 = CONCAT22((short)DAT_544a683c,(short)DAT_544a6834);
                if ((short)DAT_544a6834 < 0) {
                  _DAT_544a69f0 = _DAT_544a69f0 + -0x10000;
                }
                fVar4 = pfVar11[2];
                DAT_544a6894 = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
                DAT_544a6910 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a689c =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a6940 - fVar7 * _DAT_544a693c));
                _DAT_544a688c =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a6954 - fVar6) * _DAT_544a6940 -
                                (_DAT_544a6950 - fVar6) * _DAT_544a693c));
                _DAT_544a68bc =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4));
                DAT_544a68a4 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a6938 * 4));
                _DAT_544a6884 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a6950 - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a6938 * 4));
                _DAT_544a687c = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a68c4 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a6930 * 4));
                DAT_544a6934 = -uVar19;
                DAT_544a691c = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar19 * -4))
                ;
                DAT_544a6918 = (int)ROUND(_DAT_544993b4 *
                                          (pfVar17[2] - pfVar15[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                DAT_544a6958 = (int)ROUND(_DAT_544993b0 *
                                          (_DAT_544a6954 - _DAT_544a6950) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                _DAT_544a6834 = dVar9;
                FUN_5449393b(pfVar15,pfVar14);
                _DAT_544a68fc = DAT_544a68a4;
                DAT_544a69e4 = DAT_544a69e4 + _DAT_544a69e8;
                _DAT_544a687c = (double)CONCAT44(DAT_544a687c_4,(int)DAT_544a687c + _DAT_544a6884);
                _DAT_544a69b4 = _DAT_544a69b4 + 1;
                _DAT_544a6900 = DAT_544a6938 + -1;
                _DAT_544a68f8 = extraout_EDX_05;
                if (_DAT_544a6900 != 0) {
                  (*DAT_544a6948)();
                  DAT_544a69e4 = DAT_544a69e4 + _DAT_544a69e8;
                  _DAT_544a687c = (double)CONCAT44(DAT_544a687c_4,(int)DAT_544a687c + _DAT_544a6884)
                  ;
                  _DAT_544a69b4 = _DAT_544a69b4 + 1;
                }
                _DAT_544a69e8 = DAT_544a69ec;
                _DAT_544a6884 = DAT_544a6958;
                _DAT_544a68bc = DAT_544a691c;
                _DAT_544a68fc = DAT_544a6918;
                _DAT_544a6900 = DAT_544a6934;
                (*DAT_544a6948)();
                param_4 = DAT_544a68d4;
              }
            }
          }
        }
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


