
/* ==== FUN_54489760 @ 54489760 ==== 
 * signature: undefined __stdcall FUN_54489760(int param_1, int param_2, int param_3, uint * param_4)
 * body: 54489760-5448c4e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54489760(int param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float *pfVar9;
  float *pfVar10;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  char cVar11;
  float *pfVar12;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  float *pfVar18;
  undefined2 in_FPUControlWord;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  uint local_1c;
  
  local_1c = (uint)*(ushort *)(param_2 + 2);
  if (local_1c != 0) {
    DAT_544a5874 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a5878 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a5d40 = *(int **)(param_1 + 0xd0);
    DAT_544a5d90 = DAT_544a5d40[0xc];
    DAT_544a5d44 = *(undefined4 *)(*DAT_544a5d40 + 0x2c);
    _DAT_544a5d4c = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a5d50 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a5d54 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a5d58 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a5de4 = (&PTR_FUN_544a5de8)[_DAT_544a5d58 + _DAT_544a5d54 * 0xc];
    DAT_544a5934 = FUN_5448c545;
    DAT_544a5930 = FUN_5448c76d;
    DAT_544a5d3c = 0xffffffff;
    DAT_544a58dc = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a58ec = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a58f0 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a58d4 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a58d8 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    _DAT_544a58c0 = CONCAT22(DAT_544a58c0_2,in_FPUControlWord);
    _DAT_544a58c4 = _DAT_544a58c0;
    _DAT_544a58c0 = _DAT_544a58c0 | 0xc00;
    do {
      uVar17 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar17 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a5938 = (float *)((uVar17 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a5874 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a5878 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_544a5938) * (pfVar10[1] - DAT_544a5938[1]) <=
         (*pfVar10 - *DAT_544a5938) * (pfVar13[1] - DAT_544a5938[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a5844 = (double)(pfVar9[1] + _DAT_544a58cc);
      _DAT_544a5834 = (double)(DAT_544a5938[1] + _DAT_544a58cc);
      _DAT_544a583c = (double)(pfVar14[1] + _DAT_544a58cc);
      if ((DAT_544a5834 != DAT_544a583c) || (DAT_544a583c != DAT_544a5844)) {
        if ((((int)DAT_544a5834 < (int)DAT_544a583c) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_544a5938, pfVar12 = DAT_544a583c, pfVar15 = pfVar9,
            pfVar16 = DAT_544a5834, pfVar18 = DAT_544a5844, (int)DAT_544a5844 < (int)DAT_544a583c))
           && ((pfVar10 = DAT_544a5938, pfVar13 = pfVar9, pfVar12 = DAT_544a5834, pfVar15 = pfVar14,
               pfVar16 = DAT_544a5844, pfVar18 = DAT_544a583c,
               (int)DAT_544a5844 <= (int)DAT_544a5834 && ((int)DAT_544a5844 <= (int)DAT_544a583c))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_544a5844;
          pfVar15 = DAT_544a5938;
          pfVar16 = DAT_544a583c;
          pfVar18 = DAT_544a5834;
        }
        DAT_544a58bc = param_4;
        if (pfVar12 == pfVar18) {
          uVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_5448a280:
          fVar19 = (float10)*pfVar10;
          fVar20 = (float10)*pfVar9;
          if (fVar19 < fVar20) {
            if (uVar17 < 0xc) {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a5d60 = pfVar10[6];
              _DAT_544a5d64 = pfVar9[6];
              DAT_544a5d68 = pfVar15[6];
              _DAT_544a5d78 = pfVar10[7];
              _DAT_544a5d7c = pfVar9[7];
              DAT_544a5d80 = pfVar15[7];
              if (_DAT_544a5d4c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d60 - _DAT_544a5d64)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a5d68 - _DAT_544a5d64) - (_DAT_544a5d60 - _DAT_544a5d64)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d68 - _DAT_544a5d64));
                if (cVar11 == '\x06') {
                  if (DAT_544a5d68 <= _DAT_544a5d60) {
                    _DAT_544a5d60 = _DAT_544a5d60 - 1.0;
                  }
                  else {
                    _DAT_544a5d60 = _DAT_544a5d60 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a5d64 <= DAT_544a5d68) {
                    DAT_544a5d68 = DAT_544a5d68 - 1.0;
                  }
                  else {
                    DAT_544a5d68 = DAT_544a5d68 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a5d60 <= _DAT_544a5d64) {
                    _DAT_544a5d64 = _DAT_544a5d64 - 1.0;
                  }
                  else {
                    _DAT_544a5d64 = _DAT_544a5d64 + 1.0;
                  }
                }
              }
              if (_DAT_544a5d50 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d78 - _DAT_544a5d7c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a5d80 - _DAT_544a5d7c) - (_DAT_544a5d78 - _DAT_544a5d7c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d80 - _DAT_544a5d7c));
                if (cVar11 == '\x06') {
                  if (DAT_544a5d80 <= _DAT_544a5d78) {
                    _DAT_544a5d78 = _DAT_544a5d78 - 1.0;
                  }
                  else {
                    _DAT_544a5d78 = _DAT_544a5d78 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a5d7c <= DAT_544a5d80) {
                    DAT_544a5d80 = DAT_544a5d80 - 1.0;
                  }
                  else {
                    DAT_544a5d80 = DAT_544a5d80 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a5d78 <= _DAT_544a5d7c) {
                    _DAT_544a5d7c = _DAT_544a5d7c - 1.0;
                  }
                  else {
                    _DAT_544a5d7c = _DAT_544a5d7c + 1.0;
                  }
                }
              }
              _DAT_544a587c = (double)(pfVar10[2] + (float)_DAT_54499490);
              if (uVar17 != 1) {
                _DAT_544a5d6c =
                     (DAT_544a5d68 - _DAT_544a5d60) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              _DAT_544a5d74 = (float)(((float10)_DAT_544a5d64 - (float10)_DAT_544a5d60) * fVar22);
              if (uVar17 != 1) {
                _DAT_544a5d84 =
                     (DAT_544a5d80 - _DAT_544a5d78) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              _DAT_544a5d8c = (float)(((float10)_DAT_544a5d7c - (float10)_DAT_544a5d78) * fVar22);
              DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5d60 * _DAT_544993b0);
              DAT_544a583c = (float *)(int)ROUND(_DAT_544a5d78 * _DAT_544993b0);
              DAT_544a5dc8 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
              DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5d6c * _DAT_544993b0);
              DAT_544a583c = (float *)(int)ROUND(_DAT_544a5d84 * _DAT_544993b0);
              _DAT_544a5dcc = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
              if ((short)DAT_544a5834 < 0) {
                _DAT_544a5dcc = _DAT_544a5dcc + -0x10000;
              }
              DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5d74 * _DAT_544993b0);
              dVar8 = _DAT_544a5834;
              DAT_544a583c = (float *)(int)ROUND(_DAT_544a5d8c * _DAT_544993b0);
              _DAT_544a5de0 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
              if ((short)DAT_544a5834 < 0) {
                _DAT_544a5de0 = _DAT_544a5de0 + -0x10000;
              }
              _DAT_544a5834 = dVar8;
              DAT_544a590c = pfVar12;
              DAT_544a5dd0 = _DAT_544a5dcc;
              fVar22 = (float10)FUN_544896d3(pfVar10,pfVar12);
              _DAT_544a58a4 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a58ac =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              DAT_544a588c = (int)ROUND(_DAT_544993b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a5884 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
              _DAT_544a584c = (double)((float10)_DAT_54499450 + fVar20);
              _DAT_544a589c = (double)((float10)_DAT_54499450 + fVar19);
              _DAT_544a58e4 = DAT_544a588c;
              _DAT_544a58e0 = extraout_EDX_01;
              _DAT_544a58e8 = uVar17;
              (*DAT_544a5930)();
              param_4 = DAT_544a58bc;
            }
            else {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a5d60 = pfVar10[6];
              _DAT_544a5d64 = pfVar9[6];
              DAT_544a5d68 = pfVar15[6];
              _DAT_544a5d78 = pfVar10[7];
              _DAT_544a5d7c = pfVar9[7];
              DAT_544a5d80 = pfVar15[7];
              if (_DAT_544a5d4c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d60 - _DAT_544a5d64)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a5d68 - _DAT_544a5d64) - (_DAT_544a5d60 - _DAT_544a5d64)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d68 - _DAT_544a5d64));
                if (cVar11 == '\x06') {
                  if (DAT_544a5d68 <= _DAT_544a5d60) {
                    _DAT_544a5d60 = _DAT_544a5d60 - 1.0;
                  }
                  else {
                    _DAT_544a5d60 = _DAT_544a5d60 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a5d64 <= DAT_544a5d68) {
                    DAT_544a5d68 = DAT_544a5d68 - 1.0;
                  }
                  else {
                    DAT_544a5d68 = DAT_544a5d68 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a5d60 <= _DAT_544a5d64) {
                    _DAT_544a5d64 = _DAT_544a5d64 - 1.0;
                  }
                  else {
                    _DAT_544a5d64 = _DAT_544a5d64 + 1.0;
                  }
                }
              }
              if (_DAT_544a5d50 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d78 - _DAT_544a5d7c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a5d80 - _DAT_544a5d7c) - (_DAT_544a5d78 - _DAT_544a5d7c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d80 - _DAT_544a5d7c));
                if (cVar11 == '\x06') {
                  if (DAT_544a5d80 <= _DAT_544a5d78) {
                    _DAT_544a5d78 = _DAT_544a5d78 - 1.0;
                  }
                  else {
                    _DAT_544a5d78 = _DAT_544a5d78 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a5d7c <= DAT_544a5d80) {
                    DAT_544a5d80 = DAT_544a5d80 - 1.0;
                  }
                  else {
                    DAT_544a5d80 = DAT_544a5d80 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a5d78 <= _DAT_544a5d7c) {
                    _DAT_544a5d7c = _DAT_544a5d7c - 1.0;
                  }
                  else {
                    _DAT_544a5d7c = _DAT_544a5d7c + 1.0;
                  }
                }
              }
              _DAT_544a5db0 = pfVar10[3];
              _DAT_544a5db4 = pfVar9[3];
              DAT_544a5db8 = pfVar15[3];
              _DAT_544a5d60 = _DAT_544a5db0 * _DAT_544a5d60;
              _DAT_544a5d78 = _DAT_544a5db0 * _DAT_544a5d78;
              _DAT_544a5d64 = _DAT_544a5db4 * _DAT_544a5d64;
              _DAT_544a5d7c = _DAT_544a5db4 * _DAT_544a5d7c;
              DAT_544a5d68 = DAT_544a5db8 * DAT_544a5d68;
              DAT_544a5d80 = DAT_544a5db8 * DAT_544a5d80;
              _DAT_544a587c = (double)(pfVar10[2] + (float)_DAT_54499490);
              if (uVar17 != 1) {
                _DAT_544a5d6c =
                     (DAT_544a5d68 - _DAT_544a5d60) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a5d64 - (float10)_DAT_544a5d60) * fVar22;
              _DAT_544a5d74 = (float)fVar21;
              _DAT_544a5d9c = (float)(fVar21 * (float10)_DAT_544993c0);
              if (uVar17 != 1) {
                _DAT_544a5d84 =
                     (DAT_544a5d80 - _DAT_544a5d78) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a5d7c - (float10)_DAT_544a5d78) * fVar22;
              _DAT_544a5d8c = (float)fVar21;
              _DAT_544a5da0 = (float)(fVar21 * (float10)_DAT_544993c0);
              if (uVar17 != 1) {
                _DAT_544a5dbc =
                     (DAT_544a5db8 - _DAT_544a5db0) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              fVar22 = ((float10)_DAT_544a5db4 - (float10)_DAT_544a5db0) * fVar22;
              _DAT_544a5dc4 = (float)fVar22;
              _DAT_544a5da4 = (float)(fVar22 * (float10)_DAT_544993c0);
              DAT_544a590c = pfVar12;
              fVar22 = (float10)FUN_544896d3(pfVar10,pfVar12);
              _DAT_544a58a4 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a58ac =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              DAT_544a588c = (int)ROUND(_DAT_544993b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a5884 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
              _DAT_544a584c = (double)((float10)_DAT_54499450 + fVar20);
              _DAT_544a589c = (double)((float10)_DAT_54499450 + fVar19);
              _DAT_544a58e4 = DAT_544a588c;
              _DAT_544a58e0 = extraout_EDX_02;
              _DAT_544a58e8 = uVar17;
              (*DAT_544a5934)();
              param_4 = DAT_544a58bc;
            }
          }
        }
        else if (pfVar16 == pfVar18) {
          uVar17 = (int)pfVar18 - (int)pfVar12;
          if (uVar17 != 1) {
            fVar19 = (float10)*pfVar13;
            fVar20 = (float10)*pfVar15;
            if (fVar19 < fVar20) {
              if (uVar17 < 0xc) {
                fVar22 = (float10)1 / (fVar20 - fVar19);
                _DAT_544a5d60 = pfVar13[6];
                _DAT_544a5d64 = pfVar15[6];
                DAT_544a5d68 = pfVar10[6];
                _DAT_544a5d78 = pfVar13[7];
                _DAT_544a5d7c = pfVar15[7];
                DAT_544a5d80 = pfVar10[7];
                if (_DAT_544a5d4c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d60 - _DAT_544a5d64)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5d68 - _DAT_544a5d64) - (_DAT_544a5d60 - _DAT_544a5d64)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d68 - _DAT_544a5d64));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5d68 <= _DAT_544a5d60) {
                      _DAT_544a5d60 = _DAT_544a5d60 - 1.0;
                    }
                    else {
                      _DAT_544a5d60 = _DAT_544a5d60 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5d64 <= DAT_544a5d68) {
                      DAT_544a5d68 = DAT_544a5d68 - 1.0;
                    }
                    else {
                      DAT_544a5d68 = DAT_544a5d68 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5d60 <= _DAT_544a5d64) {
                      _DAT_544a5d64 = _DAT_544a5d64 - 1.0;
                    }
                    else {
                      _DAT_544a5d64 = _DAT_544a5d64 + 1.0;
                    }
                  }
                }
                if (_DAT_544a5d50 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d78 - _DAT_544a5d7c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5d80 - _DAT_544a5d7c) - (_DAT_544a5d78 - _DAT_544a5d7c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d80 - _DAT_544a5d7c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5d80 <= _DAT_544a5d78) {
                      _DAT_544a5d78 = _DAT_544a5d78 - 1.0;
                    }
                    else {
                      _DAT_544a5d78 = _DAT_544a5d78 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5d7c <= DAT_544a5d80) {
                      DAT_544a5d80 = DAT_544a5d80 - 1.0;
                    }
                    else {
                      DAT_544a5d80 = DAT_544a5d80 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5d78 <= _DAT_544a5d7c) {
                      _DAT_544a5d7c = _DAT_544a5d7c - 1.0;
                    }
                    else {
                      _DAT_544a5d7c = _DAT_544a5d7c + 1.0;
                    }
                  }
                }
                DAT_544a58f8 = (int)ROUND(_DAT_544993b4 * pfVar10[2]);
                _DAT_544a587c = (double)(pfVar13[2] + (float)_DAT_54499490);
                if (uVar17 != 1) {
                  _DAT_544a5d6c =
                       (_DAT_544a5d60 - DAT_544a5d68) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                _DAT_544a5d74 = (float)(((float10)_DAT_544a5d64 - (float10)_DAT_544a5d60) * fVar22);
                if (uVar17 != 1) {
                  _DAT_544a5d84 =
                       (_DAT_544a5d78 - DAT_544a5d80) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                _DAT_544a5d8c = (float)(((float10)_DAT_544a5d7c - (float10)_DAT_544a5d78) * fVar22);
                _DAT_544a5d60 = DAT_544a5d68;
                _DAT_544a5d78 = DAT_544a5d80;
                DAT_544a5834 = (float *)(int)ROUND(DAT_544a5d68 * _DAT_544993b0);
                DAT_544a583c = (float *)(int)ROUND(DAT_544a5d80 * _DAT_544993b0);
                DAT_544a5dc8 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5d6c * _DAT_544993b0);
                DAT_544a583c = (float *)(int)ROUND(_DAT_544a5d84 * _DAT_544993b0);
                _DAT_544a5dcc = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  _DAT_544a5dcc = _DAT_544a5dcc + -0x10000;
                }
                DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5d74 * _DAT_544993b0);
                dVar8 = _DAT_544a5834;
                DAT_544a583c = (float *)(int)ROUND(_DAT_544a5d8c * _DAT_544993b0);
                _DAT_544a5de0 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  _DAT_544a5de0 = _DAT_544a5de0 + -0x10000;
                }
                _DAT_544a5834 = dVar8;
                DAT_544a590c = pfVar12;
                DAT_544a5dd0 = _DAT_544a5dcc;
                fVar22 = (float10)FUN_544896d3(pfVar13,pfVar12);
                fVar21 = (float10)*pfVar10;
                _DAT_544a5894 = (double)((float10)_DAT_54499450 + fVar21);
                _DAT_544a58a4 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                _DAT_544a58ac =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                DAT_544a588c = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * 4));
                _DAT_544a5884 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
                _DAT_544a584c = (double)((float10)_DAT_54499450 + fVar20);
                _DAT_544a589c = (double)((float10)_DAT_54499450 + fVar19);
                _DAT_544a58e4 = DAT_544a588c;
                _DAT_544a58e0 = extraout_EDX;
                _DAT_544a58e8 = uVar17;
                (*DAT_544a5930)();
                param_4 = DAT_544a58bc;
              }
              else {
                fVar22 = (float10)1 / (fVar20 - fVar19);
                _DAT_544a5d60 = pfVar13[6];
                _DAT_544a5d64 = pfVar15[6];
                DAT_544a5d68 = pfVar10[6];
                _DAT_544a5d78 = pfVar13[7];
                _DAT_544a5d7c = pfVar15[7];
                DAT_544a5d80 = pfVar10[7];
                if (_DAT_544a5d4c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d60 - _DAT_544a5d64)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5d68 - _DAT_544a5d64) - (_DAT_544a5d60 - _DAT_544a5d64)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d68 - _DAT_544a5d64));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5d68 <= _DAT_544a5d60) {
                      _DAT_544a5d60 = _DAT_544a5d60 - 1.0;
                    }
                    else {
                      _DAT_544a5d60 = _DAT_544a5d60 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5d64 <= DAT_544a5d68) {
                      DAT_544a5d68 = DAT_544a5d68 - 1.0;
                    }
                    else {
                      DAT_544a5d68 = DAT_544a5d68 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5d60 <= _DAT_544a5d64) {
                      _DAT_544a5d64 = _DAT_544a5d64 - 1.0;
                    }
                    else {
                      _DAT_544a5d64 = _DAT_544a5d64 + 1.0;
                    }
                  }
                }
                if (_DAT_544a5d50 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d78 - _DAT_544a5d7c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5d80 - _DAT_544a5d7c) - (_DAT_544a5d78 - _DAT_544a5d7c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d80 - _DAT_544a5d7c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5d80 <= _DAT_544a5d78) {
                      _DAT_544a5d78 = _DAT_544a5d78 - 1.0;
                    }
                    else {
                      _DAT_544a5d78 = _DAT_544a5d78 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5d7c <= DAT_544a5d80) {
                      DAT_544a5d80 = DAT_544a5d80 - 1.0;
                    }
                    else {
                      DAT_544a5d80 = DAT_544a5d80 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5d78 <= _DAT_544a5d7c) {
                      _DAT_544a5d7c = _DAT_544a5d7c - 1.0;
                    }
                    else {
                      _DAT_544a5d7c = _DAT_544a5d7c + 1.0;
                    }
                  }
                }
                fVar5 = pfVar13[3];
                _DAT_544a5db4 = pfVar15[3];
                _DAT_544a5db0 = pfVar10[3];
                fVar2 = fVar5 * _DAT_544a5d60;
                fVar3 = fVar5 * _DAT_544a5d78;
                _DAT_544a5d64 = _DAT_544a5db4 * _DAT_544a5d64;
                _DAT_544a5d7c = _DAT_544a5db4 * _DAT_544a5d7c;
                _DAT_544a5d60 = _DAT_544a5db0 * DAT_544a5d68;
                _DAT_544a5d78 = _DAT_544a5db0 * DAT_544a5d80;
                DAT_544a58f8 = (int)ROUND(_DAT_544993b4 * pfVar10[2]);
                _DAT_544a587c = (double)(pfVar13[2] + (float)_DAT_54499490);
                if (uVar17 != 1) {
                  _DAT_544a5d6c = (fVar2 - _DAT_544a5d60) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a5d64 - (float10)fVar2) * fVar22;
                _DAT_544a5d74 = (float)fVar21;
                _DAT_544a5d9c = (float)(fVar21 * (float10)_DAT_544993c0);
                if (uVar17 != 1) {
                  _DAT_544a5d84 = (fVar3 - _DAT_544a5d78) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a5d7c - (float10)fVar3) * fVar22;
                _DAT_544a5d8c = (float)fVar21;
                _DAT_544a5da0 = (float)(fVar21 * (float10)_DAT_544993c0);
                if (uVar17 != 1) {
                  _DAT_544a5dbc = (fVar5 - _DAT_544a5db0) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                fVar22 = ((float10)_DAT_544a5db4 - (float10)fVar5) * fVar22;
                _DAT_544a5dc4 = (float)fVar22;
                _DAT_544a5da4 = (float)(fVar22 * (float10)_DAT_544993c0);
                DAT_544a590c = pfVar12;
                DAT_544a5d68 = _DAT_544a5d60;
                DAT_544a5d80 = _DAT_544a5d78;
                DAT_544a5db8 = _DAT_544a5db0;
                fVar22 = (float10)FUN_544896d3(pfVar13,pfVar12);
                fVar21 = (float10)*pfVar10;
                _DAT_544a5894 = (double)((float10)_DAT_54499450 + fVar21);
                _DAT_544a58a4 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                _DAT_544a58ac =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                DAT_544a588c = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * 4));
                _DAT_544a5884 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
                _DAT_544a584c = (double)((float10)_DAT_54499450 + fVar20);
                _DAT_544a589c = (double)((float10)_DAT_54499450 + fVar19);
                _DAT_544a58e4 = DAT_544a588c;
                _DAT_544a58e0 = extraout_EDX_00;
                _DAT_544a58e8 = uVar17;
                (*DAT_544a5934)();
                param_4 = DAT_544a58bc;
              }
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            uVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_5448a280;
          }
          DAT_544a5908 = pfVar12;
          DAT_544a590c = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a5920 = (int)pfVar16 - (int)pfVar12;
            DAT_544a5918 = (int)pfVar18 - (int)pfVar12;
            DAT_544a591c = DAT_544a5920 - DAT_544a5918;
            fVar4 = (float)DAT_544a5920 * (fVar2 - fVar5) - (float)DAT_544a5918 * (fVar3 - fVar5);
            if (0.0 <= fVar4) {
              _DAT_544a5894 = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a584c = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a589c = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar4) || (0x18 < DAT_544a5920)) {
                _DAT_544a5924 = (float)DAT_544a5918 * (1.0 / fVar4);
                _DAT_544a5928 = (float)DAT_544a5920 * (1.0 / fVar4);
                _DAT_544a5d60 = pfVar13[6];
                _DAT_544a5d64 = pfVar15[6];
                DAT_544a5d68 = pfVar10[6];
                _DAT_544a5d78 = pfVar13[7];
                _DAT_544a5d7c = pfVar15[7];
                DAT_544a5d80 = pfVar10[7];
                if (_DAT_544a5d4c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d60 - _DAT_544a5d64)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5d68 - _DAT_544a5d64) - (_DAT_544a5d60 - _DAT_544a5d64)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d68 - _DAT_544a5d64));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5d68 <= _DAT_544a5d60) {
                      _DAT_544a5d60 = _DAT_544a5d60 - 1.0;
                    }
                    else {
                      _DAT_544a5d60 = _DAT_544a5d60 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5d64 <= DAT_544a5d68) {
                      DAT_544a5d68 = DAT_544a5d68 - 1.0;
                    }
                    else {
                      DAT_544a5d68 = DAT_544a5d68 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5d60 <= _DAT_544a5d64) {
                      _DAT_544a5d64 = _DAT_544a5d64 - 1.0;
                    }
                    else {
                      _DAT_544a5d64 = _DAT_544a5d64 + 1.0;
                    }
                  }
                }
                if (_DAT_544a5d50 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d78 - _DAT_544a5d7c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5d80 - _DAT_544a5d7c) - (_DAT_544a5d78 - _DAT_544a5d7c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d80 - _DAT_544a5d7c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5d80 <= _DAT_544a5d78) {
                      _DAT_544a5d78 = _DAT_544a5d78 - 1.0;
                    }
                    else {
                      _DAT_544a5d78 = _DAT_544a5d78 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5d7c <= DAT_544a5d80) {
                      DAT_544a5d80 = DAT_544a5d80 - 1.0;
                    }
                    else {
                      DAT_544a5d80 = DAT_544a5d80 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5d78 <= _DAT_544a5d7c) {
                      _DAT_544a5d7c = _DAT_544a5d7c - 1.0;
                    }
                    else {
                      _DAT_544a5d7c = _DAT_544a5d7c + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a5db4 = pfVar15[3];
                _DAT_544a5db0 = pfVar10[3];
                _DAT_544a5d6c = fVar4 * _DAT_544a5d60;
                _DAT_544a5d84 = fVar4 * _DAT_544a5d78;
                _DAT_544a5d64 = _DAT_544a5db4 * _DAT_544a5d64;
                _DAT_544a5d7c = _DAT_544a5db4 * _DAT_544a5d7c;
                _DAT_544a5d60 = _DAT_544a5db0 * DAT_544a5d68;
                _DAT_544a5d78 = _DAT_544a5db0 * DAT_544a5d80;
                _DAT_544a5d6c = _DAT_544a5d6c - _DAT_544a5d60;
                _DAT_544a5d74 =
                     (_DAT_544a5d64 - _DAT_544a5d60) * _DAT_544a5928 - _DAT_544a5d6c * _DAT_544a5924
                ;
                _DAT_544a5d9c = _DAT_544a5d74 * _DAT_544993c0;
                _DAT_544a5d6c = _DAT_544a5d6c * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4);
                _DAT_544a5d84 = _DAT_544a5d84 - _DAT_544a5d78;
                _DAT_544a5d8c =
                     (_DAT_544a5d7c - _DAT_544a5d78) * _DAT_544a5928 - _DAT_544a5d84 * _DAT_544a5924
                ;
                _DAT_544a5da0 = _DAT_544a5d8c * _DAT_544993c0;
                _DAT_544a5d84 = _DAT_544a5d84 * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4);
                _DAT_544a5dc4 =
                     (_DAT_544a5db4 - _DAT_544a5db0) * _DAT_544a5928 -
                     (fVar4 - _DAT_544a5db0) * _DAT_544a5924;
                _DAT_544a5da4 = _DAT_544a5dc4 * _DAT_544993c0;
                _DAT_544a5dbc =
                     (fVar4 - _DAT_544a5db0) * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4);
                fVar4 = pfVar10[2];
                DAT_544a587c = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a58f8 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a5884 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a5928 - fVar6 * _DAT_544a5924));
                _DAT_544a58a4 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4));
                DAT_544a588c = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4));
                _DAT_544a58ac =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a5918 * 4));
                DAT_544a58b4 = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a591c * 4));
                DAT_544a5d68 = _DAT_544a5d60;
                DAT_544a5d70 = _DAT_544a5d6c;
                DAT_544a5d80 = _DAT_544a5d78;
                DAT_544a5d88 = _DAT_544a5d84;
                DAT_544a5db8 = _DAT_544a5db0;
                DAT_544a5dc0 = _DAT_544a5dbc;
                FUN_544896d3(pfVar13,pfVar12);
                _DAT_544a58e4 = DAT_544a588c;
                _DAT_544a5d60 = _DAT_544a5d60 + _DAT_544a5d6c;
                _DAT_544a5d78 = _DAT_544a5d78 + _DAT_544a5d84;
                _DAT_544a5db0 = _DAT_544a5db0 + _DAT_544a5dbc;
                _DAT_544a5d98 = _DAT_544a5d98 + 1;
                _DAT_544a58e8 = DAT_544a5918 + -1;
                _DAT_544a58e0 = extraout_EDX_04;
                if (_DAT_544a58e8 != 0) {
                  (*DAT_544a5934)();
                  _DAT_544a5d60 = _DAT_544a5d60 + _DAT_544a5d6c;
                  _DAT_544a5d78 = _DAT_544a5d78 + _DAT_544a5d84;
                  _DAT_544a5db0 = _DAT_544a5db0 + _DAT_544a5dbc;
                  _DAT_544a5d98 = _DAT_544a5d98 + 1;
                }
                _DAT_544a5d6c = DAT_544a5d70;
                _DAT_544a5d84 = DAT_544a5d88;
                _DAT_544a5dbc = DAT_544a5dc0;
                _DAT_544a58ac = DAT_544a58b4;
                _DAT_544a58e8 = DAT_544a591c;
                (*DAT_544a5934)();
                param_4 = DAT_544a58bc;
              }
              else {
                _DAT_544a5924 = (float)DAT_544a5918 * (1.0 / fVar4);
                _DAT_544a5928 = (float)DAT_544a5920 * (1.0 / fVar4);
                _DAT_544a5d60 = pfVar13[6];
                _DAT_544a5d64 = pfVar15[6];
                DAT_544a5d68 = pfVar10[6];
                _DAT_544a5d78 = pfVar13[7];
                _DAT_544a5d7c = pfVar15[7];
                DAT_544a5d80 = pfVar10[7];
                if (_DAT_544a5d4c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d60 - _DAT_544a5d64)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5d68 - _DAT_544a5d64) - (_DAT_544a5d60 - _DAT_544a5d64)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d68 - _DAT_544a5d64));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5d68 <= _DAT_544a5d60) {
                      _DAT_544a5d60 = _DAT_544a5d60 - 1.0;
                    }
                    else {
                      _DAT_544a5d60 = _DAT_544a5d60 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5d64 <= DAT_544a5d68) {
                      DAT_544a5d68 = DAT_544a5d68 - 1.0;
                    }
                    else {
                      DAT_544a5d68 = DAT_544a5d68 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5d60 <= _DAT_544a5d64) {
                      _DAT_544a5d64 = _DAT_544a5d64 - 1.0;
                    }
                    else {
                      _DAT_544a5d64 = _DAT_544a5d64 + 1.0;
                    }
                  }
                }
                if (_DAT_544a5d50 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d78 - _DAT_544a5d7c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5d80 - _DAT_544a5d7c) - (_DAT_544a5d78 - _DAT_544a5d7c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d80 - _DAT_544a5d7c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5d80 <= _DAT_544a5d78) {
                      _DAT_544a5d78 = _DAT_544a5d78 - 1.0;
                    }
                    else {
                      _DAT_544a5d78 = _DAT_544a5d78 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5d7c <= DAT_544a5d80) {
                      DAT_544a5d80 = DAT_544a5d80 - 1.0;
                    }
                    else {
                      DAT_544a5d80 = DAT_544a5d80 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5d78 <= _DAT_544a5d7c) {
                      _DAT_544a5d7c = _DAT_544a5d7c - 1.0;
                    }
                    else {
                      _DAT_544a5d7c = _DAT_544a5d7c + 1.0;
                    }
                  }
                }
                _DAT_544a5d74 =
                     (_DAT_544a5d64 - DAT_544a5d68) * _DAT_544a5928 -
                     (_DAT_544a5d60 - DAT_544a5d68) * _DAT_544a5924;
                _DAT_544a5d6c =
                     (_DAT_544a5d60 - DAT_544a5d68) * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4);
                _DAT_544a5d8c =
                     (_DAT_544a5d7c - DAT_544a5d80) * _DAT_544a5928 -
                     (_DAT_544a5d78 - DAT_544a5d80) * _DAT_544a5924;
                _DAT_544a5d84 =
                     (_DAT_544a5d78 - DAT_544a5d80) * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4);
                _DAT_544a5dc4 =
                     (_DAT_544a5db4 - DAT_544a5db8) * _DAT_544a5928 -
                     (_DAT_544a5db0 - DAT_544a5db8) * _DAT_544a5924;
                _DAT_544a5dbc =
                     (_DAT_544a5db0 - DAT_544a5db8) * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4);
                _DAT_544a5d60 = DAT_544a5d68;
                _DAT_544a5d78 = DAT_544a5d80;
                _DAT_544a5db0 = DAT_544a5db8;
                DAT_544a5834 = (float *)(int)ROUND(DAT_544a5d68 * _DAT_544993b0);
                DAT_544a583c = (float *)(int)ROUND(DAT_544a5d80 * _DAT_544993b0);
                DAT_544a5dc8 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5d6c * _DAT_544993b0);
                DAT_544a583c = (float *)(int)ROUND(_DAT_544a5d84 * _DAT_544993b0);
                _DAT_544a5dcc = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  _DAT_544a5dcc = _DAT_544a5dcc + -0x10000;
                }
                DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5d74 * _DAT_544993b0);
                dVar8 = _DAT_544a5834;
                DAT_544a583c = (float *)(int)ROUND(_DAT_544a5d8c * _DAT_544993b0);
                _DAT_544a5de0 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  _DAT_544a5de0 = _DAT_544a5de0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a587c = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a58f8 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a5884 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a5928 - fVar6 * _DAT_544a5924));
                _DAT_544a58a4 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4));
                DAT_544a588c = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4));
                _DAT_544a58ac =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a5918 * 4));
                DAT_544a58b4 = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a591c * 4));
                _DAT_544a5834 = dVar8;
                DAT_544a5d70 = _DAT_544a5d6c;
                DAT_544a5d88 = _DAT_544a5d84;
                DAT_544a5dc0 = _DAT_544a5dbc;
                DAT_544a5dd0 = _DAT_544a5dcc;
                FUN_544896d3(pfVar13,pfVar12);
                _DAT_544a58e4 = DAT_544a588c;
                DAT_544a5dc8 = DAT_544a5dc8 + _DAT_544a5dcc;
                _DAT_544a5d98 = _DAT_544a5d98 + 1;
                _DAT_544a58e8 = DAT_544a5918 + -1;
                _DAT_544a58e0 = extraout_EDX_03;
                if (_DAT_544a58e8 != 0) {
                  (*DAT_544a5930)();
                  DAT_544a5dc8 = DAT_544a5dc8 + _DAT_544a5dcc;
                  _DAT_544a5d98 = _DAT_544a5d98 + 1;
                }
                _DAT_544a5dcc = DAT_544a5dd0;
                _DAT_544a58ac = DAT_544a58b4;
                _DAT_544a58e8 = DAT_544a591c;
                (*DAT_544a5930)();
                param_4 = DAT_544a58bc;
              }
            }
          }
          else {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a5920 = (int)pfVar16 - (int)pfVar12;
            DAT_544a5918 = (int)pfVar18 - (int)pfVar12;
            uVar17 = DAT_544a5920 - DAT_544a5918;
            fVar4 = (float)DAT_544a5920 * (fVar2 - fVar5) - (float)DAT_544a5918 * (fVar3 - fVar5);
            DAT_544a591c = uVar17;
            if (0.0 <= fVar4) {
              _DAT_544a5894 = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a584c = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a589c = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar4) || (0x18 < DAT_544a5918)) {
                _DAT_544a5924 = (float)DAT_544a5918 * (1.0 / fVar4);
                _DAT_544a5928 = (float)DAT_544a5920 * (1.0 / fVar4);
                _DAT_544a5d60 = pfVar13[6];
                _DAT_544a5d64 = pfVar15[6];
                DAT_544a5d68 = pfVar10[6];
                _DAT_544a5d78 = pfVar13[7];
                _DAT_544a5d7c = pfVar15[7];
                DAT_544a5d80 = pfVar10[7];
                if (_DAT_544a5d4c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d60 - _DAT_544a5d64)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5d68 - _DAT_544a5d64) - (_DAT_544a5d60 - _DAT_544a5d64)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d68 - _DAT_544a5d64));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5d68 <= _DAT_544a5d60) {
                      _DAT_544a5d60 = _DAT_544a5d60 - 1.0;
                    }
                    else {
                      _DAT_544a5d60 = _DAT_544a5d60 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5d64 <= DAT_544a5d68) {
                      DAT_544a5d68 = DAT_544a5d68 - 1.0;
                    }
                    else {
                      DAT_544a5d68 = DAT_544a5d68 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5d60 <= _DAT_544a5d64) {
                      _DAT_544a5d64 = _DAT_544a5d64 - 1.0;
                    }
                    else {
                      _DAT_544a5d64 = _DAT_544a5d64 + 1.0;
                    }
                  }
                }
                if (_DAT_544a5d50 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d78 - _DAT_544a5d7c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5d80 - _DAT_544a5d7c) - (_DAT_544a5d78 - _DAT_544a5d7c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d80 - _DAT_544a5d7c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5d80 <= _DAT_544a5d78) {
                      _DAT_544a5d78 = _DAT_544a5d78 - 1.0;
                    }
                    else {
                      _DAT_544a5d78 = _DAT_544a5d78 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5d7c <= DAT_544a5d80) {
                      DAT_544a5d80 = DAT_544a5d80 - 1.0;
                    }
                    else {
                      DAT_544a5d80 = DAT_544a5d80 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5d78 <= _DAT_544a5d7c) {
                      _DAT_544a5d7c = _DAT_544a5d7c - 1.0;
                    }
                    else {
                      _DAT_544a5d7c = _DAT_544a5d7c + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a5db4 = pfVar15[3];
                _DAT_544a5db0 = pfVar10[3];
                fVar6 = fVar4 * _DAT_544a5d60;
                fVar7 = fVar4 * _DAT_544a5d78;
                _DAT_544a5d64 = _DAT_544a5db4 * _DAT_544a5d64;
                _DAT_544a5d7c = _DAT_544a5db4 * _DAT_544a5d7c;
                _DAT_544a5d60 = _DAT_544a5db0 * DAT_544a5d68;
                _DAT_544a5d78 = _DAT_544a5db0 * DAT_544a5d80;
                _DAT_544a5d6c = fVar6 - _DAT_544a5d60;
                _DAT_544a5d74 =
                     (_DAT_544a5d64 - _DAT_544a5d60) * _DAT_544a5928 - _DAT_544a5d6c * _DAT_544a5924
                ;
                _DAT_544a5d9c = _DAT_544a5d74 * _DAT_544993c0;
                DAT_544a5d70 = (_DAT_544a5d64 - fVar6) * *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a5d6c = _DAT_544a5d6c * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4);
                _DAT_544a5d84 = fVar7 - _DAT_544a5d78;
                _DAT_544a5d8c =
                     (_DAT_544a5d7c - _DAT_544a5d78) * _DAT_544a5928 - _DAT_544a5d84 * _DAT_544a5924
                ;
                _DAT_544a5da0 = _DAT_544a5d8c * _DAT_544993c0;
                DAT_544a5d88 = (_DAT_544a5d7c - fVar7) * *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a5d84 = _DAT_544a5d84 * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4);
                _DAT_544a5dc4 =
                     (_DAT_544a5db4 - _DAT_544a5db0) * _DAT_544a5928 -
                     (fVar4 - _DAT_544a5db0) * _DAT_544a5924;
                _DAT_544a5da4 = _DAT_544a5dc4 * _DAT_544993c0;
                DAT_544a5dc0 = (_DAT_544a5db4 - fVar4) * *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a5dbc =
                     (fVar4 - _DAT_544a5db0) * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4);
                fVar4 = pfVar10[2];
                DAT_544a587c = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a58f8 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a5884 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a5928 - fVar6 * _DAT_544a5924));
                _DAT_544a58a4 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4));
                DAT_544a588c = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4));
                _DAT_544a58ac =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a5918 * 4));
                DAT_544a591c = -uVar17;
                DAT_544a5904 = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar17 * -4))
                ;
                DAT_544a5900 = (int)ROUND(_DAT_544993b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * -4));
                DAT_544a5d68 = _DAT_544a5d60;
                DAT_544a5d80 = _DAT_544a5d78;
                DAT_544a5db8 = _DAT_544a5db0;
                FUN_544896d3(pfVar13,pfVar12);
                _DAT_544a58e4 = DAT_544a588c;
                _DAT_544a5d60 = _DAT_544a5d60 + _DAT_544a5d6c;
                _DAT_544a5d78 = _DAT_544a5d78 + _DAT_544a5d84;
                _DAT_544a5db0 = _DAT_544a5db0 + _DAT_544a5dbc;
                _DAT_544a5d98 = _DAT_544a5d98 + 1;
                _DAT_544a58e8 = DAT_544a5920 + -1;
                _DAT_544a58e0 = extraout_EDX_06;
                if (_DAT_544a58e8 != 0) {
                  (*DAT_544a5934)();
                  _DAT_544a5d60 = _DAT_544a5d60 + _DAT_544a5d6c;
                  _DAT_544a5d78 = _DAT_544a5d78 + _DAT_544a5d84;
                  _DAT_544a5db0 = _DAT_544a5db0 + _DAT_544a5dbc;
                  _DAT_544a5d98 = _DAT_544a5d98 + 1;
                }
                _DAT_544a5d6c = DAT_544a5d70;
                _DAT_544a5d84 = DAT_544a5d88;
                _DAT_544a5dbc = DAT_544a5dc0;
                _DAT_544a58a4 = DAT_544a5904;
                _DAT_544a58e4 = DAT_544a5900;
                _DAT_544a58e8 = DAT_544a591c;
                (*DAT_544a5934)();
                param_4 = DAT_544a58bc;
              }
              else {
                _DAT_544a5924 = (float)DAT_544a5918 * (1.0 / fVar4);
                _DAT_544a5928 = (float)DAT_544a5920 * (1.0 / fVar4);
                _DAT_544a5d60 = pfVar13[6];
                _DAT_544a5d64 = pfVar15[6];
                DAT_544a5d68 = pfVar10[6];
                _DAT_544a5d78 = pfVar13[7];
                _DAT_544a5d7c = pfVar15[7];
                DAT_544a5d80 = pfVar10[7];
                if (_DAT_544a5d4c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d60 - _DAT_544a5d64)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5d68 - _DAT_544a5d64) - (_DAT_544a5d60 - _DAT_544a5d64)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d68 - _DAT_544a5d64));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5d68 <= _DAT_544a5d60) {
                      _DAT_544a5d60 = _DAT_544a5d60 - 1.0;
                    }
                    else {
                      _DAT_544a5d60 = _DAT_544a5d60 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5d64 <= DAT_544a5d68) {
                      DAT_544a5d68 = DAT_544a5d68 - 1.0;
                    }
                    else {
                      DAT_544a5d68 = DAT_544a5d68 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5d60 <= _DAT_544a5d64) {
                      _DAT_544a5d64 = _DAT_544a5d64 - 1.0;
                    }
                    else {
                      _DAT_544a5d64 = _DAT_544a5d64 + 1.0;
                    }
                  }
                }
                if (_DAT_544a5d50 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5d78 - _DAT_544a5d7c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5d80 - _DAT_544a5d7c) - (_DAT_544a5d78 - _DAT_544a5d7c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5d80 - _DAT_544a5d7c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5d80 <= _DAT_544a5d78) {
                      _DAT_544a5d78 = _DAT_544a5d78 - 1.0;
                    }
                    else {
                      _DAT_544a5d78 = _DAT_544a5d78 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5d7c <= DAT_544a5d80) {
                      DAT_544a5d80 = DAT_544a5d80 - 1.0;
                    }
                    else {
                      DAT_544a5d80 = DAT_544a5d80 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5d78 <= _DAT_544a5d7c) {
                      _DAT_544a5d7c = _DAT_544a5d7c - 1.0;
                    }
                    else {
                      _DAT_544a5d7c = _DAT_544a5d7c + 1.0;
                    }
                  }
                }
                _DAT_544a5d74 =
                     (_DAT_544a5d64 - DAT_544a5d68) * _DAT_544a5928 -
                     (_DAT_544a5d60 - DAT_544a5d68) * _DAT_544a5924;
                DAT_544a5d70 = (_DAT_544a5d64 - _DAT_544a5d60) *
                               *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a5d6c =
                     (_DAT_544a5d60 - DAT_544a5d68) * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4);
                _DAT_544a5d8c =
                     (_DAT_544a5d7c - DAT_544a5d80) * _DAT_544a5928 -
                     (_DAT_544a5d78 - DAT_544a5d80) * _DAT_544a5924;
                DAT_544a5d88 = (_DAT_544a5d7c - _DAT_544a5d78) *
                               *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a5d84 =
                     (_DAT_544a5d78 - DAT_544a5d80) * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4);
                _DAT_544a5dc4 =
                     (_DAT_544a5db4 - DAT_544a5db8) * _DAT_544a5928 -
                     (_DAT_544a5db0 - DAT_544a5db8) * _DAT_544a5924;
                DAT_544a5dc0 = (_DAT_544a5db4 - _DAT_544a5db0) *
                               *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a5dbc =
                     (_DAT_544a5db0 - DAT_544a5db8) * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4);
                _DAT_544a5d60 = DAT_544a5d68;
                _DAT_544a5d78 = DAT_544a5d80;
                _DAT_544a5db0 = DAT_544a5db8;
                DAT_544a5834 = (float *)(int)ROUND(DAT_544a5d68 * _DAT_544993b0);
                DAT_544a583c = (float *)(int)ROUND(DAT_544a5d80 * _DAT_544993b0);
                DAT_544a5dc8 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5d6c * _DAT_544993b0);
                DAT_544a583c = (float *)(int)ROUND(_DAT_544a5d84 * _DAT_544993b0);
                _DAT_544a5dcc = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  _DAT_544a5dcc = _DAT_544a5dcc + -0x10000;
                }
                DAT_544a5834 = (float *)(int)ROUND(DAT_544a5d70 * _DAT_544993b0);
                DAT_544a583c = (float *)(int)ROUND(DAT_544a5d88 * _DAT_544993b0);
                DAT_544a5dd0 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  DAT_544a5dd0 = DAT_544a5dd0 + -0x10000;
                }
                DAT_544a5834 = (float *)(int)ROUND(_DAT_544a5d74 * _DAT_544993b0);
                dVar8 = _DAT_544a5834;
                DAT_544a583c = (float *)(int)ROUND(_DAT_544a5d8c * _DAT_544993b0);
                _DAT_544a5de0 = CONCAT22((short)DAT_544a583c,(short)DAT_544a5834);
                if ((short)DAT_544a5834 < 0) {
                  _DAT_544a5de0 = _DAT_544a5de0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a587c = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a58f8 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a5884 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a5928 - fVar6 * _DAT_544a5924));
                _DAT_544a58a4 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4));
                DAT_544a588c = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a5920 * 4));
                _DAT_544a58ac =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a5918 * 4));
                DAT_544a591c = -uVar17;
                DAT_544a5904 = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar17 * -4))
                ;
                DAT_544a5900 = (int)ROUND(_DAT_544993b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * -4));
                _DAT_544a5834 = dVar8;
                FUN_544896d3(pfVar13,pfVar12);
                _DAT_544a58e4 = DAT_544a588c;
                DAT_544a5dc8 = DAT_544a5dc8 + _DAT_544a5dcc;
                _DAT_544a5d98 = _DAT_544a5d98 + 1;
                _DAT_544a58e8 = DAT_544a5920 + -1;
                _DAT_544a58e0 = extraout_EDX_05;
                if (_DAT_544a58e8 != 0) {
                  (*DAT_544a5930)();
                  DAT_544a5dc8 = DAT_544a5dc8 + _DAT_544a5dcc;
                  _DAT_544a5d98 = _DAT_544a5d98 + 1;
                }
                _DAT_544a5dcc = DAT_544a5dd0;
                _DAT_544a58a4 = DAT_544a5904;
                _DAT_544a58e4 = DAT_544a5900;
                _DAT_544a58e8 = DAT_544a591c;
                (*DAT_544a5930)();
                param_4 = DAT_544a58bc;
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


