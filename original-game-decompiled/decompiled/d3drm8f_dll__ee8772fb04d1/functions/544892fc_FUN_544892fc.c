
/* ==== FUN_544892fc @ 544892fc ==== 
 * signature: undefined __stdcall FUN_544892fc(int param_1, int param_2, int param_3, uint * param_4)
 * body: 544892fc-5448c084
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_544892fc(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a4874 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a4878 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a4d40 = *(int **)(param_1 + 0xd0);
    DAT_544a4d90 = DAT_544a4d40[0xc];
    DAT_544a4d44 = *(undefined4 *)(*DAT_544a4d40 + 0x2c);
    _DAT_544a4d4c = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a4d50 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a4d54 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a4d58 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a4de4 = (&PTR_FUN_544a4de8)[_DAT_544a4d58 + _DAT_544a4d54 * 0xc];
    DAT_544a4934 = FUN_5448c0e1;
    DAT_544a4930 = FUN_5448c305;
    DAT_544a4d3c = 0xffffffff;
    DAT_544a48dc = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a48ec = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a48f0 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a48d4 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a48d8 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    _DAT_544a48c0 = CONCAT22(DAT_544a48c0_2,in_FPUControlWord);
    _DAT_544a48c4 = _DAT_544a48c0;
    _DAT_544a48c0 = _DAT_544a48c0 | 0xc00;
    do {
      uVar17 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar17 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a4938 = (float *)((uVar17 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a4874 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a4878 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_544a4938) * (pfVar10[1] - DAT_544a4938[1]) <=
         (*pfVar10 - *DAT_544a4938) * (pfVar13[1] - DAT_544a4938[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a4844 = (double)(pfVar9[1] + _DAT_544a48cc);
      _DAT_544a4834 = (double)(DAT_544a4938[1] + _DAT_544a48cc);
      _DAT_544a483c = (double)(pfVar14[1] + _DAT_544a48cc);
      if ((DAT_544a4834 != DAT_544a483c) || (DAT_544a483c != DAT_544a4844)) {
        if ((((int)DAT_544a4834 < (int)DAT_544a483c) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_544a4938, pfVar12 = DAT_544a483c, pfVar15 = pfVar9,
            pfVar16 = DAT_544a4834, pfVar18 = DAT_544a4844, (int)DAT_544a4844 < (int)DAT_544a483c))
           && ((pfVar10 = DAT_544a4938, pfVar13 = pfVar9, pfVar12 = DAT_544a4834, pfVar15 = pfVar14,
               pfVar16 = DAT_544a4844, pfVar18 = DAT_544a483c,
               (int)DAT_544a4844 <= (int)DAT_544a4834 && ((int)DAT_544a4844 <= (int)DAT_544a483c))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_544a4844;
          pfVar15 = DAT_544a4938;
          pfVar16 = DAT_544a483c;
          pfVar18 = DAT_544a4834;
        }
        DAT_544a48bc = param_4;
        if (pfVar12 == pfVar18) {
          uVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_54489e1c:
          fVar19 = (float10)*pfVar10;
          fVar20 = (float10)*pfVar9;
          if (fVar19 < fVar20) {
            if (uVar17 < 0xc) {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a4d60 = pfVar10[6];
              _DAT_544a4d64 = pfVar9[6];
              DAT_544a4d68 = pfVar15[6];
              _DAT_544a4d78 = pfVar10[7];
              _DAT_544a4d7c = pfVar9[7];
              DAT_544a4d80 = pfVar15[7];
              if (_DAT_544a4d4c != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d60 - _DAT_544a4d64)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a4d68 - _DAT_544a4d64) - (_DAT_544a4d60 - _DAT_544a4d64)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d68 - _DAT_544a4d64));
                if (cVar11 == '\x06') {
                  if (DAT_544a4d68 <= _DAT_544a4d60) {
                    _DAT_544a4d60 = _DAT_544a4d60 - 1.0;
                  }
                  else {
                    _DAT_544a4d60 = _DAT_544a4d60 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4d64 <= DAT_544a4d68) {
                    DAT_544a4d68 = DAT_544a4d68 - 1.0;
                  }
                  else {
                    DAT_544a4d68 = DAT_544a4d68 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a4d60 <= _DAT_544a4d64) {
                    _DAT_544a4d64 = _DAT_544a4d64 - 1.0;
                  }
                  else {
                    _DAT_544a4d64 = _DAT_544a4d64 + 1.0;
                  }
                }
              }
              if (_DAT_544a4d50 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d78 - _DAT_544a4d7c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a4d80 - _DAT_544a4d7c) - (_DAT_544a4d78 - _DAT_544a4d7c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d80 - _DAT_544a4d7c));
                if (cVar11 == '\x06') {
                  if (DAT_544a4d80 <= _DAT_544a4d78) {
                    _DAT_544a4d78 = _DAT_544a4d78 - 1.0;
                  }
                  else {
                    _DAT_544a4d78 = _DAT_544a4d78 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4d7c <= DAT_544a4d80) {
                    DAT_544a4d80 = DAT_544a4d80 - 1.0;
                  }
                  else {
                    DAT_544a4d80 = DAT_544a4d80 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a4d78 <= _DAT_544a4d7c) {
                    _DAT_544a4d7c = _DAT_544a4d7c - 1.0;
                  }
                  else {
                    _DAT_544a4d7c = _DAT_544a4d7c + 1.0;
                  }
                }
              }
              _DAT_544a487c = (double)(pfVar10[2] + (float)_DAT_54498490);
              if (uVar17 != 1) {
                _DAT_544a4d6c =
                     (DAT_544a4d68 - _DAT_544a4d60) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              _DAT_544a4d74 = (float)(((float10)_DAT_544a4d64 - (float10)_DAT_544a4d60) * fVar22);
              if (uVar17 != 1) {
                _DAT_544a4d84 =
                     (DAT_544a4d80 - _DAT_544a4d78) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              _DAT_544a4d8c = (float)(((float10)_DAT_544a4d7c - (float10)_DAT_544a4d78) * fVar22);
              DAT_544a4834 = (float *)(int)ROUND(_DAT_544a4d60 * _DAT_544983b0);
              DAT_544a483c = (float *)(int)ROUND(_DAT_544a4d78 * _DAT_544983b0);
              DAT_544a4dc8 = CONCAT22((short)DAT_544a483c,(short)DAT_544a4834);
              DAT_544a4834 = (float *)(int)ROUND(_DAT_544a4d6c * _DAT_544983b0);
              DAT_544a483c = (float *)(int)ROUND(_DAT_544a4d84 * _DAT_544983b0);
              _DAT_544a4dcc = CONCAT22((short)DAT_544a483c,(short)DAT_544a4834);
              if ((short)DAT_544a4834 < 0) {
                _DAT_544a4dcc = _DAT_544a4dcc + -0x10000;
              }
              DAT_544a4834 = (float *)(int)ROUND(_DAT_544a4d74 * _DAT_544983b0);
              dVar8 = _DAT_544a4834;
              DAT_544a483c = (float *)(int)ROUND(_DAT_544a4d8c * _DAT_544983b0);
              _DAT_544a4de0 = CONCAT22((short)DAT_544a483c,(short)DAT_544a4834);
              if ((short)DAT_544a4834 < 0) {
                _DAT_544a4de0 = _DAT_544a4de0 + -0x10000;
              }
              _DAT_544a4834 = dVar8;
              DAT_544a490c = pfVar12;
              DAT_544a4dd0 = _DAT_544a4dcc;
              fVar22 = (float10)FUN_5448926f(pfVar10,pfVar12);
              _DAT_544a48a4 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544984d8 + uVar17 * 4));
              _DAT_544a48ac =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544984d8 + uVar17 * 4));
              DAT_544a488c = (int)ROUND(_DAT_544983b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar17 * 4));
              _DAT_544a4884 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
              _DAT_544a484c = (double)((float10)_DAT_54498450 + fVar20);
              _DAT_544a489c = (double)((float10)_DAT_54498450 + fVar19);
              _DAT_544a48e4 = DAT_544a488c;
              _DAT_544a48e0 = extraout_EDX_01;
              _DAT_544a48e8 = uVar17;
              (*DAT_544a4930)();
              param_4 = DAT_544a48bc;
            }
            else {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a4d60 = pfVar10[6];
              _DAT_544a4d64 = pfVar9[6];
              DAT_544a4d68 = pfVar15[6];
              _DAT_544a4d78 = pfVar10[7];
              _DAT_544a4d7c = pfVar9[7];
              DAT_544a4d80 = pfVar15[7];
              if (_DAT_544a4d4c != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d60 - _DAT_544a4d64)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a4d68 - _DAT_544a4d64) - (_DAT_544a4d60 - _DAT_544a4d64)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d68 - _DAT_544a4d64));
                if (cVar11 == '\x06') {
                  if (DAT_544a4d68 <= _DAT_544a4d60) {
                    _DAT_544a4d60 = _DAT_544a4d60 - 1.0;
                  }
                  else {
                    _DAT_544a4d60 = _DAT_544a4d60 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4d64 <= DAT_544a4d68) {
                    DAT_544a4d68 = DAT_544a4d68 - 1.0;
                  }
                  else {
                    DAT_544a4d68 = DAT_544a4d68 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a4d60 <= _DAT_544a4d64) {
                    _DAT_544a4d64 = _DAT_544a4d64 - 1.0;
                  }
                  else {
                    _DAT_544a4d64 = _DAT_544a4d64 + 1.0;
                  }
                }
              }
              if (_DAT_544a4d50 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d78 - _DAT_544a4d7c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a4d80 - _DAT_544a4d7c) - (_DAT_544a4d78 - _DAT_544a4d7c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d80 - _DAT_544a4d7c));
                if (cVar11 == '\x06') {
                  if (DAT_544a4d80 <= _DAT_544a4d78) {
                    _DAT_544a4d78 = _DAT_544a4d78 - 1.0;
                  }
                  else {
                    _DAT_544a4d78 = _DAT_544a4d78 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4d7c <= DAT_544a4d80) {
                    DAT_544a4d80 = DAT_544a4d80 - 1.0;
                  }
                  else {
                    DAT_544a4d80 = DAT_544a4d80 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a4d78 <= _DAT_544a4d7c) {
                    _DAT_544a4d7c = _DAT_544a4d7c - 1.0;
                  }
                  else {
                    _DAT_544a4d7c = _DAT_544a4d7c + 1.0;
                  }
                }
              }
              _DAT_544a4db0 = pfVar10[3];
              _DAT_544a4db4 = pfVar9[3];
              DAT_544a4db8 = pfVar15[3];
              _DAT_544a4d60 = _DAT_544a4db0 * _DAT_544a4d60;
              _DAT_544a4d78 = _DAT_544a4db0 * _DAT_544a4d78;
              _DAT_544a4d64 = _DAT_544a4db4 * _DAT_544a4d64;
              _DAT_544a4d7c = _DAT_544a4db4 * _DAT_544a4d7c;
              DAT_544a4d68 = DAT_544a4db8 * DAT_544a4d68;
              DAT_544a4d80 = DAT_544a4db8 * DAT_544a4d80;
              _DAT_544a487c = (double)(pfVar10[2] + (float)_DAT_54498490);
              if (uVar17 != 1) {
                _DAT_544a4d6c =
                     (DAT_544a4d68 - _DAT_544a4d60) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a4d64 - (float10)_DAT_544a4d60) * fVar22;
              _DAT_544a4d74 = (float)fVar21;
              _DAT_544a4d9c = (float)(fVar21 * (float10)_DAT_544983c0);
              if (uVar17 != 1) {
                _DAT_544a4d84 =
                     (DAT_544a4d80 - _DAT_544a4d78) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a4d7c - (float10)_DAT_544a4d78) * fVar22;
              _DAT_544a4d8c = (float)fVar21;
              _DAT_544a4da0 = (float)(fVar21 * (float10)_DAT_544983c0);
              if (uVar17 != 1) {
                _DAT_544a4dbc =
                     (DAT_544a4db8 - _DAT_544a4db0) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              fVar22 = ((float10)_DAT_544a4db4 - (float10)_DAT_544a4db0) * fVar22;
              _DAT_544a4dc4 = (float)fVar22;
              _DAT_544a4da4 = (float)(fVar22 * (float10)_DAT_544983c0);
              DAT_544a490c = pfVar12;
              fVar22 = (float10)FUN_5448926f(pfVar10,pfVar12);
              _DAT_544a48a4 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544984d8 + uVar17 * 4));
              _DAT_544a48ac =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544984d8 + uVar17 * 4));
              DAT_544a488c = (int)ROUND(_DAT_544983b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar17 * 4));
              _DAT_544a4884 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
              _DAT_544a484c = (double)((float10)_DAT_54498450 + fVar20);
              _DAT_544a489c = (double)((float10)_DAT_54498450 + fVar19);
              _DAT_544a48e4 = DAT_544a488c;
              _DAT_544a48e0 = extraout_EDX_02;
              _DAT_544a48e8 = uVar17;
              (*DAT_544a4934)();
              param_4 = DAT_544a48bc;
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
                _DAT_544a4d60 = pfVar13[6];
                _DAT_544a4d64 = pfVar15[6];
                DAT_544a4d68 = pfVar10[6];
                _DAT_544a4d78 = pfVar13[7];
                _DAT_544a4d7c = pfVar15[7];
                DAT_544a4d80 = pfVar10[7];
                if (_DAT_544a4d4c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d60 - _DAT_544a4d64)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4d68 - _DAT_544a4d64) - (_DAT_544a4d60 - _DAT_544a4d64)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d68 - _DAT_544a4d64));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4d68 <= _DAT_544a4d60) {
                      _DAT_544a4d60 = _DAT_544a4d60 - 1.0;
                    }
                    else {
                      _DAT_544a4d60 = _DAT_544a4d60 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4d64 <= DAT_544a4d68) {
                      DAT_544a4d68 = DAT_544a4d68 - 1.0;
                    }
                    else {
                      DAT_544a4d68 = DAT_544a4d68 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4d60 <= _DAT_544a4d64) {
                      _DAT_544a4d64 = _DAT_544a4d64 - 1.0;
                    }
                    else {
                      _DAT_544a4d64 = _DAT_544a4d64 + 1.0;
                    }
                  }
                }
                if (_DAT_544a4d50 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d78 - _DAT_544a4d7c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4d80 - _DAT_544a4d7c) - (_DAT_544a4d78 - _DAT_544a4d7c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d80 - _DAT_544a4d7c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4d80 <= _DAT_544a4d78) {
                      _DAT_544a4d78 = _DAT_544a4d78 - 1.0;
                    }
                    else {
                      _DAT_544a4d78 = _DAT_544a4d78 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4d7c <= DAT_544a4d80) {
                      DAT_544a4d80 = DAT_544a4d80 - 1.0;
                    }
                    else {
                      DAT_544a4d80 = DAT_544a4d80 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4d78 <= _DAT_544a4d7c) {
                      _DAT_544a4d7c = _DAT_544a4d7c - 1.0;
                    }
                    else {
                      _DAT_544a4d7c = _DAT_544a4d7c + 1.0;
                    }
                  }
                }
                DAT_544a48f8 = (int)ROUND(_DAT_544983b4 * pfVar10[2]);
                _DAT_544a487c = (double)(pfVar13[2] + (float)_DAT_54498490);
                if (uVar17 != 1) {
                  _DAT_544a4d6c =
                       (_DAT_544a4d60 - DAT_544a4d68) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                _DAT_544a4d74 = (float)(((float10)_DAT_544a4d64 - (float10)_DAT_544a4d60) * fVar22);
                if (uVar17 != 1) {
                  _DAT_544a4d84 =
                       (_DAT_544a4d78 - DAT_544a4d80) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                _DAT_544a4d8c = (float)(((float10)_DAT_544a4d7c - (float10)_DAT_544a4d78) * fVar22);
                _DAT_544a4d60 = DAT_544a4d68;
                _DAT_544a4d78 = DAT_544a4d80;
                DAT_544a4834 = (float *)(int)ROUND(DAT_544a4d68 * _DAT_544983b0);
                DAT_544a483c = (float *)(int)ROUND(DAT_544a4d80 * _DAT_544983b0);
                DAT_544a4dc8 = CONCAT22((short)DAT_544a483c,(short)DAT_544a4834);
                DAT_544a4834 = (float *)(int)ROUND(_DAT_544a4d6c * _DAT_544983b0);
                DAT_544a483c = (float *)(int)ROUND(_DAT_544a4d84 * _DAT_544983b0);
                _DAT_544a4dcc = CONCAT22((short)DAT_544a483c,(short)DAT_544a4834);
                if ((short)DAT_544a4834 < 0) {
                  _DAT_544a4dcc = _DAT_544a4dcc + -0x10000;
                }
                DAT_544a4834 = (float *)(int)ROUND(_DAT_544a4d74 * _DAT_544983b0);
                dVar8 = _DAT_544a4834;
                DAT_544a483c = (float *)(int)ROUND(_DAT_544a4d8c * _DAT_544983b0);
                _DAT_544a4de0 = CONCAT22((short)DAT_544a483c,(short)DAT_544a4834);
                if ((short)DAT_544a4834 < 0) {
                  _DAT_544a4de0 = _DAT_544a4de0 + -0x10000;
                }
                _DAT_544a4834 = dVar8;
                DAT_544a490c = pfVar12;
                DAT_544a4dd0 = _DAT_544a4dcc;
                fVar22 = (float10)FUN_5448926f(pfVar13,pfVar12);
                fVar21 = (float10)*pfVar10;
                _DAT_544a4894 = (double)((float10)_DAT_54498450 + fVar21);
                _DAT_544a48a4 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544984d8 + uVar17 * 4))
                ;
                _DAT_544a48ac =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544984d8 + uVar17 * 4))
                ;
                DAT_544a488c = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544984d8 + uVar17 * 4));
                _DAT_544a4884 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
                _DAT_544a484c = (double)((float10)_DAT_54498450 + fVar20);
                _DAT_544a489c = (double)((float10)_DAT_54498450 + fVar19);
                _DAT_544a48e4 = DAT_544a488c;
                _DAT_544a48e0 = extraout_EDX;
                _DAT_544a48e8 = uVar17;
                (*DAT_544a4930)();
                param_4 = DAT_544a48bc;
              }
              else {
                fVar22 = (float10)1 / (fVar20 - fVar19);
                _DAT_544a4d60 = pfVar13[6];
                _DAT_544a4d64 = pfVar15[6];
                DAT_544a4d68 = pfVar10[6];
                _DAT_544a4d78 = pfVar13[7];
                _DAT_544a4d7c = pfVar15[7];
                DAT_544a4d80 = pfVar10[7];
                if (_DAT_544a4d4c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d60 - _DAT_544a4d64)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4d68 - _DAT_544a4d64) - (_DAT_544a4d60 - _DAT_544a4d64)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d68 - _DAT_544a4d64));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4d68 <= _DAT_544a4d60) {
                      _DAT_544a4d60 = _DAT_544a4d60 - 1.0;
                    }
                    else {
                      _DAT_544a4d60 = _DAT_544a4d60 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4d64 <= DAT_544a4d68) {
                      DAT_544a4d68 = DAT_544a4d68 - 1.0;
                    }
                    else {
                      DAT_544a4d68 = DAT_544a4d68 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4d60 <= _DAT_544a4d64) {
                      _DAT_544a4d64 = _DAT_544a4d64 - 1.0;
                    }
                    else {
                      _DAT_544a4d64 = _DAT_544a4d64 + 1.0;
                    }
                  }
                }
                if (_DAT_544a4d50 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d78 - _DAT_544a4d7c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4d80 - _DAT_544a4d7c) - (_DAT_544a4d78 - _DAT_544a4d7c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d80 - _DAT_544a4d7c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4d80 <= _DAT_544a4d78) {
                      _DAT_544a4d78 = _DAT_544a4d78 - 1.0;
                    }
                    else {
                      _DAT_544a4d78 = _DAT_544a4d78 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4d7c <= DAT_544a4d80) {
                      DAT_544a4d80 = DAT_544a4d80 - 1.0;
                    }
                    else {
                      DAT_544a4d80 = DAT_544a4d80 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4d78 <= _DAT_544a4d7c) {
                      _DAT_544a4d7c = _DAT_544a4d7c - 1.0;
                    }
                    else {
                      _DAT_544a4d7c = _DAT_544a4d7c + 1.0;
                    }
                  }
                }
                fVar5 = pfVar13[3];
                _DAT_544a4db4 = pfVar15[3];
                _DAT_544a4db0 = pfVar10[3];
                fVar2 = fVar5 * _DAT_544a4d60;
                fVar3 = fVar5 * _DAT_544a4d78;
                _DAT_544a4d64 = _DAT_544a4db4 * _DAT_544a4d64;
                _DAT_544a4d7c = _DAT_544a4db4 * _DAT_544a4d7c;
                _DAT_544a4d60 = _DAT_544a4db0 * DAT_544a4d68;
                _DAT_544a4d78 = _DAT_544a4db0 * DAT_544a4d80;
                DAT_544a48f8 = (int)ROUND(_DAT_544983b4 * pfVar10[2]);
                _DAT_544a487c = (double)(pfVar13[2] + (float)_DAT_54498490);
                if (uVar17 != 1) {
                  _DAT_544a4d6c = (fVar2 - _DAT_544a4d60) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a4d64 - (float10)fVar2) * fVar22;
                _DAT_544a4d74 = (float)fVar21;
                _DAT_544a4d9c = (float)(fVar21 * (float10)_DAT_544983c0);
                if (uVar17 != 1) {
                  _DAT_544a4d84 = (fVar3 - _DAT_544a4d78) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a4d7c - (float10)fVar3) * fVar22;
                _DAT_544a4d8c = (float)fVar21;
                _DAT_544a4da0 = (float)(fVar21 * (float10)_DAT_544983c0);
                if (uVar17 != 1) {
                  _DAT_544a4dbc = (fVar5 - _DAT_544a4db0) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                fVar22 = ((float10)_DAT_544a4db4 - (float10)fVar5) * fVar22;
                _DAT_544a4dc4 = (float)fVar22;
                _DAT_544a4da4 = (float)(fVar22 * (float10)_DAT_544983c0);
                DAT_544a490c = pfVar12;
                DAT_544a4d68 = _DAT_544a4d60;
                DAT_544a4d80 = _DAT_544a4d78;
                DAT_544a4db8 = _DAT_544a4db0;
                fVar22 = (float10)FUN_5448926f(pfVar13,pfVar12);
                fVar21 = (float10)*pfVar10;
                _DAT_544a4894 = (double)((float10)_DAT_54498450 + fVar21);
                _DAT_544a48a4 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544984d8 + uVar17 * 4))
                ;
                _DAT_544a48ac =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544984d8 + uVar17 * 4))
                ;
                DAT_544a488c = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544984d8 + uVar17 * 4));
                _DAT_544a4884 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
                _DAT_544a484c = (double)((float10)_DAT_54498450 + fVar20);
                _DAT_544a489c = (double)((float10)_DAT_54498450 + fVar19);
                _DAT_544a48e4 = DAT_544a488c;
                _DAT_544a48e0 = extraout_EDX_00;
                _DAT_544a48e8 = uVar17;
                (*DAT_544a4934)();
                param_4 = DAT_544a48bc;
              }
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            uVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_54489e1c;
          }
          DAT_544a4908 = pfVar12;
          DAT_544a490c = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a4920 = (int)pfVar16 - (int)pfVar12;
            DAT_544a4918 = (int)pfVar18 - (int)pfVar12;
            DAT_544a491c = DAT_544a4920 - DAT_544a4918;
            fVar4 = (float)DAT_544a4920 * (fVar2 - fVar5) - (float)DAT_544a4918 * (fVar3 - fVar5);
            if (0.0 <= fVar4) {
              _DAT_544a4894 = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a484c = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a489c = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar4) || (0x18 < DAT_544a4920)) {
                _DAT_544a4924 = (float)DAT_544a4918 * (1.0 / fVar4);
                _DAT_544a4928 = (float)DAT_544a4920 * (1.0 / fVar4);
                _DAT_544a4d60 = pfVar13[6];
                _DAT_544a4d64 = pfVar15[6];
                DAT_544a4d68 = pfVar10[6];
                _DAT_544a4d78 = pfVar13[7];
                _DAT_544a4d7c = pfVar15[7];
                DAT_544a4d80 = pfVar10[7];
                if (_DAT_544a4d4c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d60 - _DAT_544a4d64)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4d68 - _DAT_544a4d64) - (_DAT_544a4d60 - _DAT_544a4d64)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d68 - _DAT_544a4d64));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4d68 <= _DAT_544a4d60) {
                      _DAT_544a4d60 = _DAT_544a4d60 - 1.0;
                    }
                    else {
                      _DAT_544a4d60 = _DAT_544a4d60 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4d64 <= DAT_544a4d68) {
                      DAT_544a4d68 = DAT_544a4d68 - 1.0;
                    }
                    else {
                      DAT_544a4d68 = DAT_544a4d68 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4d60 <= _DAT_544a4d64) {
                      _DAT_544a4d64 = _DAT_544a4d64 - 1.0;
                    }
                    else {
                      _DAT_544a4d64 = _DAT_544a4d64 + 1.0;
                    }
                  }
                }
                if (_DAT_544a4d50 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d78 - _DAT_544a4d7c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4d80 - _DAT_544a4d7c) - (_DAT_544a4d78 - _DAT_544a4d7c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d80 - _DAT_544a4d7c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4d80 <= _DAT_544a4d78) {
                      _DAT_544a4d78 = _DAT_544a4d78 - 1.0;
                    }
                    else {
                      _DAT_544a4d78 = _DAT_544a4d78 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4d7c <= DAT_544a4d80) {
                      DAT_544a4d80 = DAT_544a4d80 - 1.0;
                    }
                    else {
                      DAT_544a4d80 = DAT_544a4d80 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4d78 <= _DAT_544a4d7c) {
                      _DAT_544a4d7c = _DAT_544a4d7c - 1.0;
                    }
                    else {
                      _DAT_544a4d7c = _DAT_544a4d7c + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a4db4 = pfVar15[3];
                _DAT_544a4db0 = pfVar10[3];
                _DAT_544a4d6c = fVar4 * _DAT_544a4d60;
                _DAT_544a4d84 = fVar4 * _DAT_544a4d78;
                _DAT_544a4d64 = _DAT_544a4db4 * _DAT_544a4d64;
                _DAT_544a4d7c = _DAT_544a4db4 * _DAT_544a4d7c;
                _DAT_544a4d60 = _DAT_544a4db0 * DAT_544a4d68;
                _DAT_544a4d78 = _DAT_544a4db0 * DAT_544a4d80;
                _DAT_544a4d6c = _DAT_544a4d6c - _DAT_544a4d60;
                _DAT_544a4d74 =
                     (_DAT_544a4d64 - _DAT_544a4d60) * _DAT_544a4928 - _DAT_544a4d6c * _DAT_544a4924
                ;
                _DAT_544a4d9c = _DAT_544a4d74 * _DAT_544983c0;
                _DAT_544a4d6c = _DAT_544a4d6c * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4);
                _DAT_544a4d84 = _DAT_544a4d84 - _DAT_544a4d78;
                _DAT_544a4d8c =
                     (_DAT_544a4d7c - _DAT_544a4d78) * _DAT_544a4928 - _DAT_544a4d84 * _DAT_544a4924
                ;
                _DAT_544a4da0 = _DAT_544a4d8c * _DAT_544983c0;
                _DAT_544a4d84 = _DAT_544a4d84 * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4);
                _DAT_544a4dc4 =
                     (_DAT_544a4db4 - _DAT_544a4db0) * _DAT_544a4928 -
                     (fVar4 - _DAT_544a4db0) * _DAT_544a4924;
                _DAT_544a4da4 = _DAT_544a4dc4 * _DAT_544983c0;
                _DAT_544a4dbc =
                     (fVar4 - _DAT_544a4db0) * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4);
                fVar4 = pfVar10[2];
                DAT_544a487c = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
                DAT_544a48f8 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a4884 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a4928 - fVar6 * _DAT_544a4924));
                _DAT_544a48a4 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4));
                DAT_544a488c = (int)ROUND(_DAT_544983b4 *
                                          fVar6 * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4));
                _DAT_544a48ac =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a4918 * 4));
                DAT_544a48b4 = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a491c * 4));
                DAT_544a4d68 = _DAT_544a4d60;
                DAT_544a4d70 = _DAT_544a4d6c;
                DAT_544a4d80 = _DAT_544a4d78;
                DAT_544a4d88 = _DAT_544a4d84;
                DAT_544a4db8 = _DAT_544a4db0;
                DAT_544a4dc0 = _DAT_544a4dbc;
                FUN_5448926f(pfVar13,pfVar12);
                _DAT_544a48e4 = DAT_544a488c;
                _DAT_544a4d60 = _DAT_544a4d60 + _DAT_544a4d6c;
                _DAT_544a4d78 = _DAT_544a4d78 + _DAT_544a4d84;
                _DAT_544a4db0 = _DAT_544a4db0 + _DAT_544a4dbc;
                _DAT_544a4d98 = _DAT_544a4d98 + 1;
                _DAT_544a48e8 = DAT_544a4918 + -1;
                _DAT_544a48e0 = extraout_EDX_04;
                if (_DAT_544a48e8 != 0) {
                  (*DAT_544a4934)();
                  _DAT_544a4d60 = _DAT_544a4d60 + _DAT_544a4d6c;
                  _DAT_544a4d78 = _DAT_544a4d78 + _DAT_544a4d84;
                  _DAT_544a4db0 = _DAT_544a4db0 + _DAT_544a4dbc;
                  _DAT_544a4d98 = _DAT_544a4d98 + 1;
                }
                _DAT_544a4d6c = DAT_544a4d70;
                _DAT_544a4d84 = DAT_544a4d88;
                _DAT_544a4dbc = DAT_544a4dc0;
                _DAT_544a48ac = DAT_544a48b4;
                _DAT_544a48e8 = DAT_544a491c;
                (*DAT_544a4934)();
                param_4 = DAT_544a48bc;
              }
              else {
                _DAT_544a4924 = (float)DAT_544a4918 * (1.0 / fVar4);
                _DAT_544a4928 = (float)DAT_544a4920 * (1.0 / fVar4);
                _DAT_544a4d60 = pfVar13[6];
                _DAT_544a4d64 = pfVar15[6];
                DAT_544a4d68 = pfVar10[6];
                _DAT_544a4d78 = pfVar13[7];
                _DAT_544a4d7c = pfVar15[7];
                DAT_544a4d80 = pfVar10[7];
                if (_DAT_544a4d4c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d60 - _DAT_544a4d64)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4d68 - _DAT_544a4d64) - (_DAT_544a4d60 - _DAT_544a4d64)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d68 - _DAT_544a4d64));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4d68 <= _DAT_544a4d60) {
                      _DAT_544a4d60 = _DAT_544a4d60 - 1.0;
                    }
                    else {
                      _DAT_544a4d60 = _DAT_544a4d60 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4d64 <= DAT_544a4d68) {
                      DAT_544a4d68 = DAT_544a4d68 - 1.0;
                    }
                    else {
                      DAT_544a4d68 = DAT_544a4d68 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4d60 <= _DAT_544a4d64) {
                      _DAT_544a4d64 = _DAT_544a4d64 - 1.0;
                    }
                    else {
                      _DAT_544a4d64 = _DAT_544a4d64 + 1.0;
                    }
                  }
                }
                if (_DAT_544a4d50 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d78 - _DAT_544a4d7c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4d80 - _DAT_544a4d7c) - (_DAT_544a4d78 - _DAT_544a4d7c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d80 - _DAT_544a4d7c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4d80 <= _DAT_544a4d78) {
                      _DAT_544a4d78 = _DAT_544a4d78 - 1.0;
                    }
                    else {
                      _DAT_544a4d78 = _DAT_544a4d78 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4d7c <= DAT_544a4d80) {
                      DAT_544a4d80 = DAT_544a4d80 - 1.0;
                    }
                    else {
                      DAT_544a4d80 = DAT_544a4d80 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4d78 <= _DAT_544a4d7c) {
                      _DAT_544a4d7c = _DAT_544a4d7c - 1.0;
                    }
                    else {
                      _DAT_544a4d7c = _DAT_544a4d7c + 1.0;
                    }
                  }
                }
                _DAT_544a4d74 =
                     (_DAT_544a4d64 - DAT_544a4d68) * _DAT_544a4928 -
                     (_DAT_544a4d60 - DAT_544a4d68) * _DAT_544a4924;
                _DAT_544a4d6c =
                     (_DAT_544a4d60 - DAT_544a4d68) * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4);
                _DAT_544a4d8c =
                     (_DAT_544a4d7c - DAT_544a4d80) * _DAT_544a4928 -
                     (_DAT_544a4d78 - DAT_544a4d80) * _DAT_544a4924;
                _DAT_544a4d84 =
                     (_DAT_544a4d78 - DAT_544a4d80) * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4);
                _DAT_544a4dc4 =
                     (_DAT_544a4db4 - DAT_544a4db8) * _DAT_544a4928 -
                     (_DAT_544a4db0 - DAT_544a4db8) * _DAT_544a4924;
                _DAT_544a4dbc =
                     (_DAT_544a4db0 - DAT_544a4db8) * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4);
                _DAT_544a4d60 = DAT_544a4d68;
                _DAT_544a4d78 = DAT_544a4d80;
                _DAT_544a4db0 = DAT_544a4db8;
                DAT_544a4834 = (float *)(int)ROUND(DAT_544a4d68 * _DAT_544983b0);
                DAT_544a483c = (float *)(int)ROUND(DAT_544a4d80 * _DAT_544983b0);
                DAT_544a4dc8 = CONCAT22((short)DAT_544a483c,(short)DAT_544a4834);
                DAT_544a4834 = (float *)(int)ROUND(_DAT_544a4d6c * _DAT_544983b0);
                DAT_544a483c = (float *)(int)ROUND(_DAT_544a4d84 * _DAT_544983b0);
                _DAT_544a4dcc = CONCAT22((short)DAT_544a483c,(short)DAT_544a4834);
                if ((short)DAT_544a4834 < 0) {
                  _DAT_544a4dcc = _DAT_544a4dcc + -0x10000;
                }
                DAT_544a4834 = (float *)(int)ROUND(_DAT_544a4d74 * _DAT_544983b0);
                dVar8 = _DAT_544a4834;
                DAT_544a483c = (float *)(int)ROUND(_DAT_544a4d8c * _DAT_544983b0);
                _DAT_544a4de0 = CONCAT22((short)DAT_544a483c,(short)DAT_544a4834);
                if ((short)DAT_544a4834 < 0) {
                  _DAT_544a4de0 = _DAT_544a4de0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a487c = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
                DAT_544a48f8 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a4884 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a4928 - fVar6 * _DAT_544a4924));
                _DAT_544a48a4 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4));
                DAT_544a488c = (int)ROUND(_DAT_544983b4 *
                                          fVar6 * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4));
                _DAT_544a48ac =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a4918 * 4));
                DAT_544a48b4 = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a491c * 4));
                _DAT_544a4834 = dVar8;
                DAT_544a4d70 = _DAT_544a4d6c;
                DAT_544a4d88 = _DAT_544a4d84;
                DAT_544a4dc0 = _DAT_544a4dbc;
                DAT_544a4dd0 = _DAT_544a4dcc;
                FUN_5448926f(pfVar13,pfVar12);
                _DAT_544a48e4 = DAT_544a488c;
                DAT_544a4dc8 = DAT_544a4dc8 + _DAT_544a4dcc;
                _DAT_544a4d98 = _DAT_544a4d98 + 1;
                _DAT_544a48e8 = DAT_544a4918 + -1;
                _DAT_544a48e0 = extraout_EDX_03;
                if (_DAT_544a48e8 != 0) {
                  (*DAT_544a4930)();
                  DAT_544a4dc8 = DAT_544a4dc8 + _DAT_544a4dcc;
                  _DAT_544a4d98 = _DAT_544a4d98 + 1;
                }
                _DAT_544a4dcc = DAT_544a4dd0;
                _DAT_544a48ac = DAT_544a48b4;
                _DAT_544a48e8 = DAT_544a491c;
                (*DAT_544a4930)();
                param_4 = DAT_544a48bc;
              }
            }
          }
          else {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a4920 = (int)pfVar16 - (int)pfVar12;
            DAT_544a4918 = (int)pfVar18 - (int)pfVar12;
            uVar17 = DAT_544a4920 - DAT_544a4918;
            fVar4 = (float)DAT_544a4920 * (fVar2 - fVar5) - (float)DAT_544a4918 * (fVar3 - fVar5);
            DAT_544a491c = uVar17;
            if (0.0 <= fVar4) {
              _DAT_544a4894 = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a484c = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a489c = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar4) || (0x18 < DAT_544a4918)) {
                _DAT_544a4924 = (float)DAT_544a4918 * (1.0 / fVar4);
                _DAT_544a4928 = (float)DAT_544a4920 * (1.0 / fVar4);
                _DAT_544a4d60 = pfVar13[6];
                _DAT_544a4d64 = pfVar15[6];
                DAT_544a4d68 = pfVar10[6];
                _DAT_544a4d78 = pfVar13[7];
                _DAT_544a4d7c = pfVar15[7];
                DAT_544a4d80 = pfVar10[7];
                if (_DAT_544a4d4c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d60 - _DAT_544a4d64)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4d68 - _DAT_544a4d64) - (_DAT_544a4d60 - _DAT_544a4d64)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d68 - _DAT_544a4d64));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4d68 <= _DAT_544a4d60) {
                      _DAT_544a4d60 = _DAT_544a4d60 - 1.0;
                    }
                    else {
                      _DAT_544a4d60 = _DAT_544a4d60 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4d64 <= DAT_544a4d68) {
                      DAT_544a4d68 = DAT_544a4d68 - 1.0;
                    }
                    else {
                      DAT_544a4d68 = DAT_544a4d68 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4d60 <= _DAT_544a4d64) {
                      _DAT_544a4d64 = _DAT_544a4d64 - 1.0;
                    }
                    else {
                      _DAT_544a4d64 = _DAT_544a4d64 + 1.0;
                    }
                  }
                }
                if (_DAT_544a4d50 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d78 - _DAT_544a4d7c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4d80 - _DAT_544a4d7c) - (_DAT_544a4d78 - _DAT_544a4d7c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d80 - _DAT_544a4d7c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4d80 <= _DAT_544a4d78) {
                      _DAT_544a4d78 = _DAT_544a4d78 - 1.0;
                    }
                    else {
                      _DAT_544a4d78 = _DAT_544a4d78 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4d7c <= DAT_544a4d80) {
                      DAT_544a4d80 = DAT_544a4d80 - 1.0;
                    }
                    else {
                      DAT_544a4d80 = DAT_544a4d80 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4d78 <= _DAT_544a4d7c) {
                      _DAT_544a4d7c = _DAT_544a4d7c - 1.0;
                    }
                    else {
                      _DAT_544a4d7c = _DAT_544a4d7c + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a4db4 = pfVar15[3];
                _DAT_544a4db0 = pfVar10[3];
                fVar6 = fVar4 * _DAT_544a4d60;
                fVar7 = fVar4 * _DAT_544a4d78;
                _DAT_544a4d64 = _DAT_544a4db4 * _DAT_544a4d64;
                _DAT_544a4d7c = _DAT_544a4db4 * _DAT_544a4d7c;
                _DAT_544a4d60 = _DAT_544a4db0 * DAT_544a4d68;
                _DAT_544a4d78 = _DAT_544a4db0 * DAT_544a4d80;
                _DAT_544a4d6c = fVar6 - _DAT_544a4d60;
                _DAT_544a4d74 =
                     (_DAT_544a4d64 - _DAT_544a4d60) * _DAT_544a4928 - _DAT_544a4d6c * _DAT_544a4924
                ;
                _DAT_544a4d9c = _DAT_544a4d74 * _DAT_544983c0;
                DAT_544a4d70 = (_DAT_544a4d64 - fVar6) * *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a4d6c = _DAT_544a4d6c * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4);
                _DAT_544a4d84 = fVar7 - _DAT_544a4d78;
                _DAT_544a4d8c =
                     (_DAT_544a4d7c - _DAT_544a4d78) * _DAT_544a4928 - _DAT_544a4d84 * _DAT_544a4924
                ;
                _DAT_544a4da0 = _DAT_544a4d8c * _DAT_544983c0;
                DAT_544a4d88 = (_DAT_544a4d7c - fVar7) * *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a4d84 = _DAT_544a4d84 * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4);
                _DAT_544a4dc4 =
                     (_DAT_544a4db4 - _DAT_544a4db0) * _DAT_544a4928 -
                     (fVar4 - _DAT_544a4db0) * _DAT_544a4924;
                _DAT_544a4da4 = _DAT_544a4dc4 * _DAT_544983c0;
                DAT_544a4dc0 = (_DAT_544a4db4 - fVar4) * *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a4dbc =
                     (fVar4 - _DAT_544a4db0) * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4);
                fVar4 = pfVar10[2];
                DAT_544a487c = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
                DAT_544a48f8 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a4884 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a4928 - fVar6 * _DAT_544a4924));
                _DAT_544a48a4 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4));
                DAT_544a488c = (int)ROUND(_DAT_544983b4 *
                                          fVar6 * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4));
                _DAT_544a48ac =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a4918 * 4));
                DAT_544a491c = -uVar17;
                DAT_544a4904 = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar17 * -4))
                ;
                DAT_544a4900 = (int)ROUND(_DAT_544983b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544984d8 + uVar17 * -4));
                DAT_544a4d68 = _DAT_544a4d60;
                DAT_544a4d80 = _DAT_544a4d78;
                DAT_544a4db8 = _DAT_544a4db0;
                FUN_5448926f(pfVar13,pfVar12);
                _DAT_544a48e4 = DAT_544a488c;
                _DAT_544a4d60 = _DAT_544a4d60 + _DAT_544a4d6c;
                _DAT_544a4d78 = _DAT_544a4d78 + _DAT_544a4d84;
                _DAT_544a4db0 = _DAT_544a4db0 + _DAT_544a4dbc;
                _DAT_544a4d98 = _DAT_544a4d98 + 1;
                _DAT_544a48e8 = DAT_544a4920 + -1;
                _DAT_544a48e0 = extraout_EDX_06;
                if (_DAT_544a48e8 != 0) {
                  (*DAT_544a4934)();
                  _DAT_544a4d60 = _DAT_544a4d60 + _DAT_544a4d6c;
                  _DAT_544a4d78 = _DAT_544a4d78 + _DAT_544a4d84;
                  _DAT_544a4db0 = _DAT_544a4db0 + _DAT_544a4dbc;
                  _DAT_544a4d98 = _DAT_544a4d98 + 1;
                }
                _DAT_544a4d6c = DAT_544a4d70;
                _DAT_544a4d84 = DAT_544a4d88;
                _DAT_544a4dbc = DAT_544a4dc0;
                _DAT_544a48a4 = DAT_544a4904;
                _DAT_544a48e4 = DAT_544a4900;
                _DAT_544a48e8 = DAT_544a491c;
                (*DAT_544a4934)();
                param_4 = DAT_544a48bc;
              }
              else {
                _DAT_544a4924 = (float)DAT_544a4918 * (1.0 / fVar4);
                _DAT_544a4928 = (float)DAT_544a4920 * (1.0 / fVar4);
                _DAT_544a4d60 = pfVar13[6];
                _DAT_544a4d64 = pfVar15[6];
                DAT_544a4d68 = pfVar10[6];
                _DAT_544a4d78 = pfVar13[7];
                _DAT_544a4d7c = pfVar15[7];
                DAT_544a4d80 = pfVar10[7];
                if (_DAT_544a4d4c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d60 - _DAT_544a4d64)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4d68 - _DAT_544a4d64) - (_DAT_544a4d60 - _DAT_544a4d64)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d68 - _DAT_544a4d64));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4d68 <= _DAT_544a4d60) {
                      _DAT_544a4d60 = _DAT_544a4d60 - 1.0;
                    }
                    else {
                      _DAT_544a4d60 = _DAT_544a4d60 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4d64 <= DAT_544a4d68) {
                      DAT_544a4d68 = DAT_544a4d68 - 1.0;
                    }
                    else {
                      DAT_544a4d68 = DAT_544a4d68 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4d60 <= _DAT_544a4d64) {
                      _DAT_544a4d64 = _DAT_544a4d64 - 1.0;
                    }
                    else {
                      _DAT_544a4d64 = _DAT_544a4d64 + 1.0;
                    }
                  }
                }
                if (_DAT_544a4d50 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4d78 - _DAT_544a4d7c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4d80 - _DAT_544a4d7c) - (_DAT_544a4d78 - _DAT_544a4d7c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4d80 - _DAT_544a4d7c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4d80 <= _DAT_544a4d78) {
                      _DAT_544a4d78 = _DAT_544a4d78 - 1.0;
                    }
                    else {
                      _DAT_544a4d78 = _DAT_544a4d78 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4d7c <= DAT_544a4d80) {
                      DAT_544a4d80 = DAT_544a4d80 - 1.0;
                    }
                    else {
                      DAT_544a4d80 = DAT_544a4d80 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4d78 <= _DAT_544a4d7c) {
                      _DAT_544a4d7c = _DAT_544a4d7c - 1.0;
                    }
                    else {
                      _DAT_544a4d7c = _DAT_544a4d7c + 1.0;
                    }
                  }
                }
                _DAT_544a4d74 =
                     (_DAT_544a4d64 - DAT_544a4d68) * _DAT_544a4928 -
                     (_DAT_544a4d60 - DAT_544a4d68) * _DAT_544a4924;
                DAT_544a4d70 = (_DAT_544a4d64 - _DAT_544a4d60) *
                               *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a4d6c =
                     (_DAT_544a4d60 - DAT_544a4d68) * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4);
                _DAT_544a4d8c =
                     (_DAT_544a4d7c - DAT_544a4d80) * _DAT_544a4928 -
                     (_DAT_544a4d78 - DAT_544a4d80) * _DAT_544a4924;
                DAT_544a4d88 = (_DAT_544a4d7c - _DAT_544a4d78) *
                               *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a4d84 =
                     (_DAT_544a4d78 - DAT_544a4d80) * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4);
                _DAT_544a4dc4 =
                     (_DAT_544a4db4 - DAT_544a4db8) * _DAT_544a4928 -
                     (_DAT_544a4db0 - DAT_544a4db8) * _DAT_544a4924;
                DAT_544a4dc0 = (_DAT_544a4db4 - _DAT_544a4db0) *
                               *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a4dbc =
                     (_DAT_544a4db0 - DAT_544a4db8) * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4);
                _DAT_544a4d60 = DAT_544a4d68;
                _DAT_544a4d78 = DAT_544a4d80;
                _DAT_544a4db0 = DAT_544a4db8;
                DAT_544a4834 = (float *)(int)ROUND(DAT_544a4d68 * _DAT_544983b0);
                DAT_544a483c = (float *)(int)ROUND(DAT_544a4d80 * _DAT_544983b0);
                DAT_544a4dc8 = CONCAT22((short)DAT_544a483c,(short)DAT_544a4834);
                DAT_544a4834 = (float *)(int)ROUND(_DAT_544a4d6c * _DAT_544983b0);
                DAT_544a483c = (float *)(int)ROUND(_DAT_544a4d84 * _DAT_544983b0);
                _DAT_544a4dcc = CONCAT22((short)DAT_544a483c,(short)DAT_544a4834);
                if ((short)DAT_544a4834 < 0) {
                  _DAT_544a4dcc = _DAT_544a4dcc + -0x10000;
                }
                DAT_544a4834 = (float *)(int)ROUND(DAT_544a4d70 * _DAT_544983b0);
                DAT_544a483c = (float *)(int)ROUND(DAT_544a4d88 * _DAT_544983b0);
                DAT_544a4dd0 = CONCAT22((short)DAT_544a483c,(short)DAT_544a4834);
                if ((short)DAT_544a4834 < 0) {
                  DAT_544a4dd0 = DAT_544a4dd0 + -0x10000;
                }
                DAT_544a4834 = (float *)(int)ROUND(_DAT_544a4d74 * _DAT_544983b0);
                dVar8 = _DAT_544a4834;
                DAT_544a483c = (float *)(int)ROUND(_DAT_544a4d8c * _DAT_544983b0);
                _DAT_544a4de0 = CONCAT22((short)DAT_544a483c,(short)DAT_544a4834);
                if ((short)DAT_544a4834 < 0) {
                  _DAT_544a4de0 = _DAT_544a4de0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a487c = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
                DAT_544a48f8 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a4884 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a4928 - fVar6 * _DAT_544a4924));
                _DAT_544a48a4 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4));
                DAT_544a488c = (int)ROUND(_DAT_544983b4 *
                                          fVar6 * *(float *)(&DAT_544984d8 + DAT_544a4920 * 4));
                _DAT_544a48ac =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a4918 * 4));
                DAT_544a491c = -uVar17;
                DAT_544a4904 = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar17 * -4))
                ;
                DAT_544a4900 = (int)ROUND(_DAT_544983b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544984d8 + uVar17 * -4));
                _DAT_544a4834 = dVar8;
                FUN_5448926f(pfVar13,pfVar12);
                _DAT_544a48e4 = DAT_544a488c;
                DAT_544a4dc8 = DAT_544a4dc8 + _DAT_544a4dcc;
                _DAT_544a4d98 = _DAT_544a4d98 + 1;
                _DAT_544a48e8 = DAT_544a4920 + -1;
                _DAT_544a48e0 = extraout_EDX_05;
                if (_DAT_544a48e8 != 0) {
                  (*DAT_544a4930)();
                  DAT_544a4dc8 = DAT_544a4dc8 + _DAT_544a4dcc;
                  _DAT_544a4d98 = _DAT_544a4d98 + 1;
                }
                _DAT_544a4dcc = DAT_544a4dd0;
                _DAT_544a48a4 = DAT_544a4904;
                _DAT_544a48e4 = DAT_544a4900;
                _DAT_544a48e8 = DAT_544a491c;
                (*DAT_544a4930)();
                param_4 = DAT_544a48bc;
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


