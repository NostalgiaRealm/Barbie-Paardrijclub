
/* ==== FUN_5448cd74 @ 5448cd74 ==== 
 * signature: undefined __cdecl FUN_5448cd74(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5448cd74-5448e908
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5448cd74(int param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  int extraout_ECX;
  int extraout_ECX_00;
  char cVar13;
  float *pfVar14;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  undefined2 in_FPUControlWord;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  uint local_1c;
  
  local_1c = (uint)*(ushort *)(param_2 + 2);
  if (local_1c != 0) {
    DAT_544a6148 = FUN_5448e953;
    DAT_544a6074 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a6078 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a6158 = *(int **)(param_1 + 0xd0);
    DAT_544a61a8 = _DAT_544a6158[0xc];
    _DAT_544a615c = *(undefined4 *)(*_DAT_544a6158 + 0x2c);
    _DAT_544a6164 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a6168 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a616c = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a6170 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a61e4 = (&PTR_FUN_544a61e8)[_DAT_544a6170 + _DAT_544a616c * 0xc];
    DAT_544a60f4 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a6104 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a6108 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a60ec = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a60f0 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    _DAT_544a60d8 = CONCAT22(DAT_544a60d8_2,in_FPUControlWord);
    _DAT_544a60dc = _DAT_544a60d8;
    _DAT_544a60d8 = _DAT_544a60d8 | 0xc00;
    do {
      uVar6 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar6 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar6 & 0xffff) * 0x20 + param_3);
      pfVar11 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar12 = pfVar11;
      pfVar16 = pfVar15;
      if (((DAT_544a6074 != 1) && (pfVar12 = pfVar15, pfVar16 = pfVar11, DAT_544a6078 == 0)) &&
         (pfVar12 = pfVar11, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar11[1] - pfVar10[1]) <=
         (*pfVar11 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar12 = pfVar15;
        pfVar16 = pfVar11;
      }
      _DAT_544a6044 = (double)(pfVar12[1] + _DAT_544a60e4);
      _DAT_544a6034 = (double)(pfVar10[1] + _DAT_544a60e4);
      _DAT_544a603c = (double)(pfVar16[1] + _DAT_544a60e4);
      if ((DAT_544a6034 != DAT_544a603c) || (DAT_544a603c != DAT_544a6044)) {
        if ((((int)DAT_544a6034 < (int)DAT_544a603c) ||
            (pfVar11 = pfVar16, pfVar15 = pfVar10, pfVar14 = DAT_544a603c, pfVar17 = pfVar12,
            pfVar18 = DAT_544a6034, pfVar20 = DAT_544a6044, (int)DAT_544a6044 < (int)DAT_544a603c))
           && ((pfVar11 = pfVar10, pfVar15 = pfVar12, pfVar14 = DAT_544a6034, pfVar17 = pfVar16,
               pfVar18 = DAT_544a6044, pfVar20 = DAT_544a603c,
               (int)DAT_544a6044 <= (int)DAT_544a6034 && ((int)DAT_544a6044 <= (int)DAT_544a603c))))
        {
          pfVar11 = pfVar12;
          pfVar15 = pfVar16;
          pfVar14 = DAT_544a6044;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a603c;
          pfVar20 = DAT_544a6034;
        }
        DAT_544a60e8 = pfVar11;
        DAT_544a60d4 = param_4;
        if (pfVar14 == pfVar20) {
          iVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = pfVar15;
LAB_5448d4c9:
          fVar22 = (float10)*DAT_544a60e8;
          fVar23 = (float10)*pfVar11;
          if (fVar22 < fVar23) {
            fVar24 = (float10)1 / (fVar23 - fVar22);
            _DAT_544a614c = (float)((int)DAT_544a60e8[4] << 8) * _DAT_544993a8;
            _DAT_544a6150 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
            _DAT_544a60d8 = (int)pfVar17[4] << 8;
            DAT_544a607c = (float)(int)_DAT_544a60d8 * _DAT_544993a8;
            _DAT_544a6178 = DAT_544a60e8[6];
            _DAT_544a617c = pfVar11[6];
            DAT_544a6180 = pfVar17[6];
            _DAT_544a6190 = DAT_544a60e8[7];
            _DAT_544a6194 = pfVar11[7];
            DAT_544a6198 = pfVar17[7];
            if (_DAT_544a6164 != 0) {
              cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6178 - _DAT_544a617c)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a6180 - _DAT_544a617c) - (_DAT_544a6178 - _DAT_544a617c)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6180 - _DAT_544a617c));
              if (cVar13 == '\x06') {
                if (DAT_544a6180 <= _DAT_544a6178) {
                  _DAT_544a6178 = _DAT_544a6178 - 1.0;
                }
                else {
                  _DAT_544a6178 = _DAT_544a6178 + 1.0;
                }
              }
              else if (cVar13 == '\x03') {
                if (_DAT_544a617c <= DAT_544a6180) {
                  DAT_544a6180 = DAT_544a6180 - 1.0;
                }
                else {
                  DAT_544a6180 = DAT_544a6180 + 1.0;
                }
              }
              else if (cVar13 == '\x05') {
                if (_DAT_544a6178 <= _DAT_544a617c) {
                  _DAT_544a617c = _DAT_544a617c - 1.0;
                }
                else {
                  _DAT_544a617c = _DAT_544a617c + 1.0;
                }
              }
            }
            if (_DAT_544a6168 != 0) {
              cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6190 - _DAT_544a6194)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a6198 - _DAT_544a6194) - (_DAT_544a6190 - _DAT_544a6194)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6198 - _DAT_544a6194));
              if (cVar13 == '\x06') {
                if (DAT_544a6198 <= _DAT_544a6190) {
                  _DAT_544a6190 = _DAT_544a6190 - 1.0;
                }
                else {
                  _DAT_544a6190 = _DAT_544a6190 + 1.0;
                }
              }
              else if (cVar13 == '\x03') {
                if (_DAT_544a6194 <= DAT_544a6198) {
                  DAT_544a6198 = DAT_544a6198 - 1.0;
                }
                else {
                  DAT_544a6198 = DAT_544a6198 + 1.0;
                }
              }
              else if (cVar13 == '\x05') {
                if (_DAT_544a6190 <= _DAT_544a6194) {
                  _DAT_544a6194 = _DAT_544a6194 - 1.0;
                }
                else {
                  _DAT_544a6194 = _DAT_544a6194 + 1.0;
                }
              }
            }
            _DAT_544a6094 = (double)(DAT_544a60e8[2] + (float)_DAT_54499490);
            _DAT_544a608c =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)_DAT_544a6150 - (float10)_DAT_544a614c) * fVar24);
            if (iVar19 != 1) {
              _DAT_544a6184 =
                   (DAT_544a6180 - _DAT_544a6178) * *(float *)(&DAT_544994d8 + iVar19 * 4);
            }
            _DAT_544a618c = (float)(((float10)_DAT_544a617c - (float10)_DAT_544a6178) * fVar24);
            if (iVar19 != 1) {
              _DAT_544a619c =
                   (DAT_544a6198 - _DAT_544a6190) * *(float *)(&DAT_544994d8 + iVar19 * 4);
            }
            _DAT_544a61a4 = (float)(((float10)_DAT_544a6194 - (float10)_DAT_544a6190) * fVar24);
            DAT_544a6034 = (float *)(int)ROUND(_DAT_544a6178 * _DAT_544993b0);
            DAT_544a603c = (float *)(int)ROUND(_DAT_544a6190 * _DAT_544993b0);
            DAT_544a61cc = CONCAT22((short)DAT_544a603c,(short)DAT_544a6034);
            DAT_544a6034 = (float *)(int)ROUND(_DAT_544a6184 * _DAT_544993b0);
            DAT_544a603c = (float *)(int)ROUND(_DAT_544a619c * _DAT_544993b0);
            _DAT_544a61d0 = CONCAT22((short)DAT_544a603c,(short)DAT_544a6034);
            if ((short)DAT_544a6034 < 0) {
              _DAT_544a61d0 = _DAT_544a61d0 + -0x10000;
            }
            DAT_544a6034 = (float *)(int)ROUND(_DAT_544a618c * _DAT_544993b0);
            dVar9 = _DAT_544a6034;
            DAT_544a603c = (float *)(int)ROUND(_DAT_544a61a4 * _DAT_544993b0);
            _DAT_544a61e0 = CONCAT22((short)DAT_544a603c,(short)DAT_544a6034);
            if ((short)DAT_544a6034 < 0) {
              _DAT_544a61e0 = _DAT_544a61e0 + -0x10000;
            }
            _DAT_544a6034 = dVar9;
            DAT_544a6124 = pfVar14;
            DAT_544a61d4 = _DAT_544a61d0;
            fVar24 = (float10)FUN_5448cd3f(DAT_544a60e8,pfVar14);
            fVar2 = DAT_544a607c;
            _DAT_544a60bc =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar17 - fVar22) *
                            (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
            _DAT_544a60c4 =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar17 - fVar23) *
                            (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
            DAT_544a60a4 = (int)ROUND(_DAT_544993b4 *
                                      (pfVar17[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544994d8 + iVar19 * 4));
            _DAT_544a609c = (int)ROUND((float10)_DAT_544993b4 * fVar24);
            _DAT_544a604c = (double)((float10)_DAT_54499450 + fVar23);
            _DAT_544a60b4 = (double)((float10)_DAT_54499450 + fVar22);
            DAT_544a607c = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a614c);
            _DAT_544a6084 =
                 (int)ROUND(_DAT_544993b0 *
                            (fVar2 - _DAT_544a614c) * *(float *)(&DAT_544994d8 + iVar19 * 4));
            _DAT_544a60fc = DAT_544a60a4;
            _DAT_544a60f8 = extraout_EDX_00;
            _DAT_544a6100 = iVar19;
            (*DAT_544a6148)();
            param_4 = DAT_544a60d4;
          }
        }
        else if (pfVar18 == pfVar20) {
          iVar19 = (int)pfVar20 - (int)pfVar14;
          DAT_544a60e8 = pfVar15;
          if (iVar19 != 1) {
            fVar22 = (float10)*pfVar15;
            fVar23 = (float10)*pfVar17;
            if (fVar22 < fVar23) {
              fVar24 = (float10)1 / (fVar23 - fVar22);
              _DAT_544a614c = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
              _DAT_544a6150 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
              _DAT_544a60d8 = (int)pfVar11[4] << 8;
              DAT_544a607c = (float)(int)_DAT_544a60d8 * _DAT_544993a8;
              _DAT_544a6178 = pfVar15[6];
              _DAT_544a617c = pfVar17[6];
              DAT_544a6180 = pfVar11[6];
              _DAT_544a6190 = pfVar15[7];
              _DAT_544a6194 = pfVar17[7];
              DAT_544a6198 = pfVar11[7];
              if (_DAT_544a6164 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6178 - _DAT_544a617c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a6180 - _DAT_544a617c) - (_DAT_544a6178 - _DAT_544a617c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6180 - _DAT_544a617c));
                if (cVar13 == '\x06') {
                  if (DAT_544a6180 <= _DAT_544a6178) {
                    _DAT_544a6178 = _DAT_544a6178 - 1.0;
                  }
                  else {
                    _DAT_544a6178 = _DAT_544a6178 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a617c <= DAT_544a6180) {
                    DAT_544a6180 = DAT_544a6180 - 1.0;
                  }
                  else {
                    DAT_544a6180 = DAT_544a6180 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a6178 <= _DAT_544a617c) {
                    _DAT_544a617c = _DAT_544a617c - 1.0;
                  }
                  else {
                    _DAT_544a617c = _DAT_544a617c + 1.0;
                  }
                }
              }
              if (_DAT_544a6168 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6190 - _DAT_544a6194)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a6198 - _DAT_544a6194) - (_DAT_544a6190 - _DAT_544a6194)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6198 - _DAT_544a6194));
                if (cVar13 == '\x06') {
                  if (DAT_544a6198 <= _DAT_544a6190) {
                    _DAT_544a6190 = _DAT_544a6190 - 1.0;
                  }
                  else {
                    _DAT_544a6190 = _DAT_544a6190 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a6194 <= DAT_544a6198) {
                    DAT_544a6198 = DAT_544a6198 - 1.0;
                  }
                  else {
                    DAT_544a6198 = DAT_544a6198 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a6190 <= _DAT_544a6194) {
                    _DAT_544a6194 = _DAT_544a6194 - 1.0;
                  }
                  else {
                    _DAT_544a6194 = _DAT_544a6194 + 1.0;
                  }
                }
              }
              DAT_544a6110 = (int)ROUND(_DAT_544993b4 * pfVar11[2]);
              _DAT_544a6094 = (double)(pfVar15[2] + (float)_DAT_54499490);
              _DAT_544a608c =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)_DAT_544a6150 - (float10)_DAT_544a614c) * fVar24);
              if (iVar19 != 1) {
                _DAT_544a6184 =
                     (_DAT_544a6178 - DAT_544a6180) * *(float *)(&DAT_544994d8 + iVar19 * 4);
              }
              _DAT_544a618c = (float)(((float10)_DAT_544a617c - (float10)_DAT_544a6178) * fVar24);
              if (iVar19 != 1) {
                _DAT_544a619c =
                     (_DAT_544a6190 - DAT_544a6198) * *(float *)(&DAT_544994d8 + iVar19 * 4);
              }
              _DAT_544a61a4 = (float)(((float10)_DAT_544a6194 - (float10)_DAT_544a6190) * fVar24);
              _DAT_544a6178 = DAT_544a6180;
              _DAT_544a6190 = DAT_544a6198;
              DAT_544a6034 = (float *)(int)ROUND(DAT_544a6180 * _DAT_544993b0);
              DAT_544a603c = (float *)(int)ROUND(DAT_544a6198 * _DAT_544993b0);
              DAT_544a61cc = CONCAT22((short)DAT_544a603c,(short)DAT_544a6034);
              DAT_544a6034 = (float *)(int)ROUND(_DAT_544a6184 * _DAT_544993b0);
              DAT_544a603c = (float *)(int)ROUND(_DAT_544a619c * _DAT_544993b0);
              _DAT_544a61d0 = CONCAT22((short)DAT_544a603c,(short)DAT_544a6034);
              if ((short)DAT_544a6034 < 0) {
                _DAT_544a61d0 = _DAT_544a61d0 + -0x10000;
              }
              DAT_544a6034 = (float *)(int)ROUND(_DAT_544a618c * _DAT_544993b0);
              dVar9 = _DAT_544a6034;
              DAT_544a603c = (float *)(int)ROUND(_DAT_544a61a4 * _DAT_544993b0);
              _DAT_544a61e0 = CONCAT22((short)DAT_544a603c,(short)DAT_544a6034);
              if ((short)DAT_544a6034 < 0) {
                _DAT_544a61e0 = _DAT_544a61e0 + -0x10000;
              }
              _DAT_544a6034 = dVar9;
              DAT_544a6124 = pfVar14;
              DAT_544a61d4 = _DAT_544a61d0;
              fVar24 = (float10)FUN_5448cd3f(pfVar15,pfVar14);
              fVar2 = DAT_544a607c;
              fVar21 = (float10)*pfVar11;
              _DAT_544a60ac = (double)((float10)_DAT_54499450 + fVar21);
              _DAT_544a60bc =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar22 - fVar21) * (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
              _DAT_544a60c4 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar23 - fVar21) * (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
              DAT_544a60a4 = (int)ROUND(_DAT_544993b4 *
                                        (*(float *)(extraout_ECX + 8) - pfVar11[2]) *
                                        *(float *)(&DAT_544994d8 + iVar19 * 4));
              _DAT_544a609c = (int)ROUND((float10)_DAT_544993b4 * fVar24);
              _DAT_544a604c = (double)((float10)_DAT_54499450 + fVar23);
              _DAT_544a60b4 = (double)((float10)_DAT_54499450 + fVar22);
              DAT_544a607c = (float)(int)ROUND(_DAT_544993b0 * DAT_544a607c);
              _DAT_544a6084 =
                   (int)ROUND(_DAT_544993b0 *
                              (_DAT_544a614c - fVar2) * *(float *)(&DAT_544994d8 + iVar19 * 4));
              _DAT_544a60fc = DAT_544a60a4;
              _DAT_544a60f8 = extraout_EDX;
              _DAT_544a6100 = iVar19;
              (*DAT_544a6148)();
              param_4 = DAT_544a60d4;
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            iVar19 = (int)pfVar20 - (int)pfVar14;
            DAT_544a60e8 = pfVar15;
            goto LAB_5448d4c9;
          }
          DAT_544a6120 = pfVar14;
          DAT_544a6124 = pfVar11;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar2 = *pfVar11;
            fVar3 = *pfVar17;
            fVar4 = *pfVar15;
            DAT_544a6138 = (int)pfVar18 - (int)pfVar14;
            DAT_544a6130 = (int)pfVar20 - (int)pfVar14;
            DAT_544a6134 = DAT_544a6138 - DAT_544a6130;
            fVar7 = (float)DAT_544a6138 * (fVar3 - fVar2) - (float)DAT_544a6130 * (fVar4 - fVar2);
            if (0.0 <= fVar7) {
              _DAT_544a60ac = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a604c = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a60b4 = (double)(fVar4 + (float)_DAT_54499450);
              fVar7 = 1.0 / fVar7;
              _DAT_544a613c = (float)DAT_544a6130 * fVar7;
              _DAT_544a6140 = (float)DAT_544a6138 * fVar7;
              _DAT_544a6150 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
              fVar7 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
              _DAT_544a60d8 = (int)pfVar15[4] << 8;
              _DAT_544a614c = (float)(int)_DAT_544a60d8 * _DAT_544993a8;
              _DAT_544a6178 = pfVar15[6];
              _DAT_544a617c = pfVar17[6];
              DAT_544a6180 = pfVar11[6];
              _DAT_544a6190 = pfVar15[7];
              _DAT_544a6194 = pfVar17[7];
              DAT_544a6198 = pfVar11[7];
              if (_DAT_544a6164 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6178 - _DAT_544a617c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a6180 - _DAT_544a617c) - (_DAT_544a6178 - _DAT_544a617c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6180 - _DAT_544a617c));
                if (cVar13 == '\x06') {
                  if (DAT_544a6180 <= _DAT_544a6178) {
                    _DAT_544a6178 = _DAT_544a6178 - 1.0;
                  }
                  else {
                    _DAT_544a6178 = _DAT_544a6178 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a617c <= DAT_544a6180) {
                    DAT_544a6180 = DAT_544a6180 - 1.0;
                  }
                  else {
                    DAT_544a6180 = DAT_544a6180 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a6178 <= _DAT_544a617c) {
                    _DAT_544a617c = _DAT_544a617c - 1.0;
                  }
                  else {
                    _DAT_544a617c = _DAT_544a617c + 1.0;
                  }
                }
              }
              if (_DAT_544a6168 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6190 - _DAT_544a6194)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a6198 - _DAT_544a6194) - (_DAT_544a6190 - _DAT_544a6194)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6198 - _DAT_544a6194));
                if (cVar13 == '\x06') {
                  if (DAT_544a6198 <= _DAT_544a6190) {
                    _DAT_544a6190 = _DAT_544a6190 - 1.0;
                  }
                  else {
                    _DAT_544a6190 = _DAT_544a6190 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a6194 <= DAT_544a6198) {
                    DAT_544a6198 = DAT_544a6198 - 1.0;
                  }
                  else {
                    DAT_544a6198 = DAT_544a6198 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a6190 <= _DAT_544a6194) {
                    _DAT_544a6194 = _DAT_544a6194 - 1.0;
                  }
                  else {
                    _DAT_544a6194 = _DAT_544a6194 + 1.0;
                  }
                }
              }
              _DAT_544a618c =
                   (_DAT_544a617c - DAT_544a6180) * _DAT_544a6140 -
                   (_DAT_544a6178 - DAT_544a6180) * _DAT_544a613c;
              _DAT_544a6184 =
                   (_DAT_544a6178 - DAT_544a6180) * *(float *)(&DAT_544994d8 + DAT_544a6138 * 4);
              _DAT_544a61a4 =
                   (_DAT_544a6194 - DAT_544a6198) * _DAT_544a6140 -
                   (_DAT_544a6190 - DAT_544a6198) * _DAT_544a613c;
              _DAT_544a619c =
                   (_DAT_544a6190 - DAT_544a6198) * *(float *)(&DAT_544994d8 + DAT_544a6138 * 4);
              _DAT_544a61c8 =
                   (_DAT_544a61b8 - DAT_544a61bc) * _DAT_544a6140 -
                   (_DAT_544a61b4 - DAT_544a61bc) * _DAT_544a613c;
              _DAT_544a61c0 =
                   (_DAT_544a61b4 - DAT_544a61bc) * *(float *)(&DAT_544994d8 + DAT_544a6138 * 4);
              _DAT_544a6178 = DAT_544a6180;
              _DAT_544a6190 = DAT_544a6198;
              _DAT_544a61b4 = DAT_544a61bc;
              DAT_544a6034 = (float *)(int)ROUND(DAT_544a6180 * _DAT_544993b0);
              DAT_544a603c = (float *)(int)ROUND(DAT_544a6198 * _DAT_544993b0);
              DAT_544a61cc = CONCAT22((short)DAT_544a603c,(short)DAT_544a6034);
              DAT_544a6034 = (float *)(int)ROUND(_DAT_544a6184 * _DAT_544993b0);
              DAT_544a603c = (float *)(int)ROUND(_DAT_544a619c * _DAT_544993b0);
              _DAT_544a61d0 = CONCAT22((short)DAT_544a603c,(short)DAT_544a6034);
              if ((short)DAT_544a6034 < 0) {
                _DAT_544a61d0 = _DAT_544a61d0 + -0x10000;
              }
              DAT_544a6034 = (float *)(int)ROUND(_DAT_544a618c * _DAT_544993b0);
              dVar9 = _DAT_544a6034;
              DAT_544a603c = (float *)(int)ROUND(_DAT_544a61a4 * _DAT_544993b0);
              _DAT_544a61e0 = CONCAT22((short)DAT_544a603c,(short)DAT_544a6034);
              if ((short)DAT_544a6034 < 0) {
                _DAT_544a61e0 = _DAT_544a61e0 + -0x10000;
              }
              fVar5 = pfVar11[2];
              DAT_544a6094 = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
              DAT_544a6110 = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar8 = pfVar15[2] - fVar5;
              _DAT_544a609c =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar17[2] - fVar5) * _DAT_544a6140 - fVar8 * _DAT_544a613c));
              _DAT_544a608c =
                   (int)ROUND(_DAT_544993b0 *
                              ((_DAT_544a6150 - fVar7) * _DAT_544a6140 -
                              (_DAT_544a614c - fVar7) * _DAT_544a613c));
              _DAT_544a60bc =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a6138 * 4));
              DAT_544a60a4 = (int)ROUND(_DAT_544993b4 *
                                        fVar8 * *(float *)(&DAT_544994d8 + DAT_544a6138 * 4));
              _DAT_544a6084 =
                   (int)ROUND(_DAT_544993b0 *
                              (_DAT_544a614c - fVar7) * *(float *)(&DAT_544994d8 + DAT_544a6138 * 4)
                             );
              _DAT_544a607c = (double)(fVar7 + (float)_DAT_54499450);
              _DAT_544a60c4 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a6130 * 4));
              DAT_544a60cc = (int)ROUND(_DAT_544993b0 *
                                        (fVar4 - fVar3) *
                                        *(float *)(&DAT_544994d8 + DAT_544a6134 * 4));
              _DAT_544a6034 = dVar9;
              _DAT_544a6188 = _DAT_544a6184;
              _DAT_544a61a0 = _DAT_544a619c;
              _DAT_544a61c4 = _DAT_544a61c0;
              DAT_544a61d4 = _DAT_544a61d0;
              FUN_5448cd3f(pfVar15,pfVar14);
              _DAT_544a60fc = DAT_544a60a4;
              DAT_544a61cc = DAT_544a61cc + _DAT_544a61d0;
              _DAT_544a607c = (double)CONCAT44(DAT_544a607c_4,(int)DAT_544a607c + _DAT_544a6084);
              _DAT_544a61b0 = _DAT_544a61b0 + 1;
              _DAT_544a6100 = DAT_544a6130 + -1;
              _DAT_544a60f8 = extraout_EDX_01;
              if (_DAT_544a6100 != 0) {
                (*DAT_544a6148)();
                DAT_544a61cc = DAT_544a61cc + _DAT_544a61d0;
                _DAT_544a607c = (double)CONCAT44(DAT_544a607c_4,(int)DAT_544a607c + _DAT_544a6084);
                _DAT_544a61b0 = _DAT_544a61b0 + 1;
              }
              _DAT_544a61d0 = DAT_544a61d4;
              _DAT_544a60c4 = DAT_544a60cc;
              _DAT_544a6100 = DAT_544a6134;
              (*DAT_544a6148)();
              param_4 = DAT_544a60d4;
            }
          }
          else {
            fVar2 = *pfVar11;
            fVar3 = *pfVar17;
            fVar4 = *pfVar15;
            DAT_544a6138 = (int)pfVar18 - (int)pfVar14;
            DAT_544a6130 = (int)pfVar20 - (int)pfVar14;
            iVar19 = DAT_544a6138 - DAT_544a6130;
            fVar7 = (float)DAT_544a6138 * (fVar3 - fVar2) - (float)DAT_544a6130 * (fVar4 - fVar2);
            DAT_544a6134 = iVar19;
            if (0.0 <= fVar7) {
              _DAT_544a60ac = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a604c = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a60b4 = (double)(fVar4 + (float)_DAT_54499450);
              fVar7 = 1.0 / fVar7;
              _DAT_544a613c = (float)DAT_544a6130 * fVar7;
              _DAT_544a6140 = (float)DAT_544a6138 * fVar7;
              _DAT_544a6150 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
              fVar7 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
              _DAT_544a60d8 = (int)pfVar15[4] << 8;
              _DAT_544a614c = (float)(int)_DAT_544a60d8 * _DAT_544993a8;
              _DAT_544a6178 = pfVar15[6];
              _DAT_544a617c = pfVar17[6];
              DAT_544a6180 = pfVar11[6];
              _DAT_544a6190 = pfVar15[7];
              _DAT_544a6194 = pfVar17[7];
              DAT_544a6198 = pfVar11[7];
              if (_DAT_544a6164 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6178 - _DAT_544a617c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a6180 - _DAT_544a617c) - (_DAT_544a6178 - _DAT_544a617c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6180 - _DAT_544a617c));
                if (cVar13 == '\x06') {
                  if (DAT_544a6180 <= _DAT_544a6178) {
                    _DAT_544a6178 = _DAT_544a6178 - 1.0;
                  }
                  else {
                    _DAT_544a6178 = _DAT_544a6178 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a617c <= DAT_544a6180) {
                    DAT_544a6180 = DAT_544a6180 - 1.0;
                  }
                  else {
                    DAT_544a6180 = DAT_544a6180 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a6178 <= _DAT_544a617c) {
                    _DAT_544a617c = _DAT_544a617c - 1.0;
                  }
                  else {
                    _DAT_544a617c = _DAT_544a617c + 1.0;
                  }
                }
              }
              if (_DAT_544a6168 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6190 - _DAT_544a6194)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a6198 - _DAT_544a6194) - (_DAT_544a6190 - _DAT_544a6194)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6198 - _DAT_544a6194));
                if (cVar13 == '\x06') {
                  if (DAT_544a6198 <= _DAT_544a6190) {
                    _DAT_544a6190 = _DAT_544a6190 - 1.0;
                  }
                  else {
                    _DAT_544a6190 = _DAT_544a6190 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a6194 <= DAT_544a6198) {
                    DAT_544a6198 = DAT_544a6198 - 1.0;
                  }
                  else {
                    DAT_544a6198 = DAT_544a6198 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a6190 <= _DAT_544a6194) {
                    _DAT_544a6194 = _DAT_544a6194 - 1.0;
                  }
                  else {
                    _DAT_544a6194 = _DAT_544a6194 + 1.0;
                  }
                }
              }
              _DAT_544a618c =
                   (_DAT_544a617c - DAT_544a6180) * _DAT_544a6140 -
                   (_DAT_544a6178 - DAT_544a6180) * _DAT_544a613c;
              _DAT_544a6188 =
                   (_DAT_544a617c - _DAT_544a6178) * *(float *)(&DAT_544994d8 + iVar19 * -4);
              _DAT_544a6184 =
                   (_DAT_544a6178 - DAT_544a6180) * *(float *)(&DAT_544994d8 + DAT_544a6138 * 4);
              _DAT_544a61a4 =
                   (_DAT_544a6194 - DAT_544a6198) * _DAT_544a6140 -
                   (_DAT_544a6190 - DAT_544a6198) * _DAT_544a613c;
              _DAT_544a61a0 =
                   (_DAT_544a6194 - _DAT_544a6190) * *(float *)(&DAT_544994d8 + iVar19 * -4);
              _DAT_544a619c =
                   (_DAT_544a6190 - DAT_544a6198) * *(float *)(&DAT_544994d8 + DAT_544a6138 * 4);
              _DAT_544a61c8 =
                   (_DAT_544a61b8 - DAT_544a61bc) * _DAT_544a6140 -
                   (_DAT_544a61b4 - DAT_544a61bc) * _DAT_544a613c;
              _DAT_544a61c4 =
                   (_DAT_544a61b8 - _DAT_544a61b4) * *(float *)(&DAT_544994d8 + iVar19 * -4);
              _DAT_544a61c0 =
                   (_DAT_544a61b4 - DAT_544a61bc) * *(float *)(&DAT_544994d8 + DAT_544a6138 * 4);
              _DAT_544a6178 = DAT_544a6180;
              _DAT_544a6190 = DAT_544a6198;
              _DAT_544a61b4 = DAT_544a61bc;
              DAT_544a6034 = (float *)(int)ROUND(DAT_544a6180 * _DAT_544993b0);
              DAT_544a603c = (float *)(int)ROUND(DAT_544a6198 * _DAT_544993b0);
              DAT_544a61cc = CONCAT22((short)DAT_544a603c,(short)DAT_544a6034);
              DAT_544a6034 = (float *)(int)ROUND(_DAT_544a6184 * _DAT_544993b0);
              DAT_544a603c = (float *)(int)ROUND(_DAT_544a619c * _DAT_544993b0);
              _DAT_544a61d0 = CONCAT22((short)DAT_544a603c,(short)DAT_544a6034);
              if ((short)DAT_544a6034 < 0) {
                _DAT_544a61d0 = _DAT_544a61d0 + -0x10000;
              }
              DAT_544a6034 = (float *)(int)ROUND(_DAT_544a6188 * _DAT_544993b0);
              DAT_544a603c = (float *)(int)ROUND(_DAT_544a61a0 * _DAT_544993b0);
              DAT_544a61d4 = CONCAT22((short)DAT_544a603c,(short)DAT_544a6034);
              if ((short)DAT_544a6034 < 0) {
                DAT_544a61d4 = DAT_544a61d4 + -0x10000;
              }
              DAT_544a6034 = (float *)(int)ROUND(_DAT_544a618c * _DAT_544993b0);
              dVar9 = _DAT_544a6034;
              DAT_544a603c = (float *)(int)ROUND(_DAT_544a61a4 * _DAT_544993b0);
              _DAT_544a61e0 = CONCAT22((short)DAT_544a603c,(short)DAT_544a6034);
              if ((short)DAT_544a6034 < 0) {
                _DAT_544a61e0 = _DAT_544a61e0 + -0x10000;
              }
              fVar5 = pfVar11[2];
              DAT_544a6094 = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
              DAT_544a6110 = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar8 = pfVar15[2] - fVar5;
              _DAT_544a609c =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar17[2] - fVar5) * _DAT_544a6140 - fVar8 * _DAT_544a613c));
              _DAT_544a608c =
                   (int)ROUND(_DAT_544993b0 *
                              ((_DAT_544a6150 - fVar7) * _DAT_544a6140 -
                              (_DAT_544a614c - fVar7) * _DAT_544a613c));
              _DAT_544a60bc =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a6138 * 4));
              DAT_544a60a4 = (int)ROUND(_DAT_544993b4 *
                                        fVar8 * *(float *)(&DAT_544994d8 + DAT_544a6138 * 4));
              _DAT_544a6084 =
                   (int)ROUND(_DAT_544993b0 *
                              (_DAT_544a614c - fVar7) * *(float *)(&DAT_544994d8 + DAT_544a6138 * 4)
                             );
              _DAT_544a607c = (double)(fVar7 + (float)_DAT_54499450);
              _DAT_544a60c4 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a6130 * 4));
              DAT_544a6134 = -iVar19;
              DAT_544a611c = (int)ROUND(_DAT_544993b0 *
                                        (fVar3 - fVar4) * *(float *)(&DAT_544994d8 + iVar19 * -4));
              DAT_544a6118 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar17[2] - pfVar15[2]) *
                                        *(float *)(&DAT_544994d8 + iVar19 * -4));
              DAT_544a6154 = (int)ROUND(_DAT_544993b0 *
                                        (_DAT_544a6150 - _DAT_544a614c) *
                                        *(float *)(&DAT_544994d8 + iVar19 * -4));
              _DAT_544a6034 = dVar9;
              FUN_5448cd3f(pfVar15,pfVar14);
              _DAT_544a60fc = DAT_544a60a4;
              DAT_544a61cc = DAT_544a61cc + _DAT_544a61d0;
              _DAT_544a607c = (double)CONCAT44(DAT_544a607c_4,(int)DAT_544a607c + _DAT_544a6084);
              _DAT_544a61b0 = _DAT_544a61b0 + 1;
              _DAT_544a6100 = DAT_544a6138 + -1;
              _DAT_544a60f8 = extraout_EDX_02;
              if (_DAT_544a6100 != 0) {
                (*DAT_544a6148)();
                DAT_544a61cc = DAT_544a61cc + _DAT_544a61d0;
                _DAT_544a607c = (double)CONCAT44(DAT_544a607c_4,(int)DAT_544a607c + _DAT_544a6084);
                _DAT_544a61b0 = _DAT_544a61b0 + 1;
              }
              _DAT_544a61d0 = DAT_544a61d4;
              _DAT_544a6084 = DAT_544a6154;
              _DAT_544a60bc = DAT_544a611c;
              _DAT_544a60fc = DAT_544a6118;
              _DAT_544a6100 = DAT_544a6134;
              (*DAT_544a6148)();
              param_4 = DAT_544a60d4;
            }
          }
        }
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


