
/* ==== FUN_5448c908 @ 5448c908 ==== 
 * signature: undefined __cdecl FUN_5448c908(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5448c908-5448e49c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5448c908(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a5148 = FUN_5448e4e7;
    DAT_544a5074 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a5078 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a5158 = *(int **)(param_1 + 0xd0);
    DAT_544a51a8 = _DAT_544a5158[0xc];
    _DAT_544a515c = *(undefined4 *)(*_DAT_544a5158 + 0x2c);
    _DAT_544a5164 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a5168 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a516c = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a5170 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a51e4 = (&PTR_FUN_544a51e8)[_DAT_544a5170 + _DAT_544a516c * 0xc];
    DAT_544a50f4 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a5104 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a5108 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a50ec = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a50f0 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    _DAT_544a50d8 = CONCAT22(DAT_544a50d8_2,in_FPUControlWord);
    _DAT_544a50dc = _DAT_544a50d8;
    _DAT_544a50d8 = _DAT_544a50d8 | 0xc00;
    do {
      uVar6 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar6 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar6 & 0xffff) * 0x20 + param_3);
      pfVar11 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar12 = pfVar11;
      pfVar16 = pfVar15;
      if (((DAT_544a5074 != 1) && (pfVar12 = pfVar15, pfVar16 = pfVar11, DAT_544a5078 == 0)) &&
         (pfVar12 = pfVar11, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar11[1] - pfVar10[1]) <=
         (*pfVar11 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar12 = pfVar15;
        pfVar16 = pfVar11;
      }
      _DAT_544a5044 = (double)(pfVar12[1] + _DAT_544a50e4);
      _DAT_544a5034 = (double)(pfVar10[1] + _DAT_544a50e4);
      _DAT_544a503c = (double)(pfVar16[1] + _DAT_544a50e4);
      if ((DAT_544a5034 != DAT_544a503c) || (DAT_544a503c != DAT_544a5044)) {
        if ((((int)DAT_544a5034 < (int)DAT_544a503c) ||
            (pfVar11 = pfVar16, pfVar15 = pfVar10, pfVar14 = DAT_544a503c, pfVar17 = pfVar12,
            pfVar18 = DAT_544a5034, pfVar20 = DAT_544a5044, (int)DAT_544a5044 < (int)DAT_544a503c))
           && ((pfVar11 = pfVar10, pfVar15 = pfVar12, pfVar14 = DAT_544a5034, pfVar17 = pfVar16,
               pfVar18 = DAT_544a5044, pfVar20 = DAT_544a503c,
               (int)DAT_544a5044 <= (int)DAT_544a5034 && ((int)DAT_544a5044 <= (int)DAT_544a503c))))
        {
          pfVar11 = pfVar12;
          pfVar15 = pfVar16;
          pfVar14 = DAT_544a5044;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a503c;
          pfVar20 = DAT_544a5034;
        }
        DAT_544a50e8 = pfVar11;
        DAT_544a50d4 = param_4;
        if (pfVar14 == pfVar20) {
          iVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = pfVar15;
LAB_5448d05d:
          fVar22 = (float10)*DAT_544a50e8;
          fVar23 = (float10)*pfVar11;
          if (fVar22 < fVar23) {
            fVar24 = (float10)1 / (fVar23 - fVar22);
            _DAT_544a514c = (float)((int)DAT_544a50e8[4] << 8) * _DAT_544983a8;
            _DAT_544a5150 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
            _DAT_544a50d8 = (int)pfVar17[4] << 8;
            DAT_544a507c = (float)(int)_DAT_544a50d8 * _DAT_544983a8;
            _DAT_544a5178 = DAT_544a50e8[6];
            _DAT_544a517c = pfVar11[6];
            DAT_544a5180 = pfVar17[6];
            _DAT_544a5190 = DAT_544a50e8[7];
            _DAT_544a5194 = pfVar11[7];
            DAT_544a5198 = pfVar17[7];
            if (_DAT_544a5164 != 0) {
              cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5178 - _DAT_544a517c)) * '\x02' +
                       (_DAT_544983c8 <=
                       ABS((DAT_544a5180 - _DAT_544a517c) - (_DAT_544a5178 - _DAT_544a517c)))) *
                       '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5180 - _DAT_544a517c));
              if (cVar13 == '\x06') {
                if (DAT_544a5180 <= _DAT_544a5178) {
                  _DAT_544a5178 = _DAT_544a5178 - 1.0;
                }
                else {
                  _DAT_544a5178 = _DAT_544a5178 + 1.0;
                }
              }
              else if (cVar13 == '\x03') {
                if (_DAT_544a517c <= DAT_544a5180) {
                  DAT_544a5180 = DAT_544a5180 - 1.0;
                }
                else {
                  DAT_544a5180 = DAT_544a5180 + 1.0;
                }
              }
              else if (cVar13 == '\x05') {
                if (_DAT_544a5178 <= _DAT_544a517c) {
                  _DAT_544a517c = _DAT_544a517c - 1.0;
                }
                else {
                  _DAT_544a517c = _DAT_544a517c + 1.0;
                }
              }
            }
            if (_DAT_544a5168 != 0) {
              cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5190 - _DAT_544a5194)) * '\x02' +
                       (_DAT_544983c8 <=
                       ABS((DAT_544a5198 - _DAT_544a5194) - (_DAT_544a5190 - _DAT_544a5194)))) *
                       '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5198 - _DAT_544a5194));
              if (cVar13 == '\x06') {
                if (DAT_544a5198 <= _DAT_544a5190) {
                  _DAT_544a5190 = _DAT_544a5190 - 1.0;
                }
                else {
                  _DAT_544a5190 = _DAT_544a5190 + 1.0;
                }
              }
              else if (cVar13 == '\x03') {
                if (_DAT_544a5194 <= DAT_544a5198) {
                  DAT_544a5198 = DAT_544a5198 - 1.0;
                }
                else {
                  DAT_544a5198 = DAT_544a5198 + 1.0;
                }
              }
              else if (cVar13 == '\x05') {
                if (_DAT_544a5190 <= _DAT_544a5194) {
                  _DAT_544a5194 = _DAT_544a5194 - 1.0;
                }
                else {
                  _DAT_544a5194 = _DAT_544a5194 + 1.0;
                }
              }
            }
            _DAT_544a5094 = (double)(DAT_544a50e8[2] + (float)_DAT_54498490);
            _DAT_544a508c =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)_DAT_544a5150 - (float10)_DAT_544a514c) * fVar24);
            if (iVar19 != 1) {
              _DAT_544a5184 =
                   (DAT_544a5180 - _DAT_544a5178) * *(float *)(&DAT_544984d8 + iVar19 * 4);
            }
            _DAT_544a518c = (float)(((float10)_DAT_544a517c - (float10)_DAT_544a5178) * fVar24);
            if (iVar19 != 1) {
              _DAT_544a519c =
                   (DAT_544a5198 - _DAT_544a5190) * *(float *)(&DAT_544984d8 + iVar19 * 4);
            }
            _DAT_544a51a4 = (float)(((float10)_DAT_544a5194 - (float10)_DAT_544a5190) * fVar24);
            DAT_544a5034 = (float *)(int)ROUND(_DAT_544a5178 * _DAT_544983b0);
            DAT_544a503c = (float *)(int)ROUND(_DAT_544a5190 * _DAT_544983b0);
            DAT_544a51cc = CONCAT22((short)DAT_544a503c,(short)DAT_544a5034);
            DAT_544a5034 = (float *)(int)ROUND(_DAT_544a5184 * _DAT_544983b0);
            DAT_544a503c = (float *)(int)ROUND(_DAT_544a519c * _DAT_544983b0);
            _DAT_544a51d0 = CONCAT22((short)DAT_544a503c,(short)DAT_544a5034);
            if ((short)DAT_544a5034 < 0) {
              _DAT_544a51d0 = _DAT_544a51d0 + -0x10000;
            }
            DAT_544a5034 = (float *)(int)ROUND(_DAT_544a518c * _DAT_544983b0);
            dVar9 = _DAT_544a5034;
            DAT_544a503c = (float *)(int)ROUND(_DAT_544a51a4 * _DAT_544983b0);
            _DAT_544a51e0 = CONCAT22((short)DAT_544a503c,(short)DAT_544a5034);
            if ((short)DAT_544a5034 < 0) {
              _DAT_544a51e0 = _DAT_544a51e0 + -0x10000;
            }
            _DAT_544a5034 = dVar9;
            DAT_544a5124 = pfVar14;
            DAT_544a51d4 = _DAT_544a51d0;
            fVar24 = (float10)FUN_5448c8d3(DAT_544a50e8,pfVar14);
            fVar2 = DAT_544a507c;
            _DAT_544a50bc =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)*pfVar17 - fVar22) *
                            (float10)*(float *)(&DAT_544984d8 + iVar19 * 4));
            _DAT_544a50c4 =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)*pfVar17 - fVar23) *
                            (float10)*(float *)(&DAT_544984d8 + iVar19 * 4));
            DAT_544a50a4 = (int)ROUND(_DAT_544983b4 *
                                      (pfVar17[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544984d8 + iVar19 * 4));
            _DAT_544a509c = (int)ROUND((float10)_DAT_544983b4 * fVar24);
            _DAT_544a504c = (double)((float10)_DAT_54498450 + fVar23);
            _DAT_544a50b4 = (double)((float10)_DAT_54498450 + fVar22);
            DAT_544a507c = (float)(int)ROUND(_DAT_544983b0 * _DAT_544a514c);
            _DAT_544a5084 =
                 (int)ROUND(_DAT_544983b0 *
                            (fVar2 - _DAT_544a514c) * *(float *)(&DAT_544984d8 + iVar19 * 4));
            _DAT_544a50fc = DAT_544a50a4;
            _DAT_544a50f8 = extraout_EDX_00;
            _DAT_544a5100 = iVar19;
            (*DAT_544a5148)();
            param_4 = DAT_544a50d4;
          }
        }
        else if (pfVar18 == pfVar20) {
          iVar19 = (int)pfVar20 - (int)pfVar14;
          DAT_544a50e8 = pfVar15;
          if (iVar19 != 1) {
            fVar22 = (float10)*pfVar15;
            fVar23 = (float10)*pfVar17;
            if (fVar22 < fVar23) {
              fVar24 = (float10)1 / (fVar23 - fVar22);
              _DAT_544a514c = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
              _DAT_544a5150 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
              _DAT_544a50d8 = (int)pfVar11[4] << 8;
              DAT_544a507c = (float)(int)_DAT_544a50d8 * _DAT_544983a8;
              _DAT_544a5178 = pfVar15[6];
              _DAT_544a517c = pfVar17[6];
              DAT_544a5180 = pfVar11[6];
              _DAT_544a5190 = pfVar15[7];
              _DAT_544a5194 = pfVar17[7];
              DAT_544a5198 = pfVar11[7];
              if (_DAT_544a5164 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5178 - _DAT_544a517c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a5180 - _DAT_544a517c) - (_DAT_544a5178 - _DAT_544a517c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5180 - _DAT_544a517c));
                if (cVar13 == '\x06') {
                  if (DAT_544a5180 <= _DAT_544a5178) {
                    _DAT_544a5178 = _DAT_544a5178 - 1.0;
                  }
                  else {
                    _DAT_544a5178 = _DAT_544a5178 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a517c <= DAT_544a5180) {
                    DAT_544a5180 = DAT_544a5180 - 1.0;
                  }
                  else {
                    DAT_544a5180 = DAT_544a5180 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a5178 <= _DAT_544a517c) {
                    _DAT_544a517c = _DAT_544a517c - 1.0;
                  }
                  else {
                    _DAT_544a517c = _DAT_544a517c + 1.0;
                  }
                }
              }
              if (_DAT_544a5168 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5190 - _DAT_544a5194)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a5198 - _DAT_544a5194) - (_DAT_544a5190 - _DAT_544a5194)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5198 - _DAT_544a5194));
                if (cVar13 == '\x06') {
                  if (DAT_544a5198 <= _DAT_544a5190) {
                    _DAT_544a5190 = _DAT_544a5190 - 1.0;
                  }
                  else {
                    _DAT_544a5190 = _DAT_544a5190 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a5194 <= DAT_544a5198) {
                    DAT_544a5198 = DAT_544a5198 - 1.0;
                  }
                  else {
                    DAT_544a5198 = DAT_544a5198 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a5190 <= _DAT_544a5194) {
                    _DAT_544a5194 = _DAT_544a5194 - 1.0;
                  }
                  else {
                    _DAT_544a5194 = _DAT_544a5194 + 1.0;
                  }
                }
              }
              DAT_544a5110 = (int)ROUND(_DAT_544983b4 * pfVar11[2]);
              _DAT_544a5094 = (double)(pfVar15[2] + (float)_DAT_54498490);
              _DAT_544a508c =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)_DAT_544a5150 - (float10)_DAT_544a514c) * fVar24);
              if (iVar19 != 1) {
                _DAT_544a5184 =
                     (_DAT_544a5178 - DAT_544a5180) * *(float *)(&DAT_544984d8 + iVar19 * 4);
              }
              _DAT_544a518c = (float)(((float10)_DAT_544a517c - (float10)_DAT_544a5178) * fVar24);
              if (iVar19 != 1) {
                _DAT_544a519c =
                     (_DAT_544a5190 - DAT_544a5198) * *(float *)(&DAT_544984d8 + iVar19 * 4);
              }
              _DAT_544a51a4 = (float)(((float10)_DAT_544a5194 - (float10)_DAT_544a5190) * fVar24);
              _DAT_544a5178 = DAT_544a5180;
              _DAT_544a5190 = DAT_544a5198;
              DAT_544a5034 = (float *)(int)ROUND(DAT_544a5180 * _DAT_544983b0);
              DAT_544a503c = (float *)(int)ROUND(DAT_544a5198 * _DAT_544983b0);
              DAT_544a51cc = CONCAT22((short)DAT_544a503c,(short)DAT_544a5034);
              DAT_544a5034 = (float *)(int)ROUND(_DAT_544a5184 * _DAT_544983b0);
              DAT_544a503c = (float *)(int)ROUND(_DAT_544a519c * _DAT_544983b0);
              _DAT_544a51d0 = CONCAT22((short)DAT_544a503c,(short)DAT_544a5034);
              if ((short)DAT_544a5034 < 0) {
                _DAT_544a51d0 = _DAT_544a51d0 + -0x10000;
              }
              DAT_544a5034 = (float *)(int)ROUND(_DAT_544a518c * _DAT_544983b0);
              dVar9 = _DAT_544a5034;
              DAT_544a503c = (float *)(int)ROUND(_DAT_544a51a4 * _DAT_544983b0);
              _DAT_544a51e0 = CONCAT22((short)DAT_544a503c,(short)DAT_544a5034);
              if ((short)DAT_544a5034 < 0) {
                _DAT_544a51e0 = _DAT_544a51e0 + -0x10000;
              }
              _DAT_544a5034 = dVar9;
              DAT_544a5124 = pfVar14;
              DAT_544a51d4 = _DAT_544a51d0;
              fVar24 = (float10)FUN_5448c8d3(pfVar15,pfVar14);
              fVar2 = DAT_544a507c;
              fVar21 = (float10)*pfVar11;
              _DAT_544a50ac = (double)((float10)_DAT_54498450 + fVar21);
              _DAT_544a50bc =
                   (int)ROUND((float10)_DAT_544983b0 *
                              (fVar22 - fVar21) * (float10)*(float *)(&DAT_544984d8 + iVar19 * 4));
              _DAT_544a50c4 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              (fVar23 - fVar21) * (float10)*(float *)(&DAT_544984d8 + iVar19 * 4));
              DAT_544a50a4 = (int)ROUND(_DAT_544983b4 *
                                        (*(float *)(extraout_ECX + 8) - pfVar11[2]) *
                                        *(float *)(&DAT_544984d8 + iVar19 * 4));
              _DAT_544a509c = (int)ROUND((float10)_DAT_544983b4 * fVar24);
              _DAT_544a504c = (double)((float10)_DAT_54498450 + fVar23);
              _DAT_544a50b4 = (double)((float10)_DAT_54498450 + fVar22);
              DAT_544a507c = (float)(int)ROUND(_DAT_544983b0 * DAT_544a507c);
              _DAT_544a5084 =
                   (int)ROUND(_DAT_544983b0 *
                              (_DAT_544a514c - fVar2) * *(float *)(&DAT_544984d8 + iVar19 * 4));
              _DAT_544a50fc = DAT_544a50a4;
              _DAT_544a50f8 = extraout_EDX;
              _DAT_544a5100 = iVar19;
              (*DAT_544a5148)();
              param_4 = DAT_544a50d4;
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            iVar19 = (int)pfVar20 - (int)pfVar14;
            DAT_544a50e8 = pfVar15;
            goto LAB_5448d05d;
          }
          DAT_544a5120 = pfVar14;
          DAT_544a5124 = pfVar11;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar2 = *pfVar11;
            fVar3 = *pfVar17;
            fVar4 = *pfVar15;
            DAT_544a5138 = (int)pfVar18 - (int)pfVar14;
            DAT_544a5130 = (int)pfVar20 - (int)pfVar14;
            DAT_544a5134 = DAT_544a5138 - DAT_544a5130;
            fVar7 = (float)DAT_544a5138 * (fVar3 - fVar2) - (float)DAT_544a5130 * (fVar4 - fVar2);
            if (0.0 <= fVar7) {
              _DAT_544a50ac = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a504c = (double)(fVar3 + (float)_DAT_54498450);
              _DAT_544a50b4 = (double)(fVar4 + (float)_DAT_54498450);
              fVar7 = 1.0 / fVar7;
              _DAT_544a513c = (float)DAT_544a5130 * fVar7;
              _DAT_544a5140 = (float)DAT_544a5138 * fVar7;
              _DAT_544a5150 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
              fVar7 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
              _DAT_544a50d8 = (int)pfVar15[4] << 8;
              _DAT_544a514c = (float)(int)_DAT_544a50d8 * _DAT_544983a8;
              _DAT_544a5178 = pfVar15[6];
              _DAT_544a517c = pfVar17[6];
              DAT_544a5180 = pfVar11[6];
              _DAT_544a5190 = pfVar15[7];
              _DAT_544a5194 = pfVar17[7];
              DAT_544a5198 = pfVar11[7];
              if (_DAT_544a5164 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5178 - _DAT_544a517c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a5180 - _DAT_544a517c) - (_DAT_544a5178 - _DAT_544a517c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5180 - _DAT_544a517c));
                if (cVar13 == '\x06') {
                  if (DAT_544a5180 <= _DAT_544a5178) {
                    _DAT_544a5178 = _DAT_544a5178 - 1.0;
                  }
                  else {
                    _DAT_544a5178 = _DAT_544a5178 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a517c <= DAT_544a5180) {
                    DAT_544a5180 = DAT_544a5180 - 1.0;
                  }
                  else {
                    DAT_544a5180 = DAT_544a5180 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a5178 <= _DAT_544a517c) {
                    _DAT_544a517c = _DAT_544a517c - 1.0;
                  }
                  else {
                    _DAT_544a517c = _DAT_544a517c + 1.0;
                  }
                }
              }
              if (_DAT_544a5168 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5190 - _DAT_544a5194)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a5198 - _DAT_544a5194) - (_DAT_544a5190 - _DAT_544a5194)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5198 - _DAT_544a5194));
                if (cVar13 == '\x06') {
                  if (DAT_544a5198 <= _DAT_544a5190) {
                    _DAT_544a5190 = _DAT_544a5190 - 1.0;
                  }
                  else {
                    _DAT_544a5190 = _DAT_544a5190 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a5194 <= DAT_544a5198) {
                    DAT_544a5198 = DAT_544a5198 - 1.0;
                  }
                  else {
                    DAT_544a5198 = DAT_544a5198 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a5190 <= _DAT_544a5194) {
                    _DAT_544a5194 = _DAT_544a5194 - 1.0;
                  }
                  else {
                    _DAT_544a5194 = _DAT_544a5194 + 1.0;
                  }
                }
              }
              _DAT_544a518c =
                   (_DAT_544a517c - DAT_544a5180) * _DAT_544a5140 -
                   (_DAT_544a5178 - DAT_544a5180) * _DAT_544a513c;
              _DAT_544a5184 =
                   (_DAT_544a5178 - DAT_544a5180) * *(float *)(&DAT_544984d8 + DAT_544a5138 * 4);
              _DAT_544a51a4 =
                   (_DAT_544a5194 - DAT_544a5198) * _DAT_544a5140 -
                   (_DAT_544a5190 - DAT_544a5198) * _DAT_544a513c;
              _DAT_544a519c =
                   (_DAT_544a5190 - DAT_544a5198) * *(float *)(&DAT_544984d8 + DAT_544a5138 * 4);
              _DAT_544a51c8 =
                   (_DAT_544a51b8 - DAT_544a51bc) * _DAT_544a5140 -
                   (_DAT_544a51b4 - DAT_544a51bc) * _DAT_544a513c;
              _DAT_544a51c0 =
                   (_DAT_544a51b4 - DAT_544a51bc) * *(float *)(&DAT_544984d8 + DAT_544a5138 * 4);
              _DAT_544a5178 = DAT_544a5180;
              _DAT_544a5190 = DAT_544a5198;
              _DAT_544a51b4 = DAT_544a51bc;
              DAT_544a5034 = (float *)(int)ROUND(DAT_544a5180 * _DAT_544983b0);
              DAT_544a503c = (float *)(int)ROUND(DAT_544a5198 * _DAT_544983b0);
              DAT_544a51cc = CONCAT22((short)DAT_544a503c,(short)DAT_544a5034);
              DAT_544a5034 = (float *)(int)ROUND(_DAT_544a5184 * _DAT_544983b0);
              DAT_544a503c = (float *)(int)ROUND(_DAT_544a519c * _DAT_544983b0);
              _DAT_544a51d0 = CONCAT22((short)DAT_544a503c,(short)DAT_544a5034);
              if ((short)DAT_544a5034 < 0) {
                _DAT_544a51d0 = _DAT_544a51d0 + -0x10000;
              }
              DAT_544a5034 = (float *)(int)ROUND(_DAT_544a518c * _DAT_544983b0);
              dVar9 = _DAT_544a5034;
              DAT_544a503c = (float *)(int)ROUND(_DAT_544a51a4 * _DAT_544983b0);
              _DAT_544a51e0 = CONCAT22((short)DAT_544a503c,(short)DAT_544a5034);
              if ((short)DAT_544a5034 < 0) {
                _DAT_544a51e0 = _DAT_544a51e0 + -0x10000;
              }
              fVar5 = pfVar11[2];
              DAT_544a5094 = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
              DAT_544a5110 = (int)ROUND(_DAT_544983b4 * fVar5);
              fVar8 = pfVar15[2] - fVar5;
              _DAT_544a509c =
                   (int)ROUND(_DAT_544983b4 *
                              ((pfVar17[2] - fVar5) * _DAT_544a5140 - fVar8 * _DAT_544a513c));
              _DAT_544a508c =
                   (int)ROUND(_DAT_544983b0 *
                              ((_DAT_544a5150 - fVar7) * _DAT_544a5140 -
                              (_DAT_544a514c - fVar7) * _DAT_544a513c));
              _DAT_544a50bc =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a5138 * 4));
              DAT_544a50a4 = (int)ROUND(_DAT_544983b4 *
                                        fVar8 * *(float *)(&DAT_544984d8 + DAT_544a5138 * 4));
              _DAT_544a5084 =
                   (int)ROUND(_DAT_544983b0 *
                              (_DAT_544a514c - fVar7) * *(float *)(&DAT_544984d8 + DAT_544a5138 * 4)
                             );
              _DAT_544a507c = (double)(fVar7 + (float)_DAT_54498450);
              _DAT_544a50c4 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a5130 * 4));
              DAT_544a50cc = (int)ROUND(_DAT_544983b0 *
                                        (fVar4 - fVar3) *
                                        *(float *)(&DAT_544984d8 + DAT_544a5134 * 4));
              _DAT_544a5034 = dVar9;
              _DAT_544a5188 = _DAT_544a5184;
              _DAT_544a51a0 = _DAT_544a519c;
              _DAT_544a51c4 = _DAT_544a51c0;
              DAT_544a51d4 = _DAT_544a51d0;
              FUN_5448c8d3(pfVar15,pfVar14);
              _DAT_544a50fc = DAT_544a50a4;
              DAT_544a51cc = DAT_544a51cc + _DAT_544a51d0;
              _DAT_544a507c = (double)CONCAT44(DAT_544a507c_4,(int)DAT_544a507c + _DAT_544a5084);
              _DAT_544a51b0 = _DAT_544a51b0 + 1;
              _DAT_544a5100 = DAT_544a5130 + -1;
              _DAT_544a50f8 = extraout_EDX_01;
              if (_DAT_544a5100 != 0) {
                (*DAT_544a5148)();
                DAT_544a51cc = DAT_544a51cc + _DAT_544a51d0;
                _DAT_544a507c = (double)CONCAT44(DAT_544a507c_4,(int)DAT_544a507c + _DAT_544a5084);
                _DAT_544a51b0 = _DAT_544a51b0 + 1;
              }
              _DAT_544a51d0 = DAT_544a51d4;
              _DAT_544a50c4 = DAT_544a50cc;
              _DAT_544a5100 = DAT_544a5134;
              (*DAT_544a5148)();
              param_4 = DAT_544a50d4;
            }
          }
          else {
            fVar2 = *pfVar11;
            fVar3 = *pfVar17;
            fVar4 = *pfVar15;
            DAT_544a5138 = (int)pfVar18 - (int)pfVar14;
            DAT_544a5130 = (int)pfVar20 - (int)pfVar14;
            iVar19 = DAT_544a5138 - DAT_544a5130;
            fVar7 = (float)DAT_544a5138 * (fVar3 - fVar2) - (float)DAT_544a5130 * (fVar4 - fVar2);
            DAT_544a5134 = iVar19;
            if (0.0 <= fVar7) {
              _DAT_544a50ac = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a504c = (double)(fVar3 + (float)_DAT_54498450);
              _DAT_544a50b4 = (double)(fVar4 + (float)_DAT_54498450);
              fVar7 = 1.0 / fVar7;
              _DAT_544a513c = (float)DAT_544a5130 * fVar7;
              _DAT_544a5140 = (float)DAT_544a5138 * fVar7;
              _DAT_544a5150 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
              fVar7 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
              _DAT_544a50d8 = (int)pfVar15[4] << 8;
              _DAT_544a514c = (float)(int)_DAT_544a50d8 * _DAT_544983a8;
              _DAT_544a5178 = pfVar15[6];
              _DAT_544a517c = pfVar17[6];
              DAT_544a5180 = pfVar11[6];
              _DAT_544a5190 = pfVar15[7];
              _DAT_544a5194 = pfVar17[7];
              DAT_544a5198 = pfVar11[7];
              if (_DAT_544a5164 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5178 - _DAT_544a517c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a5180 - _DAT_544a517c) - (_DAT_544a5178 - _DAT_544a517c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5180 - _DAT_544a517c));
                if (cVar13 == '\x06') {
                  if (DAT_544a5180 <= _DAT_544a5178) {
                    _DAT_544a5178 = _DAT_544a5178 - 1.0;
                  }
                  else {
                    _DAT_544a5178 = _DAT_544a5178 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a517c <= DAT_544a5180) {
                    DAT_544a5180 = DAT_544a5180 - 1.0;
                  }
                  else {
                    DAT_544a5180 = DAT_544a5180 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a5178 <= _DAT_544a517c) {
                    _DAT_544a517c = _DAT_544a517c - 1.0;
                  }
                  else {
                    _DAT_544a517c = _DAT_544a517c + 1.0;
                  }
                }
              }
              if (_DAT_544a5168 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5190 - _DAT_544a5194)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a5198 - _DAT_544a5194) - (_DAT_544a5190 - _DAT_544a5194)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5198 - _DAT_544a5194));
                if (cVar13 == '\x06') {
                  if (DAT_544a5198 <= _DAT_544a5190) {
                    _DAT_544a5190 = _DAT_544a5190 - 1.0;
                  }
                  else {
                    _DAT_544a5190 = _DAT_544a5190 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a5194 <= DAT_544a5198) {
                    DAT_544a5198 = DAT_544a5198 - 1.0;
                  }
                  else {
                    DAT_544a5198 = DAT_544a5198 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a5190 <= _DAT_544a5194) {
                    _DAT_544a5194 = _DAT_544a5194 - 1.0;
                  }
                  else {
                    _DAT_544a5194 = _DAT_544a5194 + 1.0;
                  }
                }
              }
              _DAT_544a518c =
                   (_DAT_544a517c - DAT_544a5180) * _DAT_544a5140 -
                   (_DAT_544a5178 - DAT_544a5180) * _DAT_544a513c;
              _DAT_544a5188 =
                   (_DAT_544a517c - _DAT_544a5178) * *(float *)(&DAT_544984d8 + iVar19 * -4);
              _DAT_544a5184 =
                   (_DAT_544a5178 - DAT_544a5180) * *(float *)(&DAT_544984d8 + DAT_544a5138 * 4);
              _DAT_544a51a4 =
                   (_DAT_544a5194 - DAT_544a5198) * _DAT_544a5140 -
                   (_DAT_544a5190 - DAT_544a5198) * _DAT_544a513c;
              _DAT_544a51a0 =
                   (_DAT_544a5194 - _DAT_544a5190) * *(float *)(&DAT_544984d8 + iVar19 * -4);
              _DAT_544a519c =
                   (_DAT_544a5190 - DAT_544a5198) * *(float *)(&DAT_544984d8 + DAT_544a5138 * 4);
              _DAT_544a51c8 =
                   (_DAT_544a51b8 - DAT_544a51bc) * _DAT_544a5140 -
                   (_DAT_544a51b4 - DAT_544a51bc) * _DAT_544a513c;
              _DAT_544a51c4 =
                   (_DAT_544a51b8 - _DAT_544a51b4) * *(float *)(&DAT_544984d8 + iVar19 * -4);
              _DAT_544a51c0 =
                   (_DAT_544a51b4 - DAT_544a51bc) * *(float *)(&DAT_544984d8 + DAT_544a5138 * 4);
              _DAT_544a5178 = DAT_544a5180;
              _DAT_544a5190 = DAT_544a5198;
              _DAT_544a51b4 = DAT_544a51bc;
              DAT_544a5034 = (float *)(int)ROUND(DAT_544a5180 * _DAT_544983b0);
              DAT_544a503c = (float *)(int)ROUND(DAT_544a5198 * _DAT_544983b0);
              DAT_544a51cc = CONCAT22((short)DAT_544a503c,(short)DAT_544a5034);
              DAT_544a5034 = (float *)(int)ROUND(_DAT_544a5184 * _DAT_544983b0);
              DAT_544a503c = (float *)(int)ROUND(_DAT_544a519c * _DAT_544983b0);
              _DAT_544a51d0 = CONCAT22((short)DAT_544a503c,(short)DAT_544a5034);
              if ((short)DAT_544a5034 < 0) {
                _DAT_544a51d0 = _DAT_544a51d0 + -0x10000;
              }
              DAT_544a5034 = (float *)(int)ROUND(_DAT_544a5188 * _DAT_544983b0);
              DAT_544a503c = (float *)(int)ROUND(_DAT_544a51a0 * _DAT_544983b0);
              DAT_544a51d4 = CONCAT22((short)DAT_544a503c,(short)DAT_544a5034);
              if ((short)DAT_544a5034 < 0) {
                DAT_544a51d4 = DAT_544a51d4 + -0x10000;
              }
              DAT_544a5034 = (float *)(int)ROUND(_DAT_544a518c * _DAT_544983b0);
              dVar9 = _DAT_544a5034;
              DAT_544a503c = (float *)(int)ROUND(_DAT_544a51a4 * _DAT_544983b0);
              _DAT_544a51e0 = CONCAT22((short)DAT_544a503c,(short)DAT_544a5034);
              if ((short)DAT_544a5034 < 0) {
                _DAT_544a51e0 = _DAT_544a51e0 + -0x10000;
              }
              fVar5 = pfVar11[2];
              DAT_544a5094 = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
              DAT_544a5110 = (int)ROUND(_DAT_544983b4 * fVar5);
              fVar8 = pfVar15[2] - fVar5;
              _DAT_544a509c =
                   (int)ROUND(_DAT_544983b4 *
                              ((pfVar17[2] - fVar5) * _DAT_544a5140 - fVar8 * _DAT_544a513c));
              _DAT_544a508c =
                   (int)ROUND(_DAT_544983b0 *
                              ((_DAT_544a5150 - fVar7) * _DAT_544a5140 -
                              (_DAT_544a514c - fVar7) * _DAT_544a513c));
              _DAT_544a50bc =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a5138 * 4));
              DAT_544a50a4 = (int)ROUND(_DAT_544983b4 *
                                        fVar8 * *(float *)(&DAT_544984d8 + DAT_544a5138 * 4));
              _DAT_544a5084 =
                   (int)ROUND(_DAT_544983b0 *
                              (_DAT_544a514c - fVar7) * *(float *)(&DAT_544984d8 + DAT_544a5138 * 4)
                             );
              _DAT_544a507c = (double)(fVar7 + (float)_DAT_54498450);
              _DAT_544a50c4 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a5130 * 4));
              DAT_544a5134 = -iVar19;
              DAT_544a511c = (int)ROUND(_DAT_544983b0 *
                                        (fVar3 - fVar4) * *(float *)(&DAT_544984d8 + iVar19 * -4));
              DAT_544a5118 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar17[2] - pfVar15[2]) *
                                        *(float *)(&DAT_544984d8 + iVar19 * -4));
              DAT_544a5154 = (int)ROUND(_DAT_544983b0 *
                                        (_DAT_544a5150 - _DAT_544a514c) *
                                        *(float *)(&DAT_544984d8 + iVar19 * -4));
              _DAT_544a5034 = dVar9;
              FUN_5448c8d3(pfVar15,pfVar14);
              _DAT_544a50fc = DAT_544a50a4;
              DAT_544a51cc = DAT_544a51cc + _DAT_544a51d0;
              _DAT_544a507c = (double)CONCAT44(DAT_544a507c_4,(int)DAT_544a507c + _DAT_544a5084);
              _DAT_544a51b0 = _DAT_544a51b0 + 1;
              _DAT_544a5100 = DAT_544a5138 + -1;
              _DAT_544a50f8 = extraout_EDX_02;
              if (_DAT_544a5100 != 0) {
                (*DAT_544a5148)();
                DAT_544a51cc = DAT_544a51cc + _DAT_544a51d0;
                _DAT_544a507c = (double)CONCAT44(DAT_544a507c_4,(int)DAT_544a507c + _DAT_544a5084);
                _DAT_544a51b0 = _DAT_544a51b0 + 1;
              }
              _DAT_544a51d0 = DAT_544a51d4;
              _DAT_544a5084 = DAT_544a5154;
              _DAT_544a50bc = DAT_544a511c;
              _DAT_544a50fc = DAT_544a5118;
              _DAT_544a5100 = DAT_544a5134;
              (*DAT_544a5148)();
              param_4 = DAT_544a50d4;
            }
          }
        }
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


