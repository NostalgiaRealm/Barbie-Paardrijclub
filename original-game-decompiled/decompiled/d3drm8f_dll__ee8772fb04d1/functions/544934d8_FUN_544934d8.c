
/* ==== FUN_544934d8 @ 544934d8 ==== 
 * signature: undefined __stdcall FUN_544934d8(int param_1, int param_2, int param_3, uint * param_4)
 * body: 544934d8-5449691d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_544934d8(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a5874 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a5878 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a595c = *(int **)(param_1 + 0xd0);
    DAT_544a59ac = _DAT_544a595c[0xc];
    _DAT_544a5960 = *(undefined4 *)(*_DAT_544a595c + 0x2c);
    _DAT_544a5968 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a596c = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a5970 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a5974 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a59f4 = (&PTR_FUN_544a59f8)[_DAT_544a5974 + _DAT_544a5970 * 0xc];
    DAT_544a594c = FUN_5449698c;
    DAT_544a5948 = FUN_54496bf9;
    DAT_544a58f4 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a5904 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a5908 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a58ec = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a58f0 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    _DAT_544a58d8 = CONCAT22(DAT_544a58d8_2,in_FPUControlWord);
    _DAT_544a58dc = _DAT_544a58d8;
    _DAT_544a58d8 = _DAT_544a58d8 | 0xc00;
    do {
      uVar19 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar19 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar19 & 0xffff) * 0x20 + param_3);
      pfVar11 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar12 = pfVar11;
      pfVar16 = pfVar15;
      if (((DAT_544a5874 != 1) && (pfVar12 = pfVar15, pfVar16 = pfVar11, DAT_544a5878 == 0)) &&
         (pfVar12 = pfVar11, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar11[1] - pfVar10[1]) <=
         (*pfVar11 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar12 = pfVar15;
        pfVar16 = pfVar11;
      }
      _DAT_544a5844 = (double)(pfVar12[1] + _DAT_544a58e4);
      _DAT_544a5834 = (double)(pfVar10[1] + _DAT_544a58e4);
      _DAT_544a583c = (double)(pfVar16[1] + _DAT_544a58e4);
      if ((DAT_544a5834 != DAT_544a583c) || (DAT_544a583c != DAT_544a5844)) {
        if ((((int)DAT_544a5834 < (int)DAT_544a583c) ||
            (pfVar11 = pfVar16, pfVar15 = pfVar10, pfVar14 = DAT_544a583c, pfVar17 = pfVar12,
            pfVar18 = DAT_544a5834, pfVar20 = DAT_544a5844, (int)DAT_544a5844 < (int)DAT_544a583c))
           && ((pfVar11 = pfVar10, pfVar15 = pfVar12, pfVar14 = DAT_544a5834, pfVar17 = pfVar16,
               pfVar18 = DAT_544a5844, pfVar20 = DAT_544a583c,
               (int)DAT_544a5844 <= (int)DAT_544a5834 && ((int)DAT_544a5844 <= (int)DAT_544a583c))))
        {
          pfVar11 = pfVar12;
          pfVar15 = pfVar16;
          pfVar14 = DAT_544a5844;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a583c;
          pfVar20 = DAT_544a5834;
        }
        DAT_544a58e8 = pfVar11;
        DAT_544a58d4 = param_4;
        if (pfVar14 == pfVar20) {
          uVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = pfVar15;
LAB_54494147:
          fVar21 = (float10)*DAT_544a58e8;
          fVar22 = (float10)*pfVar11;
          if (fVar21 < fVar22) {
            if (uVar19 < 0xc) {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a5950 = (float)((int)DAT_544a58e8[4] << 8) * _DAT_544983a8;
              _DAT_544a5954 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
              _DAT_544a58d8 = (int)pfVar17[4] << 8;
              DAT_544a587c = (float)(int)_DAT_544a58d8 * _DAT_544983a8;
              _DAT_544a597c = DAT_544a58e8[6];
              _DAT_544a5980 = pfVar11[6];
              DAT_544a5984 = pfVar17[6];
              _DAT_544a5994 = DAT_544a58e8[7];
              _DAT_544a5998 = pfVar11[7];
              DAT_544a599c = pfVar17[7];
              if (_DAT_544a5968 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a597c - _DAT_544a5980)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a5984 - _DAT_544a5980) - (_DAT_544a597c - _DAT_544a5980)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5984 - _DAT_544a5980));
                if (cVar13 == '\x06') {
                  if (DAT_544a5984 <= _DAT_544a597c) {
                    _DAT_544a597c = _DAT_544a597c - 1.0;
                  }
                  else {
                    _DAT_544a597c = _DAT_544a597c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a5980 <= DAT_544a5984) {
                    DAT_544a5984 = DAT_544a5984 - 1.0;
                  }
                  else {
                    DAT_544a5984 = DAT_544a5984 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a597c <= _DAT_544a5980) {
                    _DAT_544a5980 = _DAT_544a5980 - 1.0;
                  }
                  else {
                    _DAT_544a5980 = _DAT_544a5980 + 1.0;
                  }
                }
              }
              if (_DAT_544a596c != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5994 - _DAT_544a5998)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a599c - _DAT_544a5998) - (_DAT_544a5994 - _DAT_544a5998)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a599c - _DAT_544a5998));
                if (cVar13 == '\x06') {
                  if (DAT_544a599c <= _DAT_544a5994) {
                    _DAT_544a5994 = _DAT_544a5994 - 1.0;
                  }
                  else {
                    _DAT_544a5994 = _DAT_544a5994 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a5998 <= DAT_544a599c) {
                    DAT_544a599c = DAT_544a599c - 1.0;
                  }
                  else {
                    DAT_544a599c = DAT_544a599c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a5994 <= _DAT_544a5998) {
                    _DAT_544a5998 = _DAT_544a5998 - 1.0;
                  }
                  else {
                    _DAT_544a5998 = _DAT_544a5998 + 1.0;
                  }
                }
              }
              _DAT_544a5894 = (double)(DAT_544a58e8[2] + (float)_DAT_54498490);
              _DAT_544a588c =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)_DAT_544a5954 - (float10)_DAT_544a5950) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a5988 =
                     (DAT_544a5984 - _DAT_544a597c) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              _DAT_544a5990 = (float)(((float10)_DAT_544a5980 - (float10)_DAT_544a597c) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a59a0 =
                     (DAT_544a599c - _DAT_544a5994) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              _DAT_544a59a8 = (float)(((float10)_DAT_544a5998 - (float10)_DAT_544a5994) * fVar24);
              DAT_544a5834 = (float *)(int)ROUND(_DAT_544a597c * _DAT_544983b0);
              DAT_544a583c = (float *)(int)ROUND(_DAT_544a5994 * _DAT_544983b0);
              DAT_544a59e4 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
              DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5988 * _DAT_544983b0);
              DAT_544a583c = (float *)(int)ROUND(_DAT_544a59a0 * _DAT_544983b0);
              _DAT_544a59e8 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
              if ((short)DAT_544a5834 < 0) {
                _DAT_544a59e8 = _DAT_544a59e8 + -0x10000;
              }
              DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5990 * _DAT_544983b0);
              dVar9 = _DAT_544a5834;
              DAT_544a583c = (float *)(int)ROUND(_DAT_544a59a8 * _DAT_544983b0);
              _DAT_544a59f0 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
              if ((short)DAT_544a5834 < 0) {
                _DAT_544a59f0 = _DAT_544a59f0 + -0x10000;
              }
              _DAT_544a5834 = dVar9;
              DAT_544a5924 = pfVar14;
              DAT_544a59ec = _DAT_544a59e8;
              fVar24 = (float10)FUN_544934a3(DAT_544a58e8,pfVar14);
              fVar5 = DAT_544a587c;
              _DAT_544a58bc =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a58c4 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              DAT_544a58a4 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a589c = (int)ROUND((float10)_DAT_544983b4 * fVar24);
              _DAT_544a584c = (double)((float10)_DAT_54498450 + fVar22);
              _DAT_544a58b4 = (double)((float10)_DAT_54498450 + fVar21);
              DAT_544a587c = (float)(int)ROUND(_DAT_544983b0 * _DAT_544a5950);
              _DAT_544a5884 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar5 - _DAT_544a5950) * *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a58fc = DAT_544a58a4;
              _DAT_544a58f8 = extraout_EDX_01;
              _DAT_544a5900 = uVar19;
              (*DAT_544a5948)();
              param_4 = DAT_544a58d4;
            }
            else {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a5950 = (float)((int)DAT_544a58e8[4] << 8) * _DAT_544983a8;
              _DAT_544a5954 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
              _DAT_544a58d8 = (int)pfVar17[4] << 8;
              DAT_544a587c = (float)(int)_DAT_544a58d8 * _DAT_544983a8;
              _DAT_544a597c = DAT_544a58e8[6];
              _DAT_544a5980 = pfVar11[6];
              DAT_544a5984 = pfVar17[6];
              _DAT_544a5994 = DAT_544a58e8[7];
              _DAT_544a5998 = pfVar11[7];
              DAT_544a599c = pfVar17[7];
              if (_DAT_544a5968 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a597c - _DAT_544a5980)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a5984 - _DAT_544a5980) - (_DAT_544a597c - _DAT_544a5980)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5984 - _DAT_544a5980));
                if (cVar13 == '\x06') {
                  if (DAT_544a5984 <= _DAT_544a597c) {
                    _DAT_544a597c = _DAT_544a597c - 1.0;
                  }
                  else {
                    _DAT_544a597c = _DAT_544a597c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a5980 <= DAT_544a5984) {
                    DAT_544a5984 = DAT_544a5984 - 1.0;
                  }
                  else {
                    DAT_544a5984 = DAT_544a5984 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a597c <= _DAT_544a5980) {
                    _DAT_544a5980 = _DAT_544a5980 - 1.0;
                  }
                  else {
                    _DAT_544a5980 = _DAT_544a5980 + 1.0;
                  }
                }
              }
              if (_DAT_544a596c != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5994 - _DAT_544a5998)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a599c - _DAT_544a5998) - (_DAT_544a5994 - _DAT_544a5998)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a599c - _DAT_544a5998));
                if (cVar13 == '\x06') {
                  if (DAT_544a599c <= _DAT_544a5994) {
                    _DAT_544a5994 = _DAT_544a5994 - 1.0;
                  }
                  else {
                    _DAT_544a5994 = _DAT_544a5994 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a5998 <= DAT_544a599c) {
                    DAT_544a599c = DAT_544a599c - 1.0;
                  }
                  else {
                    DAT_544a599c = DAT_544a599c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a5994 <= _DAT_544a5998) {
                    _DAT_544a5998 = _DAT_544a5998 - 1.0;
                  }
                  else {
                    _DAT_544a5998 = _DAT_544a5998 + 1.0;
                  }
                }
              }
              _DAT_544a59cc = DAT_544a58e8[3];
              _DAT_544a59d0 = pfVar11[3];
              DAT_544a59d4 = pfVar17[3];
              _DAT_544a597c = _DAT_544a59cc * _DAT_544a597c;
              _DAT_544a5994 = _DAT_544a59cc * _DAT_544a5994;
              _DAT_544a5980 = _DAT_544a59d0 * _DAT_544a5980;
              _DAT_544a5998 = _DAT_544a59d0 * _DAT_544a5998;
              DAT_544a5984 = DAT_544a59d4 * DAT_544a5984;
              DAT_544a599c = DAT_544a59d4 * DAT_544a599c;
              _DAT_544a5894 = (double)(DAT_544a58e8[2] + (float)_DAT_54498490);
              _DAT_544a588c =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)_DAT_544a5954 - (float10)_DAT_544a5950) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a5988 =
                     (DAT_544a5984 - _DAT_544a597c) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a5980 - (float10)_DAT_544a597c) * fVar24;
              _DAT_544a5990 = (float)fVar23;
              _DAT_544a59b8 = (float)(fVar23 * (float10)_DAT_544983c0);
              if (uVar19 != 1) {
                _DAT_544a59a0 =
                     (DAT_544a599c - _DAT_544a5994) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a5998 - (float10)_DAT_544a5994) * fVar24;
              _DAT_544a59a8 = (float)fVar23;
              _DAT_544a59bc = (float)(fVar23 * (float10)_DAT_544983c0);
              if (uVar19 != 1) {
                _DAT_544a59d8 =
                     (DAT_544a59d4 - _DAT_544a59cc) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              fVar24 = ((float10)_DAT_544a59d0 - (float10)_DAT_544a59cc) * fVar24;
              _DAT_544a59e0 = (float)fVar24;
              _DAT_544a59c0 = (float)(fVar24 * (float10)_DAT_544983c0);
              DAT_544a5924 = pfVar14;
              fVar24 = (float10)FUN_544934a3(DAT_544a58e8,pfVar14);
              fVar5 = DAT_544a587c;
              _DAT_544a58bc =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a58c4 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              DAT_544a58a4 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a589c = (int)ROUND((float10)_DAT_544983b4 * fVar24);
              _DAT_544a584c = (double)((float10)_DAT_54498450 + fVar22);
              _DAT_544a58b4 = (double)((float10)_DAT_54498450 + fVar21);
              DAT_544a587c = (float)(int)ROUND(_DAT_544983b0 * _DAT_544a5950);
              _DAT_544a5884 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar5 - _DAT_544a5950) * *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a58fc = DAT_544a58a4;
              _DAT_544a58f8 = extraout_EDX_02;
              _DAT_544a5900 = uVar19;
              (*DAT_544a594c)();
              param_4 = DAT_544a58d4;
            }
          }
        }
        else if (pfVar18 == pfVar20) {
          uVar19 = (int)pfVar20 - (int)pfVar14;
          DAT_544a58e8 = pfVar15;
          if (uVar19 != 1) {
            fVar21 = (float10)*pfVar15;
            fVar22 = (float10)*pfVar17;
            if (fVar21 < fVar22) {
              if (uVar19 < 0xc) {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a5950 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
                _DAT_544a5954 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                _DAT_544a58d8 = (int)pfVar11[4] << 8;
                DAT_544a587c = (float)(int)_DAT_544a58d8 * _DAT_544983a8;
                _DAT_544a597c = pfVar15[6];
                _DAT_544a5980 = pfVar17[6];
                DAT_544a5984 = pfVar11[6];
                _DAT_544a5994 = pfVar15[7];
                _DAT_544a5998 = pfVar17[7];
                DAT_544a599c = pfVar11[7];
                if (_DAT_544a5968 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a597c - _DAT_544a5980)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5984 - _DAT_544a5980) - (_DAT_544a597c - _DAT_544a5980)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5984 - _DAT_544a5980));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5984 <= _DAT_544a597c) {
                      _DAT_544a597c = _DAT_544a597c - 1.0;
                    }
                    else {
                      _DAT_544a597c = _DAT_544a597c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5980 <= DAT_544a5984) {
                      DAT_544a5984 = DAT_544a5984 - 1.0;
                    }
                    else {
                      DAT_544a5984 = DAT_544a5984 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a597c <= _DAT_544a5980) {
                      _DAT_544a5980 = _DAT_544a5980 - 1.0;
                    }
                    else {
                      _DAT_544a5980 = _DAT_544a5980 + 1.0;
                    }
                  }
                }
                if (_DAT_544a596c != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5994 - _DAT_544a5998)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a599c - _DAT_544a5998) - (_DAT_544a5994 - _DAT_544a5998)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a599c - _DAT_544a5998));
                  if (cVar13 == '\x06') {
                    if (DAT_544a599c <= _DAT_544a5994) {
                      _DAT_544a5994 = _DAT_544a5994 - 1.0;
                    }
                    else {
                      _DAT_544a5994 = _DAT_544a5994 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5998 <= DAT_544a599c) {
                      DAT_544a599c = DAT_544a599c - 1.0;
                    }
                    else {
                      DAT_544a599c = DAT_544a599c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5994 <= _DAT_544a5998) {
                      _DAT_544a5998 = _DAT_544a5998 - 1.0;
                    }
                    else {
                      _DAT_544a5998 = _DAT_544a5998 + 1.0;
                    }
                  }
                }
                DAT_544a5910 = (int)ROUND(_DAT_544983b4 * pfVar11[2]);
                _DAT_544a5894 = (double)(pfVar15[2] + (float)_DAT_54498490);
                _DAT_544a588c =
                     (int)ROUND((float10)_DAT_544983b0 *
                                ((float10)_DAT_544a5954 - (float10)_DAT_544a5950) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a5988 =
                       (_DAT_544a597c - DAT_544a5984) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                _DAT_544a5990 = (float)(((float10)_DAT_544a5980 - (float10)_DAT_544a597c) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a59a0 =
                       (_DAT_544a5994 - DAT_544a599c) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                _DAT_544a59a8 = (float)(((float10)_DAT_544a5998 - (float10)_DAT_544a5994) * fVar24);
                _DAT_544a597c = DAT_544a5984;
                _DAT_544a5994 = DAT_544a599c;
                DAT_544a5834 = (float *)(int)ROUND(DAT_544a5984 * _DAT_544983b0);
                DAT_544a583c = (float *)(int)ROUND(DAT_544a599c * _DAT_544983b0);
                DAT_544a59e4 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5988 * _DAT_544983b0);
                DAT_544a583c = (float *)(int)ROUND(_DAT_544a59a0 * _DAT_544983b0);
                _DAT_544a59e8 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  _DAT_544a59e8 = _DAT_544a59e8 + -0x10000;
                }
                DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5990 * _DAT_544983b0);
                dVar9 = _DAT_544a5834;
                DAT_544a583c = (float *)(int)ROUND(_DAT_544a59a8 * _DAT_544983b0);
                _DAT_544a59f0 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  _DAT_544a59f0 = _DAT_544a59f0 + -0x10000;
                }
                _DAT_544a5834 = dVar9;
                DAT_544a5924 = pfVar14;
                DAT_544a59ec = _DAT_544a59e8;
                fVar24 = (float10)FUN_544934a3(pfVar15,pfVar14);
                fVar5 = DAT_544a587c;
                fVar23 = (float10)*pfVar11;
                _DAT_544a58ac = (double)((float10)_DAT_54498450 + fVar23);
                _DAT_544a58bc =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                _DAT_544a58c4 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                DAT_544a58a4 = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar11[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a589c = (int)ROUND((float10)_DAT_544983b4 * fVar24);
                _DAT_544a584c = (double)((float10)_DAT_54498450 + fVar22);
                _DAT_544a58b4 = (double)((float10)_DAT_54498450 + fVar21);
                DAT_544a587c = (float)(int)ROUND(_DAT_544983b0 * DAT_544a587c);
                _DAT_544a5884 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a5950 - fVar5) * *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a58fc = DAT_544a58a4;
                _DAT_544a58f8 = extraout_EDX;
                _DAT_544a5900 = uVar19;
                (*DAT_544a5948)();
                param_4 = DAT_544a58d4;
              }
              else {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a5950 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
                _DAT_544a5954 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                _DAT_544a58d8 = (int)pfVar11[4] << 8;
                DAT_544a587c = (float)(int)_DAT_544a58d8 * _DAT_544983a8;
                _DAT_544a597c = pfVar15[6];
                _DAT_544a5980 = pfVar17[6];
                DAT_544a5984 = pfVar11[6];
                _DAT_544a5994 = pfVar15[7];
                _DAT_544a5998 = pfVar17[7];
                DAT_544a599c = pfVar11[7];
                if (_DAT_544a5968 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a597c - _DAT_544a5980)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5984 - _DAT_544a5980) - (_DAT_544a597c - _DAT_544a5980)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5984 - _DAT_544a5980));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5984 <= _DAT_544a597c) {
                      _DAT_544a597c = _DAT_544a597c - 1.0;
                    }
                    else {
                      _DAT_544a597c = _DAT_544a597c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5980 <= DAT_544a5984) {
                      DAT_544a5984 = DAT_544a5984 - 1.0;
                    }
                    else {
                      DAT_544a5984 = DAT_544a5984 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a597c <= _DAT_544a5980) {
                      _DAT_544a5980 = _DAT_544a5980 - 1.0;
                    }
                    else {
                      _DAT_544a5980 = _DAT_544a5980 + 1.0;
                    }
                  }
                }
                if (_DAT_544a596c != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5994 - _DAT_544a5998)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a599c - _DAT_544a5998) - (_DAT_544a5994 - _DAT_544a5998)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a599c - _DAT_544a5998));
                  if (cVar13 == '\x06') {
                    if (DAT_544a599c <= _DAT_544a5994) {
                      _DAT_544a5994 = _DAT_544a5994 - 1.0;
                    }
                    else {
                      _DAT_544a5994 = _DAT_544a5994 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5998 <= DAT_544a599c) {
                      DAT_544a599c = DAT_544a599c - 1.0;
                    }
                    else {
                      DAT_544a599c = DAT_544a599c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5994 <= _DAT_544a5998) {
                      _DAT_544a5998 = _DAT_544a5998 - 1.0;
                    }
                    else {
                      _DAT_544a5998 = _DAT_544a5998 + 1.0;
                    }
                  }
                }
                fVar5 = pfVar15[3];
                _DAT_544a59d0 = pfVar17[3];
                _DAT_544a59cc = pfVar11[3];
                fVar2 = fVar5 * _DAT_544a597c;
                fVar3 = fVar5 * _DAT_544a5994;
                _DAT_544a5980 = _DAT_544a59d0 * _DAT_544a5980;
                _DAT_544a5998 = _DAT_544a59d0 * _DAT_544a5998;
                _DAT_544a597c = _DAT_544a59cc * DAT_544a5984;
                _DAT_544a5994 = _DAT_544a59cc * DAT_544a599c;
                DAT_544a5910 = (int)ROUND(_DAT_544983b4 * pfVar11[2]);
                _DAT_544a5894 = (double)(pfVar15[2] + (float)_DAT_54498490);
                _DAT_544a588c =
                     (int)ROUND((float10)_DAT_544983b0 *
                                ((float10)_DAT_544a5954 - (float10)_DAT_544a5950) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a5988 = (fVar2 - _DAT_544a597c) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a5980 - (float10)fVar2) * fVar24;
                _DAT_544a5990 = (float)fVar23;
                _DAT_544a59b8 = (float)(fVar23 * (float10)_DAT_544983c0);
                if (uVar19 != 1) {
                  _DAT_544a59a0 = (fVar3 - _DAT_544a5994) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a5998 - (float10)fVar3) * fVar24;
                _DAT_544a59a8 = (float)fVar23;
                _DAT_544a59bc = (float)(fVar23 * (float10)_DAT_544983c0);
                if (uVar19 != 1) {
                  _DAT_544a59d8 = (fVar5 - _DAT_544a59cc) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                fVar24 = ((float10)_DAT_544a59d0 - (float10)fVar5) * fVar24;
                _DAT_544a59e0 = (float)fVar24;
                _DAT_544a59c0 = (float)(fVar24 * (float10)_DAT_544983c0);
                DAT_544a5924 = pfVar14;
                DAT_544a5984 = _DAT_544a597c;
                DAT_544a599c = _DAT_544a5994;
                DAT_544a59d4 = _DAT_544a59cc;
                fVar24 = (float10)FUN_544934a3(pfVar15,pfVar14);
                fVar5 = DAT_544a587c;
                fVar23 = (float10)*pfVar11;
                _DAT_544a58ac = (double)((float10)_DAT_54498450 + fVar23);
                _DAT_544a58bc =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                _DAT_544a58c4 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                DAT_544a58a4 = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar11[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a589c = (int)ROUND((float10)_DAT_544983b4 * fVar24);
                _DAT_544a584c = (double)((float10)_DAT_54498450 + fVar22);
                _DAT_544a58b4 = (double)((float10)_DAT_54498450 + fVar21);
                DAT_544a587c = (float)(int)ROUND(_DAT_544983b0 * DAT_544a587c);
                _DAT_544a5884 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a5950 - fVar5) * *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a58fc = DAT_544a58a4;
                _DAT_544a58f8 = extraout_EDX_00;
                _DAT_544a5900 = uVar19;
                (*DAT_544a594c)();
                param_4 = DAT_544a58d4;
              }
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            uVar19 = (int)pfVar20 - (int)pfVar14;
            DAT_544a58e8 = pfVar15;
            goto LAB_54494147;
          }
          DAT_544a5920 = pfVar14;
          DAT_544a5924 = pfVar11;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar5 = *pfVar11;
            fVar2 = *pfVar17;
            fVar3 = *pfVar15;
            DAT_544a5938 = (int)pfVar18 - (int)pfVar14;
            DAT_544a5930 = (int)pfVar20 - (int)pfVar14;
            DAT_544a5934 = DAT_544a5938 - DAT_544a5930;
            fVar6 = (float)DAT_544a5938 * (fVar2 - fVar5) - (float)DAT_544a5930 * (fVar3 - fVar5);
            if (0.0 <= fVar6) {
              _DAT_544a58ac = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a584c = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a58b4 = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar6) || (0x18 < DAT_544a5938)) {
                _DAT_544a593c = (float)DAT_544a5930 * (1.0 / fVar6);
                _DAT_544a5940 = (float)DAT_544a5938 * (1.0 / fVar6);
                _DAT_544a5954 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
                _DAT_544a58d8 = (int)pfVar15[4] << 8;
                _DAT_544a5950 = (float)(int)_DAT_544a58d8 * _DAT_544983a8;
                _DAT_544a597c = pfVar15[6];
                _DAT_544a5980 = pfVar17[6];
                DAT_544a5984 = pfVar11[6];
                _DAT_544a5994 = pfVar15[7];
                _DAT_544a5998 = pfVar17[7];
                DAT_544a599c = pfVar11[7];
                if (_DAT_544a5968 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a597c - _DAT_544a5980)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5984 - _DAT_544a5980) - (_DAT_544a597c - _DAT_544a5980)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5984 - _DAT_544a5980));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5984 <= _DAT_544a597c) {
                      _DAT_544a597c = _DAT_544a597c - 1.0;
                    }
                    else {
                      _DAT_544a597c = _DAT_544a597c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5980 <= DAT_544a5984) {
                      DAT_544a5984 = DAT_544a5984 - 1.0;
                    }
                    else {
                      DAT_544a5984 = DAT_544a5984 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a597c <= _DAT_544a5980) {
                      _DAT_544a5980 = _DAT_544a5980 - 1.0;
                    }
                    else {
                      _DAT_544a5980 = _DAT_544a5980 + 1.0;
                    }
                  }
                }
                if (_DAT_544a596c != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5994 - _DAT_544a5998)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a599c - _DAT_544a5998) - (_DAT_544a5994 - _DAT_544a5998)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a599c - _DAT_544a5998));
                  if (cVar13 == '\x06') {
                    if (DAT_544a599c <= _DAT_544a5994) {
                      _DAT_544a5994 = _DAT_544a5994 - 1.0;
                    }
                    else {
                      _DAT_544a5994 = _DAT_544a5994 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5998 <= DAT_544a599c) {
                      DAT_544a599c = DAT_544a599c - 1.0;
                    }
                    else {
                      DAT_544a599c = DAT_544a599c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5994 <= _DAT_544a5998) {
                      _DAT_544a5998 = _DAT_544a5998 - 1.0;
                    }
                    else {
                      _DAT_544a5998 = _DAT_544a5998 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar15[3];
                _DAT_544a59d0 = pfVar17[3];
                _DAT_544a59cc = pfVar11[3];
                _DAT_544a5988 = fVar4 * _DAT_544a597c;
                _DAT_544a59a0 = fVar4 * _DAT_544a5994;
                _DAT_544a5980 = _DAT_544a59d0 * _DAT_544a5980;
                _DAT_544a5998 = _DAT_544a59d0 * _DAT_544a5998;
                _DAT_544a597c = _DAT_544a59cc * DAT_544a5984;
                _DAT_544a5994 = _DAT_544a59cc * DAT_544a599c;
                _DAT_544a5988 = _DAT_544a5988 - _DAT_544a597c;
                _DAT_544a5990 =
                     (_DAT_544a5980 - _DAT_544a597c) * _DAT_544a5940 - _DAT_544a5988 * _DAT_544a593c
                ;
                _DAT_544a59b8 = _DAT_544a5990 * _DAT_544983c0;
                _DAT_544a5988 = _DAT_544a5988 * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4);
                _DAT_544a59a0 = _DAT_544a59a0 - _DAT_544a5994;
                _DAT_544a59a8 =
                     (_DAT_544a5998 - _DAT_544a5994) * _DAT_544a5940 - _DAT_544a59a0 * _DAT_544a593c
                ;
                _DAT_544a59bc = _DAT_544a59a8 * _DAT_544983c0;
                _DAT_544a59a0 = _DAT_544a59a0 * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4);
                _DAT_544a59e0 =
                     (_DAT_544a59d0 - _DAT_544a59cc) * _DAT_544a5940 -
                     (fVar4 - _DAT_544a59cc) * _DAT_544a593c;
                _DAT_544a59c0 = _DAT_544a59e0 * _DAT_544983c0;
                _DAT_544a59d8 =
                     (fVar4 - _DAT_544a59cc) * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4);
                fVar4 = pfVar11[2];
                DAT_544a5894 = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
                DAT_544a5910 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a589c =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a5940 - fVar7 * _DAT_544a593c));
                _DAT_544a588c =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a5954 - fVar6) * _DAT_544a5940 -
                                (_DAT_544a5950 - fVar6) * _DAT_544a593c));
                _DAT_544a58bc =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4));
                DAT_544a58a4 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4));
                _DAT_544a5884 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a5950 - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a5938 * 4));
                _DAT_544a587c = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a58c4 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a5930 * 4));
                DAT_544a58cc = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a5934 * 4));
                DAT_544a5984 = _DAT_544a597c;
                DAT_544a598c = _DAT_544a5988;
                DAT_544a599c = _DAT_544a5994;
                DAT_544a59a4 = _DAT_544a59a0;
                DAT_544a59d4 = _DAT_544a59cc;
                DAT_544a59dc = _DAT_544a59d8;
                FUN_544934a3(pfVar15,pfVar14);
                _DAT_544a58fc = DAT_544a58a4;
                _DAT_544a597c = _DAT_544a597c + _DAT_544a5988;
                _DAT_544a5994 = _DAT_544a5994 + _DAT_544a59a0;
                _DAT_544a59cc = _DAT_544a59cc + _DAT_544a59d8;
                _DAT_544a587c = (double)CONCAT44(DAT_544a587c_4,(int)DAT_544a587c + _DAT_544a5884);
                _DAT_544a59b4 = _DAT_544a59b4 + 1;
                _DAT_544a5900 = DAT_544a5930 + -1;
                _DAT_544a58f8 = extraout_EDX_04;
                if (_DAT_544a5900 != 0) {
                  (*DAT_544a594c)();
                  _DAT_544a597c = _DAT_544a597c + _DAT_544a5988;
                  _DAT_544a5994 = _DAT_544a5994 + _DAT_544a59a0;
                  _DAT_544a59cc = _DAT_544a59cc + _DAT_544a59d8;
                  _DAT_544a587c = (double)CONCAT44(DAT_544a587c_4,(int)DAT_544a587c + _DAT_544a5884)
                  ;
                  _DAT_544a59b4 = _DAT_544a59b4 + 1;
                }
                _DAT_544a5988 = DAT_544a598c;
                _DAT_544a59a0 = DAT_544a59a4;
                _DAT_544a59d8 = DAT_544a59dc;
                _DAT_544a58c4 = DAT_544a58cc;
                _DAT_544a5900 = DAT_544a5934;
                (*DAT_544a594c)();
                param_4 = DAT_544a58d4;
              }
              else {
                _DAT_544a593c = (float)DAT_544a5930 * (1.0 / fVar6);
                _DAT_544a5940 = (float)DAT_544a5938 * (1.0 / fVar6);
                _DAT_544a5954 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
                _DAT_544a58d8 = (int)pfVar15[4] << 8;
                _DAT_544a5950 = (float)(int)_DAT_544a58d8 * _DAT_544983a8;
                _DAT_544a597c = pfVar15[6];
                _DAT_544a5980 = pfVar17[6];
                DAT_544a5984 = pfVar11[6];
                _DAT_544a5994 = pfVar15[7];
                _DAT_544a5998 = pfVar17[7];
                DAT_544a599c = pfVar11[7];
                if (_DAT_544a5968 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a597c - _DAT_544a5980)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5984 - _DAT_544a5980) - (_DAT_544a597c - _DAT_544a5980)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5984 - _DAT_544a5980));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5984 <= _DAT_544a597c) {
                      _DAT_544a597c = _DAT_544a597c - 1.0;
                    }
                    else {
                      _DAT_544a597c = _DAT_544a597c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5980 <= DAT_544a5984) {
                      DAT_544a5984 = DAT_544a5984 - 1.0;
                    }
                    else {
                      DAT_544a5984 = DAT_544a5984 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a597c <= _DAT_544a5980) {
                      _DAT_544a5980 = _DAT_544a5980 - 1.0;
                    }
                    else {
                      _DAT_544a5980 = _DAT_544a5980 + 1.0;
                    }
                  }
                }
                if (_DAT_544a596c != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5994 - _DAT_544a5998)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a599c - _DAT_544a5998) - (_DAT_544a5994 - _DAT_544a5998)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a599c - _DAT_544a5998));
                  if (cVar13 == '\x06') {
                    if (DAT_544a599c <= _DAT_544a5994) {
                      _DAT_544a5994 = _DAT_544a5994 - 1.0;
                    }
                    else {
                      _DAT_544a5994 = _DAT_544a5994 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5998 <= DAT_544a599c) {
                      DAT_544a599c = DAT_544a599c - 1.0;
                    }
                    else {
                      DAT_544a599c = DAT_544a599c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5994 <= _DAT_544a5998) {
                      _DAT_544a5998 = _DAT_544a5998 - 1.0;
                    }
                    else {
                      _DAT_544a5998 = _DAT_544a5998 + 1.0;
                    }
                  }
                }
                _DAT_544a5990 =
                     (_DAT_544a5980 - DAT_544a5984) * _DAT_544a5940 -
                     (_DAT_544a597c - DAT_544a5984) * _DAT_544a593c;
                _DAT_544a5988 =
                     (_DAT_544a597c - DAT_544a5984) * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4);
                _DAT_544a59a8 =
                     (_DAT_544a5998 - DAT_544a599c) * _DAT_544a5940 -
                     (_DAT_544a5994 - DAT_544a599c) * _DAT_544a593c;
                _DAT_544a59a0 =
                     (_DAT_544a5994 - DAT_544a599c) * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4);
                _DAT_544a59e0 =
                     (_DAT_544a59d0 - DAT_544a59d4) * _DAT_544a5940 -
                     (_DAT_544a59cc - DAT_544a59d4) * _DAT_544a593c;
                _DAT_544a59d8 =
                     (_DAT_544a59cc - DAT_544a59d4) * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4);
                _DAT_544a597c = DAT_544a5984;
                _DAT_544a5994 = DAT_544a599c;
                _DAT_544a59cc = DAT_544a59d4;
                DAT_544a5834 = (float *)(int)ROUND(DAT_544a5984 * _DAT_544983b0);
                DAT_544a583c = (float *)(int)ROUND(DAT_544a599c * _DAT_544983b0);
                DAT_544a59e4 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5988 * _DAT_544983b0);
                DAT_544a583c = (float *)(int)ROUND(_DAT_544a59a0 * _DAT_544983b0);
                _DAT_544a59e8 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  _DAT_544a59e8 = _DAT_544a59e8 + -0x10000;
                }
                DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5990 * _DAT_544983b0);
                dVar9 = _DAT_544a5834;
                DAT_544a583c = (float *)(int)ROUND(_DAT_544a59a8 * _DAT_544983b0);
                _DAT_544a59f0 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  _DAT_544a59f0 = _DAT_544a59f0 + -0x10000;
                }
                fVar4 = pfVar11[2];
                DAT_544a5894 = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
                DAT_544a5910 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a589c =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a5940 - fVar7 * _DAT_544a593c));
                _DAT_544a588c =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a5954 - fVar6) * _DAT_544a5940 -
                                (_DAT_544a5950 - fVar6) * _DAT_544a593c));
                _DAT_544a58bc =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4));
                DAT_544a58a4 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4));
                _DAT_544a5884 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a5950 - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a5938 * 4));
                _DAT_544a587c = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a58c4 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a5930 * 4));
                DAT_544a58cc = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a5934 * 4));
                _DAT_544a5834 = dVar9;
                DAT_544a598c = _DAT_544a5988;
                DAT_544a59a4 = _DAT_544a59a0;
                DAT_544a59dc = _DAT_544a59d8;
                DAT_544a59ec = _DAT_544a59e8;
                FUN_544934a3(pfVar15,pfVar14);
                _DAT_544a58fc = DAT_544a58a4;
                DAT_544a59e4 = DAT_544a59e4 + _DAT_544a59e8;
                _DAT_544a587c = (double)CONCAT44(DAT_544a587c_4,(int)DAT_544a587c + _DAT_544a5884);
                _DAT_544a59b4 = _DAT_544a59b4 + 1;
                _DAT_544a5900 = DAT_544a5930 + -1;
                _DAT_544a58f8 = extraout_EDX_03;
                if (_DAT_544a5900 != 0) {
                  (*DAT_544a5948)();
                  DAT_544a59e4 = DAT_544a59e4 + _DAT_544a59e8;
                  _DAT_544a587c = (double)CONCAT44(DAT_544a587c_4,(int)DAT_544a587c + _DAT_544a5884)
                  ;
                  _DAT_544a59b4 = _DAT_544a59b4 + 1;
                }
                _DAT_544a59e8 = DAT_544a59ec;
                _DAT_544a58c4 = DAT_544a58cc;
                _DAT_544a5900 = DAT_544a5934;
                (*DAT_544a5948)();
                param_4 = DAT_544a58d4;
              }
            }
          }
          else {
            fVar5 = *pfVar11;
            fVar2 = *pfVar17;
            fVar3 = *pfVar15;
            DAT_544a5938 = (int)pfVar18 - (int)pfVar14;
            DAT_544a5930 = (int)pfVar20 - (int)pfVar14;
            uVar19 = DAT_544a5938 - DAT_544a5930;
            fVar6 = (float)DAT_544a5938 * (fVar2 - fVar5) - (float)DAT_544a5930 * (fVar3 - fVar5);
            DAT_544a5934 = uVar19;
            if (0.0 <= fVar6) {
              _DAT_544a58ac = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a584c = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a58b4 = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar6) || (0x18 < DAT_544a5930)) {
                _DAT_544a593c = (float)DAT_544a5930 * (1.0 / fVar6);
                _DAT_544a5940 = (float)DAT_544a5938 * (1.0 / fVar6);
                _DAT_544a5954 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
                _DAT_544a58d8 = (int)pfVar15[4] << 8;
                _DAT_544a5950 = (float)(int)_DAT_544a58d8 * _DAT_544983a8;
                _DAT_544a597c = pfVar15[6];
                _DAT_544a5980 = pfVar17[6];
                DAT_544a5984 = pfVar11[6];
                _DAT_544a5994 = pfVar15[7];
                _DAT_544a5998 = pfVar17[7];
                DAT_544a599c = pfVar11[7];
                if (_DAT_544a5968 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a597c - _DAT_544a5980)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5984 - _DAT_544a5980) - (_DAT_544a597c - _DAT_544a5980)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5984 - _DAT_544a5980));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5984 <= _DAT_544a597c) {
                      _DAT_544a597c = _DAT_544a597c - 1.0;
                    }
                    else {
                      _DAT_544a597c = _DAT_544a597c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5980 <= DAT_544a5984) {
                      DAT_544a5984 = DAT_544a5984 - 1.0;
                    }
                    else {
                      DAT_544a5984 = DAT_544a5984 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a597c <= _DAT_544a5980) {
                      _DAT_544a5980 = _DAT_544a5980 - 1.0;
                    }
                    else {
                      _DAT_544a5980 = _DAT_544a5980 + 1.0;
                    }
                  }
                }
                if (_DAT_544a596c != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5994 - _DAT_544a5998)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a599c - _DAT_544a5998) - (_DAT_544a5994 - _DAT_544a5998)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a599c - _DAT_544a5998));
                  if (cVar13 == '\x06') {
                    if (DAT_544a599c <= _DAT_544a5994) {
                      _DAT_544a5994 = _DAT_544a5994 - 1.0;
                    }
                    else {
                      _DAT_544a5994 = _DAT_544a5994 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5998 <= DAT_544a599c) {
                      DAT_544a599c = DAT_544a599c - 1.0;
                    }
                    else {
                      DAT_544a599c = DAT_544a599c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5994 <= _DAT_544a5998) {
                      _DAT_544a5998 = _DAT_544a5998 - 1.0;
                    }
                    else {
                      _DAT_544a5998 = _DAT_544a5998 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar15[3];
                _DAT_544a59d0 = pfVar17[3];
                _DAT_544a59cc = pfVar11[3];
                fVar7 = fVar4 * _DAT_544a597c;
                fVar8 = fVar4 * _DAT_544a5994;
                _DAT_544a5980 = _DAT_544a59d0 * _DAT_544a5980;
                _DAT_544a5998 = _DAT_544a59d0 * _DAT_544a5998;
                _DAT_544a597c = _DAT_544a59cc * DAT_544a5984;
                _DAT_544a5994 = _DAT_544a59cc * DAT_544a599c;
                _DAT_544a5988 = fVar7 - _DAT_544a597c;
                _DAT_544a5990 =
                     (_DAT_544a5980 - _DAT_544a597c) * _DAT_544a5940 - _DAT_544a5988 * _DAT_544a593c
                ;
                _DAT_544a59b8 = _DAT_544a5990 * _DAT_544983c0;
                DAT_544a598c = (_DAT_544a5980 - fVar7) * *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a5988 = _DAT_544a5988 * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4);
                _DAT_544a59a0 = fVar8 - _DAT_544a5994;
                _DAT_544a59a8 =
                     (_DAT_544a5998 - _DAT_544a5994) * _DAT_544a5940 - _DAT_544a59a0 * _DAT_544a593c
                ;
                _DAT_544a59bc = _DAT_544a59a8 * _DAT_544983c0;
                DAT_544a59a4 = (_DAT_544a5998 - fVar8) * *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a59a0 = _DAT_544a59a0 * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4);
                _DAT_544a59e0 =
                     (_DAT_544a59d0 - _DAT_544a59cc) * _DAT_544a5940 -
                     (fVar4 - _DAT_544a59cc) * _DAT_544a593c;
                _DAT_544a59c0 = _DAT_544a59e0 * _DAT_544983c0;
                DAT_544a59dc = (_DAT_544a59d0 - fVar4) * *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a59d8 =
                     (fVar4 - _DAT_544a59cc) * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4);
                fVar4 = pfVar11[2];
                DAT_544a5894 = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
                DAT_544a5910 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a589c =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a5940 - fVar7 * _DAT_544a593c));
                _DAT_544a588c =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a5954 - fVar6) * _DAT_544a5940 -
                                (_DAT_544a5950 - fVar6) * _DAT_544a593c));
                _DAT_544a58bc =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4));
                DAT_544a58a4 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4));
                _DAT_544a5884 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a5950 - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a5938 * 4));
                _DAT_544a587c = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a58c4 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a5930 * 4));
                DAT_544a5934 = -uVar19;
                DAT_544a591c = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar19 * -4))
                ;
                DAT_544a5918 = (int)ROUND(_DAT_544983b4 *
                                          (pfVar17[2] - pfVar15[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                DAT_544a5958 = (int)ROUND(_DAT_544983b0 *
                                          (_DAT_544a5954 - _DAT_544a5950) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                DAT_544a5984 = _DAT_544a597c;
                DAT_544a599c = _DAT_544a5994;
                DAT_544a59d4 = _DAT_544a59cc;
                FUN_544934a3(pfVar15,pfVar14);
                _DAT_544a58fc = DAT_544a58a4;
                _DAT_544a597c = _DAT_544a597c + _DAT_544a5988;
                _DAT_544a5994 = _DAT_544a5994 + _DAT_544a59a0;
                _DAT_544a59cc = _DAT_544a59cc + _DAT_544a59d8;
                _DAT_544a587c = (double)CONCAT44(DAT_544a587c_4,(int)DAT_544a587c + _DAT_544a5884);
                _DAT_544a59b4 = _DAT_544a59b4 + 1;
                _DAT_544a5900 = DAT_544a5938 + -1;
                _DAT_544a58f8 = extraout_EDX_06;
                if (_DAT_544a5900 != 0) {
                  (*DAT_544a594c)();
                  _DAT_544a597c = _DAT_544a597c + _DAT_544a5988;
                  _DAT_544a5994 = _DAT_544a5994 + _DAT_544a59a0;
                  _DAT_544a59cc = _DAT_544a59cc + _DAT_544a59d8;
                  _DAT_544a587c = (double)CONCAT44(DAT_544a587c_4,(int)DAT_544a587c + _DAT_544a5884)
                  ;
                  _DAT_544a59b4 = _DAT_544a59b4 + 1;
                }
                _DAT_544a5988 = DAT_544a598c;
                _DAT_544a59a0 = DAT_544a59a4;
                _DAT_544a59d8 = DAT_544a59dc;
                _DAT_544a5884 = DAT_544a5958;
                _DAT_544a58bc = DAT_544a591c;
                _DAT_544a58fc = DAT_544a5918;
                _DAT_544a5900 = DAT_544a5934;
                (*DAT_544a594c)();
                param_4 = DAT_544a58d4;
              }
              else {
                _DAT_544a593c = (float)DAT_544a5930 * (1.0 / fVar6);
                _DAT_544a5940 = (float)DAT_544a5938 * (1.0 / fVar6);
                _DAT_544a5954 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
                _DAT_544a58d8 = (int)pfVar15[4] << 8;
                _DAT_544a5950 = (float)(int)_DAT_544a58d8 * _DAT_544983a8;
                _DAT_544a597c = pfVar15[6];
                _DAT_544a5980 = pfVar17[6];
                DAT_544a5984 = pfVar11[6];
                _DAT_544a5994 = pfVar15[7];
                _DAT_544a5998 = pfVar17[7];
                DAT_544a599c = pfVar11[7];
                if (_DAT_544a5968 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a597c - _DAT_544a5980)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5984 - _DAT_544a5980) - (_DAT_544a597c - _DAT_544a5980)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5984 - _DAT_544a5980));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5984 <= _DAT_544a597c) {
                      _DAT_544a597c = _DAT_544a597c - 1.0;
                    }
                    else {
                      _DAT_544a597c = _DAT_544a597c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5980 <= DAT_544a5984) {
                      DAT_544a5984 = DAT_544a5984 - 1.0;
                    }
                    else {
                      DAT_544a5984 = DAT_544a5984 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a597c <= _DAT_544a5980) {
                      _DAT_544a5980 = _DAT_544a5980 - 1.0;
                    }
                    else {
                      _DAT_544a5980 = _DAT_544a5980 + 1.0;
                    }
                  }
                }
                if (_DAT_544a596c != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5994 - _DAT_544a5998)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a599c - _DAT_544a5998) - (_DAT_544a5994 - _DAT_544a5998)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a599c - _DAT_544a5998));
                  if (cVar13 == '\x06') {
                    if (DAT_544a599c <= _DAT_544a5994) {
                      _DAT_544a5994 = _DAT_544a5994 - 1.0;
                    }
                    else {
                      _DAT_544a5994 = _DAT_544a5994 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5998 <= DAT_544a599c) {
                      DAT_544a599c = DAT_544a599c - 1.0;
                    }
                    else {
                      DAT_544a599c = DAT_544a599c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5994 <= _DAT_544a5998) {
                      _DAT_544a5998 = _DAT_544a5998 - 1.0;
                    }
                    else {
                      _DAT_544a5998 = _DAT_544a5998 + 1.0;
                    }
                  }
                }
                _DAT_544a5990 =
                     (_DAT_544a5980 - DAT_544a5984) * _DAT_544a5940 -
                     (_DAT_544a597c - DAT_544a5984) * _DAT_544a593c;
                DAT_544a598c = (_DAT_544a5980 - _DAT_544a597c) *
                               *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a5988 =
                     (_DAT_544a597c - DAT_544a5984) * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4);
                _DAT_544a59a8 =
                     (_DAT_544a5998 - DAT_544a599c) * _DAT_544a5940 -
                     (_DAT_544a5994 - DAT_544a599c) * _DAT_544a593c;
                DAT_544a59a4 = (_DAT_544a5998 - _DAT_544a5994) *
                               *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a59a0 =
                     (_DAT_544a5994 - DAT_544a599c) * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4);
                _DAT_544a59e0 =
                     (_DAT_544a59d0 - DAT_544a59d4) * _DAT_544a5940 -
                     (_DAT_544a59cc - DAT_544a59d4) * _DAT_544a593c;
                DAT_544a59dc = (_DAT_544a59d0 - _DAT_544a59cc) *
                               *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a59d8 =
                     (_DAT_544a59cc - DAT_544a59d4) * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4);
                _DAT_544a597c = DAT_544a5984;
                _DAT_544a5994 = DAT_544a599c;
                _DAT_544a59cc = DAT_544a59d4;
                DAT_544a5834 = (float *)(int)ROUND(DAT_544a5984 * _DAT_544983b0);
                DAT_544a583c = (float *)(int)ROUND(DAT_544a599c * _DAT_544983b0);
                DAT_544a59e4 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5988 * _DAT_544983b0);
                DAT_544a583c = (float *)(int)ROUND(_DAT_544a59a0 * _DAT_544983b0);
                _DAT_544a59e8 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  _DAT_544a59e8 = _DAT_544a59e8 + -0x10000;
                }
                DAT_544a5834 = (float *)(int)ROUND(DAT_544a598c * _DAT_544983b0);
                DAT_544a583c = (float *)(int)ROUND(DAT_544a59a4 * _DAT_544983b0);
                DAT_544a59ec = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  DAT_544a59ec = DAT_544a59ec + -0x10000;
                }
                DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5990 * _DAT_544983b0);
                dVar9 = _DAT_544a5834;
                DAT_544a583c = (float *)(int)ROUND(_DAT_544a59a8 * _DAT_544983b0);
                _DAT_544a59f0 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  _DAT_544a59f0 = _DAT_544a59f0 + -0x10000;
                }
                fVar4 = pfVar11[2];
                DAT_544a5894 = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
                DAT_544a5910 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a589c =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a5940 - fVar7 * _DAT_544a593c));
                _DAT_544a588c =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a5954 - fVar6) * _DAT_544a5940 -
                                (_DAT_544a5950 - fVar6) * _DAT_544a593c));
                _DAT_544a58bc =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4));
                DAT_544a58a4 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a5938 * 4));
                _DAT_544a5884 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a5950 - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a5938 * 4));
                _DAT_544a587c = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a58c4 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a5930 * 4));
                DAT_544a5934 = -uVar19;
                DAT_544a591c = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar19 * -4))
                ;
                DAT_544a5918 = (int)ROUND(_DAT_544983b4 *
                                          (pfVar17[2] - pfVar15[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                DAT_544a5958 = (int)ROUND(_DAT_544983b0 *
                                          (_DAT_544a5954 - _DAT_544a5950) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                _DAT_544a5834 = dVar9;
                FUN_544934a3(pfVar15,pfVar14);
                _DAT_544a58fc = DAT_544a58a4;
                DAT_544a59e4 = DAT_544a59e4 + _DAT_544a59e8;
                _DAT_544a587c = (double)CONCAT44(DAT_544a587c_4,(int)DAT_544a587c + _DAT_544a5884);
                _DAT_544a59b4 = _DAT_544a59b4 + 1;
                _DAT_544a5900 = DAT_544a5938 + -1;
                _DAT_544a58f8 = extraout_EDX_05;
                if (_DAT_544a5900 != 0) {
                  (*DAT_544a5948)();
                  DAT_544a59e4 = DAT_544a59e4 + _DAT_544a59e8;
                  _DAT_544a587c = (double)CONCAT44(DAT_544a587c_4,(int)DAT_544a587c + _DAT_544a5884)
                  ;
                  _DAT_544a59b4 = _DAT_544a59b4 + 1;
                }
                _DAT_544a59e8 = DAT_544a59ec;
                _DAT_544a5884 = DAT_544a5958;
                _DAT_544a58bc = DAT_544a591c;
                _DAT_544a58fc = DAT_544a5918;
                _DAT_544a5900 = DAT_544a5934;
                (*DAT_544a5948)();
                param_4 = DAT_544a58d4;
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


