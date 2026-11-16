
/* ==== FUN_5446fa84 @ 5446fa84 ==== 
 * signature: undefined __stdcall FUN_5446fa84(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5446fa84-54472edf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446fa84(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a1f04 = (code *)0x54472f48;
    DAT_544a1e30 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a1e34 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a1f18 = *(int **)(param_1 + 0xd0);
    DAT_544a1f1c = *(undefined4 *)(*_DAT_544a1f18 + 0x2c);
    _DAT_544a1f24 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a1f28 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a1f2c = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a1f30 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a1fa4 = (code *)(&PTR_FUN_544a1fa8)[_DAT_544a1f30 + _DAT_544a1f2c * 0xc];
    if (DAT_544a1fa4 == FUN_5446f8c7) {
      DAT_544a1f04 = FUN_54473193;
    }
    else if (DAT_544a1fa4 == FUN_5446f869) {
      DAT_544a1f04 = (code *)0x544733dd;
    }
    else if (DAT_544a1fa4 == FUN_5446f7f8) {
      DAT_544a1f04 = (code *)0x54473629;
    }
    else {
      if (DAT_544a1fa4 == FUN_5446f708) {
        DAT_544a1f04 = (code *)0x54473876;
      }
      if (DAT_544a1fa4 == FUN_5446f690) {
        DAT_544a1f04 = (code *)0x54473ac3;
      }
    }
    DAT_544a1f08 = DAT_544a1f04;
    DAT_544a1f04 = FUN_54473cec;
    DAT_544a1eb0 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a1ec0 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_544a1ea8 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a1e94 = CONCAT22(DAT_544a1e94._2_2_,in_FPUControlWord);
    _DAT_544a1e98 = DAT_544a1e94;
    DAT_544a1e94 = DAT_544a1e94 | 0xc00;
    do {
      uVar19 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar19 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar19 & 0xffff) * 0x20 + param_3);
      pfVar12 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar11 = pfVar12;
      pfVar16 = pfVar15;
      if (((DAT_544a1e30 != 1) && (pfVar11 = pfVar15, pfVar16 = pfVar12, DAT_544a1e34 == 0)) &&
         (pfVar11 = pfVar12, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar12[1] - pfVar10[1]) <=
         (*pfVar12 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar11 = pfVar15;
        pfVar16 = pfVar12;
      }
      _DAT_544a1e00 = (double)(pfVar11[1] + _DAT_544a1ea0);
      _DAT_544a1df0 = (double)(pfVar10[1] + _DAT_544a1ea0);
      _DAT_544a1df8 = (double)(pfVar16[1] + _DAT_544a1ea0);
      if ((DAT_544a1df0 != DAT_544a1df8) || (pfVar12 = DAT_544a1ea4, DAT_544a1df8 != DAT_544a1e00))
      {
        if ((((int)DAT_544a1df0 < (int)DAT_544a1df8) ||
            (pfVar15 = pfVar16, DAT_544a1ea4 = pfVar10, pfVar14 = DAT_544a1df8, pfVar17 = pfVar11,
            pfVar18 = DAT_544a1df0, pfVar20 = DAT_544a1e00, (int)DAT_544a1e00 < (int)DAT_544a1df8))
           && ((pfVar15 = pfVar10, DAT_544a1ea4 = pfVar11, pfVar14 = DAT_544a1df0, pfVar17 = pfVar16
               , pfVar18 = DAT_544a1e00, pfVar20 = DAT_544a1df8,
               (int)DAT_544a1e00 <= (int)DAT_544a1df0 && ((int)DAT_544a1e00 <= (int)DAT_544a1df8))))
        {
          pfVar15 = pfVar11;
          DAT_544a1ea4 = pfVar16;
          pfVar14 = DAT_544a1e00;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a1df8;
          pfVar20 = DAT_544a1df0;
        }
        DAT_544a1e90 = param_4;
        if (pfVar14 == pfVar20) {
          uVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = DAT_544a1ea4;
LAB_54470739:
          fVar21 = (float10)*pfVar15;
          fVar22 = (float10)*pfVar11;
          pfVar12 = pfVar15;
          if (fVar21 < fVar22) {
            DAT_544a1ea4 = pfVar15;
            if (uVar19 < 0xc) {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a1f0c = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
              _DAT_544a1f10 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
              DAT_544a1e94 = (int)pfVar17[4] << 8;
              DAT_544a1e38 = (float)(int)DAT_544a1e94 * _DAT_544983a8;
              _DAT_544a1f38 = pfVar15[6];
              _DAT_544a1f3c = pfVar11[6];
              DAT_544a1f40 = pfVar17[6];
              _DAT_544a1f50 = pfVar15[7];
              _DAT_544a1f54 = pfVar11[7];
              DAT_544a1f58 = pfVar17[7];
              if (_DAT_544a1f24 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f38 - _DAT_544a1f3c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a1f40 - _DAT_544a1f3c) - (_DAT_544a1f38 - _DAT_544a1f3c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f40 - _DAT_544a1f3c));
                if (cVar13 == '\x06') {
                  if (DAT_544a1f40 <= _DAT_544a1f38) {
                    _DAT_544a1f38 = _DAT_544a1f38 - 1.0;
                  }
                  else {
                    _DAT_544a1f38 = _DAT_544a1f38 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a1f3c <= DAT_544a1f40) {
                    DAT_544a1f40 = DAT_544a1f40 - 1.0;
                  }
                  else {
                    DAT_544a1f40 = DAT_544a1f40 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a1f38 <= _DAT_544a1f3c) {
                    _DAT_544a1f3c = _DAT_544a1f3c - 1.0;
                  }
                  else {
                    _DAT_544a1f3c = _DAT_544a1f3c + 1.0;
                  }
                }
              }
              if (_DAT_544a1f28 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f50 - _DAT_544a1f54)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a1f58 - _DAT_544a1f54) - (_DAT_544a1f50 - _DAT_544a1f54)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f58 - _DAT_544a1f54));
                if (cVar13 == '\x06') {
                  if (DAT_544a1f58 <= _DAT_544a1f50) {
                    _DAT_544a1f50 = _DAT_544a1f50 - 1.0;
                  }
                  else {
                    _DAT_544a1f50 = _DAT_544a1f50 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a1f54 <= DAT_544a1f58) {
                    DAT_544a1f58 = DAT_544a1f58 - 1.0;
                  }
                  else {
                    DAT_544a1f58 = DAT_544a1f58 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a1f50 <= _DAT_544a1f54) {
                    _DAT_544a1f54 = _DAT_544a1f54 - 1.0;
                  }
                  else {
                    _DAT_544a1f54 = _DAT_544a1f54 + 1.0;
                  }
                }
              }
              _DAT_544a1e50 = (double)(pfVar15[2] + (float)_DAT_54498490);
              _DAT_544a1e48 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)_DAT_544a1f10 - (float10)_DAT_544a1f0c) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a1f44 =
                     (DAT_544a1f40 - _DAT_544a1f38) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              _DAT_544a1f4c = (float)(((float10)_DAT_544a1f3c - (float10)_DAT_544a1f38) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a1f5c =
                     (DAT_544a1f58 - _DAT_544a1f50) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              _DAT_544a1f64 = (float)(((float10)_DAT_544a1f54 - (float10)_DAT_544a1f50) * fVar24);
              DAT_544a1df0 = (float *)(int)ROUND(_DAT_544a1f38 * _DAT_544983b0);
              DAT_544a1df8 = (float *)(int)ROUND(_DAT_544a1f50 * _DAT_544983b0);
              DAT_544a1f94 = CONCAT22((short)DAT_544a1df8,(short)DAT_544a1df0);
              DAT_544a1df0 = (float *)(int)ROUND(_DAT_544a1f44 * _DAT_544983b0);
              DAT_544a1df8 = (float *)(int)ROUND(_DAT_544a1f5c * _DAT_544983b0);
              _DAT_544a1f98 = CONCAT22((short)DAT_544a1df8,(short)DAT_544a1df0);
              if ((short)DAT_544a1df0 < 0) {
                _DAT_544a1f98 = _DAT_544a1f98 + -0x10000;
              }
              DAT_544a1df0 = (float *)(int)ROUND(_DAT_544a1f4c * _DAT_544983b0);
              dVar9 = _DAT_544a1df0;
              DAT_544a1df8 = (float *)(int)ROUND(_DAT_544a1f64 * _DAT_544983b0);
              _DAT_544a1fa0 = CONCAT22((short)DAT_544a1df8,(short)DAT_544a1df0);
              if ((short)DAT_544a1df0 < 0) {
                _DAT_544a1fa0 = _DAT_544a1fa0 + -0x10000;
              }
              _DAT_544a1df0 = dVar9;
              DAT_544a1ee0 = pfVar14;
              DAT_544a1f9c = _DAT_544a1f98;
              fVar24 = (float10)FUN_5446fa53();
              fVar5 = DAT_544a1e38;
              _DAT_544a1e78 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a1e80 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              DAT_544a1e60 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a1e58 = (int)ROUND((float10)_DAT_544983b4 * fVar24);
              _DAT_544a1e08 = (double)((float10)_DAT_54498450 + fVar22);
              _DAT_544a1e70 = (double)((float10)_DAT_54498450 + fVar21);
              DAT_544a1e38 = (float)(int)ROUND(_DAT_544983b0 * _DAT_544a1f0c);
              _DAT_544a1e40 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar5 - _DAT_544a1f0c) * *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a1eb8 = DAT_544a1e60;
              _DAT_544a1eb4 = extraout_EDX_01;
              _DAT_544a1ebc = uVar19;
              (*DAT_544a1f04)();
              param_4 = DAT_544a1e90;
              pfVar12 = DAT_544a1ea4;
            }
            else {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a1f0c = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
              _DAT_544a1f10 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
              DAT_544a1e94 = (int)pfVar17[4] << 8;
              DAT_544a1e38 = (float)(int)DAT_544a1e94 * _DAT_544983a8;
              _DAT_544a1f38 = pfVar15[6];
              _DAT_544a1f3c = pfVar11[6];
              DAT_544a1f40 = pfVar17[6];
              _DAT_544a1f50 = pfVar15[7];
              _DAT_544a1f54 = pfVar11[7];
              DAT_544a1f58 = pfVar17[7];
              if (_DAT_544a1f24 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f38 - _DAT_544a1f3c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a1f40 - _DAT_544a1f3c) - (_DAT_544a1f38 - _DAT_544a1f3c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f40 - _DAT_544a1f3c));
                if (cVar13 == '\x06') {
                  if (DAT_544a1f40 <= _DAT_544a1f38) {
                    _DAT_544a1f38 = _DAT_544a1f38 - 1.0;
                  }
                  else {
                    _DAT_544a1f38 = _DAT_544a1f38 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a1f3c <= DAT_544a1f40) {
                    DAT_544a1f40 = DAT_544a1f40 - 1.0;
                  }
                  else {
                    DAT_544a1f40 = DAT_544a1f40 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a1f38 <= _DAT_544a1f3c) {
                    _DAT_544a1f3c = _DAT_544a1f3c - 1.0;
                  }
                  else {
                    _DAT_544a1f3c = _DAT_544a1f3c + 1.0;
                  }
                }
              }
              if (_DAT_544a1f28 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f50 - _DAT_544a1f54)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a1f58 - _DAT_544a1f54) - (_DAT_544a1f50 - _DAT_544a1f54)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f58 - _DAT_544a1f54));
                if (cVar13 == '\x06') {
                  if (DAT_544a1f58 <= _DAT_544a1f50) {
                    _DAT_544a1f50 = _DAT_544a1f50 - 1.0;
                  }
                  else {
                    _DAT_544a1f50 = _DAT_544a1f50 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a1f54 <= DAT_544a1f58) {
                    DAT_544a1f58 = DAT_544a1f58 - 1.0;
                  }
                  else {
                    DAT_544a1f58 = DAT_544a1f58 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a1f50 <= _DAT_544a1f54) {
                    _DAT_544a1f54 = _DAT_544a1f54 - 1.0;
                  }
                  else {
                    _DAT_544a1f54 = _DAT_544a1f54 + 1.0;
                  }
                }
              }
              _DAT_544a1f7c = pfVar15[3];
              _DAT_544a1f80 = pfVar11[3];
              DAT_544a1f84 = pfVar17[3];
              _DAT_544a1f38 = _DAT_544a1f7c * _DAT_544a1f38;
              _DAT_544a1f50 = _DAT_544a1f7c * _DAT_544a1f50;
              _DAT_544a1f3c = _DAT_544a1f80 * _DAT_544a1f3c;
              _DAT_544a1f54 = _DAT_544a1f80 * _DAT_544a1f54;
              DAT_544a1f40 = DAT_544a1f84 * DAT_544a1f40;
              DAT_544a1f58 = DAT_544a1f84 * DAT_544a1f58;
              _DAT_544a1e50 = (double)(pfVar15[2] + (float)_DAT_54498490);
              _DAT_544a1e48 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)_DAT_544a1f10 - (float10)_DAT_544a1f0c) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a1f44 =
                     (DAT_544a1f40 - _DAT_544a1f38) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a1f3c - (float10)_DAT_544a1f38) * fVar24;
              _DAT_544a1f4c = (float)fVar23;
              _DAT_544a1f68 = (float)(fVar23 * (float10)_DAT_544983c0);
              if (uVar19 != 1) {
                _DAT_544a1f5c =
                     (DAT_544a1f58 - _DAT_544a1f50) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a1f54 - (float10)_DAT_544a1f50) * fVar24;
              _DAT_544a1f64 = (float)fVar23;
              _DAT_544a1f6c = (float)(fVar23 * (float10)_DAT_544983c0);
              if (uVar19 != 1) {
                _DAT_544a1f88 =
                     (DAT_544a1f84 - _DAT_544a1f7c) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              fVar24 = ((float10)_DAT_544a1f80 - (float10)_DAT_544a1f7c) * fVar24;
              _DAT_544a1f90 = (float)fVar24;
              _DAT_544a1f70 = (float)(fVar24 * (float10)_DAT_544983c0);
              DAT_544a1ee0 = pfVar14;
              fVar24 = (float10)FUN_5446fa53();
              fVar5 = DAT_544a1e38;
              _DAT_544a1e78 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a1e80 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              DAT_544a1e60 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a1e58 = (int)ROUND((float10)_DAT_544983b4 * fVar24);
              _DAT_544a1e08 = (double)((float10)_DAT_54498450 + fVar22);
              _DAT_544a1e70 = (double)((float10)_DAT_54498450 + fVar21);
              DAT_544a1e38 = (float)(int)ROUND(_DAT_544983b0 * _DAT_544a1f0c);
              _DAT_544a1e40 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar5 - _DAT_544a1f0c) * *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a1eb8 = DAT_544a1e60;
              _DAT_544a1eb4 = extraout_EDX_02;
              _DAT_544a1ebc = uVar19;
              (*DAT_544a1f08)();
              param_4 = DAT_544a1e90;
              pfVar12 = DAT_544a1ea4;
            }
          }
        }
        else if (pfVar18 == pfVar20) {
          uVar19 = (int)pfVar20 - (int)pfVar14;
          pfVar12 = DAT_544a1ea4;
          if (uVar19 != 1) {
            fVar21 = (float10)*DAT_544a1ea4;
            fVar22 = (float10)*pfVar17;
            if (fVar21 < fVar22) {
              if (uVar19 < 0xc) {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a1f0c = (float)((int)DAT_544a1ea4[4] << 8) * _DAT_544983a8;
                _DAT_544a1f10 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                DAT_544a1e94 = (int)pfVar15[4] << 8;
                DAT_544a1e38 = (float)(int)DAT_544a1e94 * _DAT_544983a8;
                _DAT_544a1f38 = DAT_544a1ea4[6];
                _DAT_544a1f3c = pfVar17[6];
                DAT_544a1f40 = pfVar15[6];
                _DAT_544a1f50 = DAT_544a1ea4[7];
                _DAT_544a1f54 = pfVar17[7];
                DAT_544a1f58 = pfVar15[7];
                if (_DAT_544a1f24 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f38 - _DAT_544a1f3c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1f40 - _DAT_544a1f3c) - (_DAT_544a1f38 - _DAT_544a1f3c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f40 - _DAT_544a1f3c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a1f40 <= _DAT_544a1f38) {
                      _DAT_544a1f38 = _DAT_544a1f38 - 1.0;
                    }
                    else {
                      _DAT_544a1f38 = _DAT_544a1f38 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a1f3c <= DAT_544a1f40) {
                      DAT_544a1f40 = DAT_544a1f40 - 1.0;
                    }
                    else {
                      DAT_544a1f40 = DAT_544a1f40 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a1f38 <= _DAT_544a1f3c) {
                      _DAT_544a1f3c = _DAT_544a1f3c - 1.0;
                    }
                    else {
                      _DAT_544a1f3c = _DAT_544a1f3c + 1.0;
                    }
                  }
                }
                if (_DAT_544a1f28 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f50 - _DAT_544a1f54)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1f58 - _DAT_544a1f54) - (_DAT_544a1f50 - _DAT_544a1f54)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f58 - _DAT_544a1f54));
                  if (cVar13 == '\x06') {
                    if (DAT_544a1f58 <= _DAT_544a1f50) {
                      _DAT_544a1f50 = _DAT_544a1f50 - 1.0;
                    }
                    else {
                      _DAT_544a1f50 = _DAT_544a1f50 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a1f54 <= DAT_544a1f58) {
                      DAT_544a1f58 = DAT_544a1f58 - 1.0;
                    }
                    else {
                      DAT_544a1f58 = DAT_544a1f58 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a1f50 <= _DAT_544a1f54) {
                      _DAT_544a1f54 = _DAT_544a1f54 - 1.0;
                    }
                    else {
                      _DAT_544a1f54 = _DAT_544a1f54 + 1.0;
                    }
                  }
                }
                DAT_544a1ecc = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
                _DAT_544a1e50 = (double)(DAT_544a1ea4[2] + (float)_DAT_54498490);
                _DAT_544a1e48 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                ((float10)_DAT_544a1f10 - (float10)_DAT_544a1f0c) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a1f44 =
                       (_DAT_544a1f38 - DAT_544a1f40) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                _DAT_544a1f4c = (float)(((float10)_DAT_544a1f3c - (float10)_DAT_544a1f38) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a1f5c =
                       (_DAT_544a1f50 - DAT_544a1f58) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                _DAT_544a1f64 = (float)(((float10)_DAT_544a1f54 - (float10)_DAT_544a1f50) * fVar24);
                _DAT_544a1f38 = DAT_544a1f40;
                _DAT_544a1f50 = DAT_544a1f58;
                DAT_544a1df0 = (float *)(int)ROUND(DAT_544a1f40 * _DAT_544983b0);
                DAT_544a1df8 = (float *)(int)ROUND(DAT_544a1f58 * _DAT_544983b0);
                DAT_544a1f94 = CONCAT22((short)DAT_544a1df8,(short)DAT_544a1df0);
                DAT_544a1df0 = (float *)(int)ROUND(_DAT_544a1f44 * _DAT_544983b0);
                DAT_544a1df8 = (float *)(int)ROUND(_DAT_544a1f5c * _DAT_544983b0);
                _DAT_544a1f98 = CONCAT22((short)DAT_544a1df8,(short)DAT_544a1df0);
                if ((short)DAT_544a1df0 < 0) {
                  _DAT_544a1f98 = _DAT_544a1f98 + -0x10000;
                }
                DAT_544a1df0 = (float *)(int)ROUND(_DAT_544a1f4c * _DAT_544983b0);
                dVar9 = _DAT_544a1df0;
                DAT_544a1df8 = (float *)(int)ROUND(_DAT_544a1f64 * _DAT_544983b0);
                _DAT_544a1fa0 = CONCAT22((short)DAT_544a1df8,(short)DAT_544a1df0);
                if ((short)DAT_544a1df0 < 0) {
                  _DAT_544a1fa0 = _DAT_544a1fa0 + -0x10000;
                }
                _DAT_544a1df0 = dVar9;
                DAT_544a1ee0 = pfVar14;
                DAT_544a1f9c = _DAT_544a1f98;
                fVar24 = (float10)FUN_5446fa53();
                fVar5 = DAT_544a1e38;
                fVar23 = (float10)*pfVar15;
                _DAT_544a1e68 = (double)((float10)_DAT_54498450 + fVar23);
                _DAT_544a1e78 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                _DAT_544a1e80 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                DAT_544a1e60 = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar15[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a1e58 = (int)ROUND((float10)_DAT_544983b4 * fVar24);
                _DAT_544a1e08 = (double)((float10)_DAT_54498450 + fVar22);
                _DAT_544a1e70 = (double)((float10)_DAT_54498450 + fVar21);
                DAT_544a1e38 = (float)(int)ROUND(_DAT_544983b0 * DAT_544a1e38);
                _DAT_544a1e40 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a1f0c - fVar5) * *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a1eb8 = DAT_544a1e60;
                _DAT_544a1eb4 = extraout_EDX;
                _DAT_544a1ebc = uVar19;
                (*DAT_544a1f04)();
                param_4 = DAT_544a1e90;
                pfVar12 = DAT_544a1ea4;
              }
              else {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a1f0c = (float)((int)DAT_544a1ea4[4] << 8) * _DAT_544983a8;
                _DAT_544a1f10 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                DAT_544a1e94 = (int)pfVar15[4] << 8;
                DAT_544a1e38 = (float)(int)DAT_544a1e94 * _DAT_544983a8;
                _DAT_544a1f38 = DAT_544a1ea4[6];
                _DAT_544a1f3c = pfVar17[6];
                DAT_544a1f40 = pfVar15[6];
                _DAT_544a1f50 = DAT_544a1ea4[7];
                _DAT_544a1f54 = pfVar17[7];
                DAT_544a1f58 = pfVar15[7];
                if (_DAT_544a1f24 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f38 - _DAT_544a1f3c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1f40 - _DAT_544a1f3c) - (_DAT_544a1f38 - _DAT_544a1f3c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f40 - _DAT_544a1f3c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a1f40 <= _DAT_544a1f38) {
                      _DAT_544a1f38 = _DAT_544a1f38 - 1.0;
                    }
                    else {
                      _DAT_544a1f38 = _DAT_544a1f38 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a1f3c <= DAT_544a1f40) {
                      DAT_544a1f40 = DAT_544a1f40 - 1.0;
                    }
                    else {
                      DAT_544a1f40 = DAT_544a1f40 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a1f38 <= _DAT_544a1f3c) {
                      _DAT_544a1f3c = _DAT_544a1f3c - 1.0;
                    }
                    else {
                      _DAT_544a1f3c = _DAT_544a1f3c + 1.0;
                    }
                  }
                }
                if (_DAT_544a1f28 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f50 - _DAT_544a1f54)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1f58 - _DAT_544a1f54) - (_DAT_544a1f50 - _DAT_544a1f54)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f58 - _DAT_544a1f54));
                  if (cVar13 == '\x06') {
                    if (DAT_544a1f58 <= _DAT_544a1f50) {
                      _DAT_544a1f50 = _DAT_544a1f50 - 1.0;
                    }
                    else {
                      _DAT_544a1f50 = _DAT_544a1f50 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a1f54 <= DAT_544a1f58) {
                      DAT_544a1f58 = DAT_544a1f58 - 1.0;
                    }
                    else {
                      DAT_544a1f58 = DAT_544a1f58 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a1f50 <= _DAT_544a1f54) {
                      _DAT_544a1f54 = _DAT_544a1f54 - 1.0;
                    }
                    else {
                      _DAT_544a1f54 = _DAT_544a1f54 + 1.0;
                    }
                  }
                }
                fVar5 = DAT_544a1ea4[3];
                _DAT_544a1f80 = pfVar17[3];
                _DAT_544a1f7c = pfVar15[3];
                fVar2 = fVar5 * _DAT_544a1f38;
                fVar3 = fVar5 * _DAT_544a1f50;
                _DAT_544a1f3c = _DAT_544a1f80 * _DAT_544a1f3c;
                _DAT_544a1f54 = _DAT_544a1f80 * _DAT_544a1f54;
                _DAT_544a1f38 = _DAT_544a1f7c * DAT_544a1f40;
                _DAT_544a1f50 = _DAT_544a1f7c * DAT_544a1f58;
                DAT_544a1ecc = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
                _DAT_544a1e50 = (double)(DAT_544a1ea4[2] + (float)_DAT_54498490);
                _DAT_544a1e48 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                ((float10)_DAT_544a1f10 - (float10)_DAT_544a1f0c) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a1f44 = (fVar2 - _DAT_544a1f38) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a1f3c - (float10)fVar2) * fVar24;
                _DAT_544a1f4c = (float)fVar23;
                _DAT_544a1f68 = (float)(fVar23 * (float10)_DAT_544983c0);
                if (uVar19 != 1) {
                  _DAT_544a1f5c = (fVar3 - _DAT_544a1f50) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a1f54 - (float10)fVar3) * fVar24;
                _DAT_544a1f64 = (float)fVar23;
                _DAT_544a1f6c = (float)(fVar23 * (float10)_DAT_544983c0);
                if (uVar19 != 1) {
                  _DAT_544a1f88 = (fVar5 - _DAT_544a1f7c) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                fVar24 = ((float10)_DAT_544a1f80 - (float10)fVar5) * fVar24;
                _DAT_544a1f90 = (float)fVar24;
                _DAT_544a1f70 = (float)(fVar24 * (float10)_DAT_544983c0);
                DAT_544a1ee0 = pfVar14;
                DAT_544a1f40 = _DAT_544a1f38;
                DAT_544a1f58 = _DAT_544a1f50;
                DAT_544a1f84 = _DAT_544a1f7c;
                fVar24 = (float10)FUN_5446fa53();
                fVar5 = DAT_544a1e38;
                fVar23 = (float10)*pfVar15;
                _DAT_544a1e68 = (double)((float10)_DAT_54498450 + fVar23);
                _DAT_544a1e78 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                _DAT_544a1e80 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                DAT_544a1e60 = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar15[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a1e58 = (int)ROUND((float10)_DAT_544983b4 * fVar24);
                _DAT_544a1e08 = (double)((float10)_DAT_54498450 + fVar22);
                _DAT_544a1e70 = (double)((float10)_DAT_54498450 + fVar21);
                DAT_544a1e38 = (float)(int)ROUND(_DAT_544983b0 * DAT_544a1e38);
                _DAT_544a1e40 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a1f0c - fVar5) * *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a1eb8 = DAT_544a1e60;
                _DAT_544a1eb4 = extraout_EDX_00;
                _DAT_544a1ebc = uVar19;
                (*DAT_544a1f08)();
                param_4 = DAT_544a1e90;
                pfVar12 = DAT_544a1ea4;
              }
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            uVar19 = (int)pfVar20 - (int)pfVar14;
            pfVar11 = pfVar15;
            pfVar15 = DAT_544a1ea4;
            goto LAB_54470739;
          }
          pfVar12 = pfVar15;
          DAT_544a1edc = pfVar14;
          DAT_544a1ee0 = pfVar15;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar5 = *pfVar15;
            fVar2 = *pfVar17;
            fVar3 = *DAT_544a1ea4;
            DAT_544a1ef4 = (int)pfVar18 - (int)pfVar14;
            DAT_544a1eec = (int)pfVar20 - (int)pfVar14;
            DAT_544a1ef0 = DAT_544a1ef4 - DAT_544a1eec;
            fVar6 = (float)DAT_544a1ef4 * (fVar2 - fVar5) - (float)DAT_544a1eec * (fVar3 - fVar5);
            if (0.0 <= fVar6) {
              _DAT_544a1e68 = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a1e08 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a1e70 = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar6) || (0x18 < DAT_544a1ef4)) {
                _DAT_544a1ef8 = (float)DAT_544a1eec * (1.0 / fVar6);
                _DAT_544a1efc = (float)DAT_544a1ef4 * (1.0 / fVar6);
                _DAT_544a1f10 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
                DAT_544a1e94 = (int)DAT_544a1ea4[4] << 8;
                _DAT_544a1f0c = (float)(int)DAT_544a1e94 * _DAT_544983a8;
                _DAT_544a1f38 = DAT_544a1ea4[6];
                _DAT_544a1f3c = pfVar17[6];
                DAT_544a1f40 = pfVar15[6];
                _DAT_544a1f50 = DAT_544a1ea4[7];
                _DAT_544a1f54 = pfVar17[7];
                DAT_544a1f58 = pfVar15[7];
                if (_DAT_544a1f24 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f38 - _DAT_544a1f3c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1f40 - _DAT_544a1f3c) - (_DAT_544a1f38 - _DAT_544a1f3c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f40 - _DAT_544a1f3c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a1f40 <= _DAT_544a1f38) {
                      _DAT_544a1f38 = _DAT_544a1f38 - 1.0;
                    }
                    else {
                      _DAT_544a1f38 = _DAT_544a1f38 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a1f3c <= DAT_544a1f40) {
                      DAT_544a1f40 = DAT_544a1f40 - 1.0;
                    }
                    else {
                      DAT_544a1f40 = DAT_544a1f40 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a1f38 <= _DAT_544a1f3c) {
                      _DAT_544a1f3c = _DAT_544a1f3c - 1.0;
                    }
                    else {
                      _DAT_544a1f3c = _DAT_544a1f3c + 1.0;
                    }
                  }
                }
                if (_DAT_544a1f28 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f50 - _DAT_544a1f54)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1f58 - _DAT_544a1f54) - (_DAT_544a1f50 - _DAT_544a1f54)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f58 - _DAT_544a1f54));
                  if (cVar13 == '\x06') {
                    if (DAT_544a1f58 <= _DAT_544a1f50) {
                      _DAT_544a1f50 = _DAT_544a1f50 - 1.0;
                    }
                    else {
                      _DAT_544a1f50 = _DAT_544a1f50 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a1f54 <= DAT_544a1f58) {
                      DAT_544a1f58 = DAT_544a1f58 - 1.0;
                    }
                    else {
                      DAT_544a1f58 = DAT_544a1f58 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a1f50 <= _DAT_544a1f54) {
                      _DAT_544a1f54 = _DAT_544a1f54 - 1.0;
                    }
                    else {
                      _DAT_544a1f54 = _DAT_544a1f54 + 1.0;
                    }
                  }
                }
                fVar4 = DAT_544a1ea4[3];
                _DAT_544a1f80 = pfVar17[3];
                _DAT_544a1f7c = pfVar15[3];
                _DAT_544a1f44 = fVar4 * _DAT_544a1f38;
                _DAT_544a1f5c = fVar4 * _DAT_544a1f50;
                _DAT_544a1f3c = _DAT_544a1f80 * _DAT_544a1f3c;
                _DAT_544a1f54 = _DAT_544a1f80 * _DAT_544a1f54;
                _DAT_544a1f38 = _DAT_544a1f7c * DAT_544a1f40;
                _DAT_544a1f50 = _DAT_544a1f7c * DAT_544a1f58;
                _DAT_544a1f44 = _DAT_544a1f44 - _DAT_544a1f38;
                _DAT_544a1f4c =
                     (_DAT_544a1f3c - _DAT_544a1f38) * _DAT_544a1efc - _DAT_544a1f44 * _DAT_544a1ef8
                ;
                _DAT_544a1f68 = _DAT_544a1f4c * _DAT_544983c0;
                _DAT_544a1f44 = _DAT_544a1f44 * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4);
                _DAT_544a1f5c = _DAT_544a1f5c - _DAT_544a1f50;
                _DAT_544a1f64 =
                     (_DAT_544a1f54 - _DAT_544a1f50) * _DAT_544a1efc - _DAT_544a1f5c * _DAT_544a1ef8
                ;
                _DAT_544a1f6c = _DAT_544a1f64 * _DAT_544983c0;
                _DAT_544a1f5c = _DAT_544a1f5c * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4);
                _DAT_544a1f90 =
                     (_DAT_544a1f80 - _DAT_544a1f7c) * _DAT_544a1efc -
                     (fVar4 - _DAT_544a1f7c) * _DAT_544a1ef8;
                _DAT_544a1f70 = _DAT_544a1f90 * _DAT_544983c0;
                _DAT_544a1f88 =
                     (fVar4 - _DAT_544a1f7c) * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4);
                fVar4 = pfVar15[2];
                DAT_544a1e50 = (int)ROUND(_DAT_544983b4 * DAT_544a1ea4[2]);
                DAT_544a1ecc = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = DAT_544a1ea4[2] - fVar4;
                _DAT_544a1e58 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a1efc - fVar7 * _DAT_544a1ef8));
                _DAT_544a1e48 =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a1f10 - fVar6) * _DAT_544a1efc -
                                (_DAT_544a1f0c - fVar6) * _DAT_544a1ef8));
                _DAT_544a1e78 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4));
                DAT_544a1e60 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4));
                _DAT_544a1e40 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a1f0c - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4));
                _DAT_544a1e38 = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a1e80 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a1eec * 4));
                DAT_544a1e88 = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a1ef0 * 4));
                DAT_544a1ea4 = pfVar15;
                DAT_544a1f40 = _DAT_544a1f38;
                DAT_544a1f48 = _DAT_544a1f44;
                DAT_544a1f58 = _DAT_544a1f50;
                DAT_544a1f60 = _DAT_544a1f5c;
                DAT_544a1f84 = _DAT_544a1f7c;
                DAT_544a1f8c = _DAT_544a1f88;
                FUN_5446fa53();
                _DAT_544a1eb8 = DAT_544a1e60;
                _DAT_544a1f38 = _DAT_544a1f38 + _DAT_544a1f44;
                _DAT_544a1f50 = _DAT_544a1f50 + _DAT_544a1f5c;
                _DAT_544a1f7c = _DAT_544a1f7c + _DAT_544a1f88;
                _DAT_544a1e38 = (double)CONCAT44(DAT_544a1e38_4,(int)DAT_544a1e38 + _DAT_544a1e40);
                _DAT_544a1ebc = DAT_544a1eec + -1;
                _DAT_544a1eb4 = extraout_EDX_04;
                if (_DAT_544a1ebc != 0) {
                  (*DAT_544a1f08)();
                  _DAT_544a1f38 = _DAT_544a1f38 + _DAT_544a1f44;
                  _DAT_544a1f50 = _DAT_544a1f50 + _DAT_544a1f5c;
                  _DAT_544a1f7c = _DAT_544a1f7c + _DAT_544a1f88;
                  _DAT_544a1e38 = (double)CONCAT44(DAT_544a1e38_4,(int)DAT_544a1e38 + _DAT_544a1e40)
                  ;
                }
                _DAT_544a1f44 = DAT_544a1f48;
                _DAT_544a1f5c = DAT_544a1f60;
                _DAT_544a1f88 = DAT_544a1f8c;
                _DAT_544a1e80 = DAT_544a1e88;
                _DAT_544a1ebc = DAT_544a1ef0;
                (*DAT_544a1f08)();
                param_4 = DAT_544a1e90;
                pfVar12 = DAT_544a1ea4;
              }
              else {
                _DAT_544a1ef8 = (float)DAT_544a1eec * (1.0 / fVar6);
                _DAT_544a1efc = (float)DAT_544a1ef4 * (1.0 / fVar6);
                _DAT_544a1f10 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
                DAT_544a1e94 = (int)DAT_544a1ea4[4] << 8;
                _DAT_544a1f0c = (float)(int)DAT_544a1e94 * _DAT_544983a8;
                _DAT_544a1f38 = DAT_544a1ea4[6];
                _DAT_544a1f3c = pfVar17[6];
                DAT_544a1f40 = pfVar15[6];
                _DAT_544a1f50 = DAT_544a1ea4[7];
                _DAT_544a1f54 = pfVar17[7];
                DAT_544a1f58 = pfVar15[7];
                if (_DAT_544a1f24 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f38 - _DAT_544a1f3c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1f40 - _DAT_544a1f3c) - (_DAT_544a1f38 - _DAT_544a1f3c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f40 - _DAT_544a1f3c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a1f40 <= _DAT_544a1f38) {
                      _DAT_544a1f38 = _DAT_544a1f38 - 1.0;
                    }
                    else {
                      _DAT_544a1f38 = _DAT_544a1f38 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a1f3c <= DAT_544a1f40) {
                      DAT_544a1f40 = DAT_544a1f40 - 1.0;
                    }
                    else {
                      DAT_544a1f40 = DAT_544a1f40 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a1f38 <= _DAT_544a1f3c) {
                      _DAT_544a1f3c = _DAT_544a1f3c - 1.0;
                    }
                    else {
                      _DAT_544a1f3c = _DAT_544a1f3c + 1.0;
                    }
                  }
                }
                if (_DAT_544a1f28 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f50 - _DAT_544a1f54)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1f58 - _DAT_544a1f54) - (_DAT_544a1f50 - _DAT_544a1f54)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f58 - _DAT_544a1f54));
                  if (cVar13 == '\x06') {
                    if (DAT_544a1f58 <= _DAT_544a1f50) {
                      _DAT_544a1f50 = _DAT_544a1f50 - 1.0;
                    }
                    else {
                      _DAT_544a1f50 = _DAT_544a1f50 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a1f54 <= DAT_544a1f58) {
                      DAT_544a1f58 = DAT_544a1f58 - 1.0;
                    }
                    else {
                      DAT_544a1f58 = DAT_544a1f58 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a1f50 <= _DAT_544a1f54) {
                      _DAT_544a1f54 = _DAT_544a1f54 - 1.0;
                    }
                    else {
                      _DAT_544a1f54 = _DAT_544a1f54 + 1.0;
                    }
                  }
                }
                _DAT_544a1f4c =
                     (_DAT_544a1f3c - DAT_544a1f40) * _DAT_544a1efc -
                     (_DAT_544a1f38 - DAT_544a1f40) * _DAT_544a1ef8;
                _DAT_544a1f44 =
                     (_DAT_544a1f38 - DAT_544a1f40) * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4);
                _DAT_544a1f64 =
                     (_DAT_544a1f54 - DAT_544a1f58) * _DAT_544a1efc -
                     (_DAT_544a1f50 - DAT_544a1f58) * _DAT_544a1ef8;
                _DAT_544a1f5c =
                     (_DAT_544a1f50 - DAT_544a1f58) * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4);
                _DAT_544a1f90 =
                     (_DAT_544a1f80 - DAT_544a1f84) * _DAT_544a1efc -
                     (_DAT_544a1f7c - DAT_544a1f84) * _DAT_544a1ef8;
                _DAT_544a1f88 =
                     (_DAT_544a1f7c - DAT_544a1f84) * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4);
                _DAT_544a1f38 = DAT_544a1f40;
                _DAT_544a1f50 = DAT_544a1f58;
                _DAT_544a1f7c = DAT_544a1f84;
                DAT_544a1df0 = (float *)(int)ROUND(DAT_544a1f40 * _DAT_544983b0);
                DAT_544a1df8 = (float *)(int)ROUND(DAT_544a1f58 * _DAT_544983b0);
                DAT_544a1f94 = CONCAT22((short)DAT_544a1df8,(short)DAT_544a1df0);
                DAT_544a1df0 = (float *)(int)ROUND(_DAT_544a1f44 * _DAT_544983b0);
                DAT_544a1df8 = (float *)(int)ROUND(_DAT_544a1f5c * _DAT_544983b0);
                _DAT_544a1f98 = CONCAT22((short)DAT_544a1df8,(short)DAT_544a1df0);
                if ((short)DAT_544a1df0 < 0) {
                  _DAT_544a1f98 = _DAT_544a1f98 + -0x10000;
                }
                DAT_544a1df0 = (float *)(int)ROUND(_DAT_544a1f4c * _DAT_544983b0);
                dVar9 = _DAT_544a1df0;
                DAT_544a1df8 = (float *)(int)ROUND(_DAT_544a1f64 * _DAT_544983b0);
                _DAT_544a1fa0 = CONCAT22((short)DAT_544a1df8,(short)DAT_544a1df0);
                if ((short)DAT_544a1df0 < 0) {
                  _DAT_544a1fa0 = _DAT_544a1fa0 + -0x10000;
                }
                fVar4 = pfVar15[2];
                DAT_544a1e50 = (int)ROUND(_DAT_544983b4 * DAT_544a1ea4[2]);
                DAT_544a1ecc = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = DAT_544a1ea4[2] - fVar4;
                _DAT_544a1e58 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a1efc - fVar7 * _DAT_544a1ef8));
                _DAT_544a1e48 =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a1f10 - fVar6) * _DAT_544a1efc -
                                (_DAT_544a1f0c - fVar6) * _DAT_544a1ef8));
                _DAT_544a1e78 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4));
                DAT_544a1e60 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4));
                _DAT_544a1e40 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a1f0c - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4));
                _DAT_544a1e38 = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a1e80 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a1eec * 4));
                DAT_544a1e88 = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a1ef0 * 4));
                _DAT_544a1df0 = dVar9;
                DAT_544a1ea4 = pfVar15;
                DAT_544a1f48 = _DAT_544a1f44;
                DAT_544a1f60 = _DAT_544a1f5c;
                DAT_544a1f8c = _DAT_544a1f88;
                DAT_544a1f9c = _DAT_544a1f98;
                FUN_5446fa53();
                _DAT_544a1eb8 = DAT_544a1e60;
                DAT_544a1f94 = DAT_544a1f94 + _DAT_544a1f98;
                _DAT_544a1e38 = (double)CONCAT44(DAT_544a1e38_4,(int)DAT_544a1e38 + _DAT_544a1e40);
                _DAT_544a1ebc = DAT_544a1eec + -1;
                _DAT_544a1eb4 = extraout_EDX_03;
                if (_DAT_544a1ebc != 0) {
                  (*DAT_544a1f04)();
                  DAT_544a1f94 = DAT_544a1f94 + _DAT_544a1f98;
                  _DAT_544a1e38 = (double)CONCAT44(DAT_544a1e38_4,(int)DAT_544a1e38 + _DAT_544a1e40)
                  ;
                }
                _DAT_544a1f98 = DAT_544a1f9c;
                _DAT_544a1e80 = DAT_544a1e88;
                _DAT_544a1ebc = DAT_544a1ef0;
                (*DAT_544a1f04)();
                param_4 = DAT_544a1e90;
                pfVar12 = DAT_544a1ea4;
              }
            }
          }
          else {
            fVar5 = *pfVar15;
            fVar2 = *pfVar17;
            fVar3 = *DAT_544a1ea4;
            DAT_544a1ef4 = (int)pfVar18 - (int)pfVar14;
            DAT_544a1eec = (int)pfVar20 - (int)pfVar14;
            uVar19 = DAT_544a1ef4 - DAT_544a1eec;
            fVar6 = (float)DAT_544a1ef4 * (fVar2 - fVar5) - (float)DAT_544a1eec * (fVar3 - fVar5);
            DAT_544a1ef0 = uVar19;
            if (0.0 <= fVar6) {
              _DAT_544a1e68 = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a1e08 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a1e70 = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar6) || (0x18 < DAT_544a1eec)) {
                _DAT_544a1ef8 = (float)DAT_544a1eec * (1.0 / fVar6);
                _DAT_544a1efc = (float)DAT_544a1ef4 * (1.0 / fVar6);
                _DAT_544a1f10 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
                DAT_544a1e94 = (int)DAT_544a1ea4[4] << 8;
                _DAT_544a1f0c = (float)(int)DAT_544a1e94 * _DAT_544983a8;
                _DAT_544a1f38 = DAT_544a1ea4[6];
                _DAT_544a1f3c = pfVar17[6];
                DAT_544a1f40 = pfVar15[6];
                _DAT_544a1f50 = DAT_544a1ea4[7];
                _DAT_544a1f54 = pfVar17[7];
                DAT_544a1f58 = pfVar15[7];
                if (_DAT_544a1f24 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f38 - _DAT_544a1f3c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1f40 - _DAT_544a1f3c) - (_DAT_544a1f38 - _DAT_544a1f3c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f40 - _DAT_544a1f3c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a1f40 <= _DAT_544a1f38) {
                      _DAT_544a1f38 = _DAT_544a1f38 - 1.0;
                    }
                    else {
                      _DAT_544a1f38 = _DAT_544a1f38 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a1f3c <= DAT_544a1f40) {
                      DAT_544a1f40 = DAT_544a1f40 - 1.0;
                    }
                    else {
                      DAT_544a1f40 = DAT_544a1f40 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a1f38 <= _DAT_544a1f3c) {
                      _DAT_544a1f3c = _DAT_544a1f3c - 1.0;
                    }
                    else {
                      _DAT_544a1f3c = _DAT_544a1f3c + 1.0;
                    }
                  }
                }
                if (_DAT_544a1f28 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f50 - _DAT_544a1f54)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1f58 - _DAT_544a1f54) - (_DAT_544a1f50 - _DAT_544a1f54)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f58 - _DAT_544a1f54));
                  if (cVar13 == '\x06') {
                    if (DAT_544a1f58 <= _DAT_544a1f50) {
                      _DAT_544a1f50 = _DAT_544a1f50 - 1.0;
                    }
                    else {
                      _DAT_544a1f50 = _DAT_544a1f50 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a1f54 <= DAT_544a1f58) {
                      DAT_544a1f58 = DAT_544a1f58 - 1.0;
                    }
                    else {
                      DAT_544a1f58 = DAT_544a1f58 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a1f50 <= _DAT_544a1f54) {
                      _DAT_544a1f54 = _DAT_544a1f54 - 1.0;
                    }
                    else {
                      _DAT_544a1f54 = _DAT_544a1f54 + 1.0;
                    }
                  }
                }
                fVar4 = DAT_544a1ea4[3];
                _DAT_544a1f80 = pfVar17[3];
                _DAT_544a1f7c = pfVar15[3];
                fVar7 = fVar4 * _DAT_544a1f38;
                fVar8 = fVar4 * _DAT_544a1f50;
                _DAT_544a1f3c = _DAT_544a1f80 * _DAT_544a1f3c;
                _DAT_544a1f54 = _DAT_544a1f80 * _DAT_544a1f54;
                _DAT_544a1f38 = _DAT_544a1f7c * DAT_544a1f40;
                _DAT_544a1f50 = _DAT_544a1f7c * DAT_544a1f58;
                _DAT_544a1f44 = fVar7 - _DAT_544a1f38;
                _DAT_544a1f4c =
                     (_DAT_544a1f3c - _DAT_544a1f38) * _DAT_544a1efc - _DAT_544a1f44 * _DAT_544a1ef8
                ;
                _DAT_544a1f68 = _DAT_544a1f4c * _DAT_544983c0;
                DAT_544a1f48 = (_DAT_544a1f3c - fVar7) * *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a1f44 = _DAT_544a1f44 * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4);
                _DAT_544a1f5c = fVar8 - _DAT_544a1f50;
                _DAT_544a1f64 =
                     (_DAT_544a1f54 - _DAT_544a1f50) * _DAT_544a1efc - _DAT_544a1f5c * _DAT_544a1ef8
                ;
                _DAT_544a1f6c = _DAT_544a1f64 * _DAT_544983c0;
                DAT_544a1f60 = (_DAT_544a1f54 - fVar8) * *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a1f5c = _DAT_544a1f5c * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4);
                _DAT_544a1f90 =
                     (_DAT_544a1f80 - _DAT_544a1f7c) * _DAT_544a1efc -
                     (fVar4 - _DAT_544a1f7c) * _DAT_544a1ef8;
                _DAT_544a1f70 = _DAT_544a1f90 * _DAT_544983c0;
                DAT_544a1f8c = (_DAT_544a1f80 - fVar4) * *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a1f88 =
                     (fVar4 - _DAT_544a1f7c) * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4);
                fVar4 = pfVar15[2];
                DAT_544a1e50 = (int)ROUND(_DAT_544983b4 * DAT_544a1ea4[2]);
                DAT_544a1ecc = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = DAT_544a1ea4[2] - fVar4;
                _DAT_544a1e58 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a1efc - fVar7 * _DAT_544a1ef8));
                _DAT_544a1e48 =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a1f10 - fVar6) * _DAT_544a1efc -
                                (_DAT_544a1f0c - fVar6) * _DAT_544a1ef8));
                _DAT_544a1e78 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4));
                DAT_544a1e60 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4));
                _DAT_544a1e40 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a1f0c - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4));
                _DAT_544a1e38 = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a1e80 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a1eec * 4));
                DAT_544a1ef0 = -uVar19;
                DAT_544a1ed8 = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar19 * -4))
                ;
                DAT_544a1ed4 = (int)ROUND(_DAT_544983b4 *
                                          (pfVar17[2] - DAT_544a1ea4[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                DAT_544a1f14 = (int)ROUND(_DAT_544983b0 *
                                          (_DAT_544a1f10 - _DAT_544a1f0c) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                DAT_544a1ea4 = pfVar15;
                DAT_544a1f40 = _DAT_544a1f38;
                DAT_544a1f58 = _DAT_544a1f50;
                DAT_544a1f84 = _DAT_544a1f7c;
                FUN_5446fa53();
                _DAT_544a1eb8 = DAT_544a1e60;
                _DAT_544a1f38 = _DAT_544a1f38 + _DAT_544a1f44;
                _DAT_544a1f50 = _DAT_544a1f50 + _DAT_544a1f5c;
                _DAT_544a1f7c = _DAT_544a1f7c + _DAT_544a1f88;
                _DAT_544a1e38 = (double)CONCAT44(DAT_544a1e38_4,(int)DAT_544a1e38 + _DAT_544a1e40);
                _DAT_544a1ebc = DAT_544a1ef4 + -1;
                _DAT_544a1eb4 = extraout_EDX_06;
                if (_DAT_544a1ebc != 0) {
                  (*DAT_544a1f08)();
                  _DAT_544a1f38 = _DAT_544a1f38 + _DAT_544a1f44;
                  _DAT_544a1f50 = _DAT_544a1f50 + _DAT_544a1f5c;
                  _DAT_544a1f7c = _DAT_544a1f7c + _DAT_544a1f88;
                  _DAT_544a1e38 = (double)CONCAT44(DAT_544a1e38_4,(int)DAT_544a1e38 + _DAT_544a1e40)
                  ;
                }
                _DAT_544a1f44 = DAT_544a1f48;
                _DAT_544a1f5c = DAT_544a1f60;
                _DAT_544a1f88 = DAT_544a1f8c;
                _DAT_544a1e40 = DAT_544a1f14;
                _DAT_544a1e78 = DAT_544a1ed8;
                _DAT_544a1eb8 = DAT_544a1ed4;
                _DAT_544a1ebc = DAT_544a1ef0;
                (*DAT_544a1f08)();
                param_4 = DAT_544a1e90;
                pfVar12 = DAT_544a1ea4;
              }
              else {
                _DAT_544a1ef8 = (float)DAT_544a1eec * (1.0 / fVar6);
                _DAT_544a1efc = (float)DAT_544a1ef4 * (1.0 / fVar6);
                _DAT_544a1f10 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
                DAT_544a1e94 = (int)DAT_544a1ea4[4] << 8;
                _DAT_544a1f0c = (float)(int)DAT_544a1e94 * _DAT_544983a8;
                _DAT_544a1f38 = DAT_544a1ea4[6];
                _DAT_544a1f3c = pfVar17[6];
                DAT_544a1f40 = pfVar15[6];
                _DAT_544a1f50 = DAT_544a1ea4[7];
                _DAT_544a1f54 = pfVar17[7];
                DAT_544a1f58 = pfVar15[7];
                if (_DAT_544a1f24 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f38 - _DAT_544a1f3c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1f40 - _DAT_544a1f3c) - (_DAT_544a1f38 - _DAT_544a1f3c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f40 - _DAT_544a1f3c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a1f40 <= _DAT_544a1f38) {
                      _DAT_544a1f38 = _DAT_544a1f38 - 1.0;
                    }
                    else {
                      _DAT_544a1f38 = _DAT_544a1f38 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a1f3c <= DAT_544a1f40) {
                      DAT_544a1f40 = DAT_544a1f40 - 1.0;
                    }
                    else {
                      DAT_544a1f40 = DAT_544a1f40 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a1f38 <= _DAT_544a1f3c) {
                      _DAT_544a1f3c = _DAT_544a1f3c - 1.0;
                    }
                    else {
                      _DAT_544a1f3c = _DAT_544a1f3c + 1.0;
                    }
                  }
                }
                if (_DAT_544a1f28 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a1f50 - _DAT_544a1f54)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1f58 - _DAT_544a1f54) - (_DAT_544a1f50 - _DAT_544a1f54)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1f58 - _DAT_544a1f54));
                  if (cVar13 == '\x06') {
                    if (DAT_544a1f58 <= _DAT_544a1f50) {
                      _DAT_544a1f50 = _DAT_544a1f50 - 1.0;
                    }
                    else {
                      _DAT_544a1f50 = _DAT_544a1f50 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a1f54 <= DAT_544a1f58) {
                      DAT_544a1f58 = DAT_544a1f58 - 1.0;
                    }
                    else {
                      DAT_544a1f58 = DAT_544a1f58 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a1f50 <= _DAT_544a1f54) {
                      _DAT_544a1f54 = _DAT_544a1f54 - 1.0;
                    }
                    else {
                      _DAT_544a1f54 = _DAT_544a1f54 + 1.0;
                    }
                  }
                }
                _DAT_544a1f4c =
                     (_DAT_544a1f3c - DAT_544a1f40) * _DAT_544a1efc -
                     (_DAT_544a1f38 - DAT_544a1f40) * _DAT_544a1ef8;
                DAT_544a1f48 = (_DAT_544a1f3c - _DAT_544a1f38) *
                               *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a1f44 =
                     (_DAT_544a1f38 - DAT_544a1f40) * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4);
                _DAT_544a1f64 =
                     (_DAT_544a1f54 - DAT_544a1f58) * _DAT_544a1efc -
                     (_DAT_544a1f50 - DAT_544a1f58) * _DAT_544a1ef8;
                DAT_544a1f60 = (_DAT_544a1f54 - _DAT_544a1f50) *
                               *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a1f5c =
                     (_DAT_544a1f50 - DAT_544a1f58) * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4);
                _DAT_544a1f90 =
                     (_DAT_544a1f80 - DAT_544a1f84) * _DAT_544a1efc -
                     (_DAT_544a1f7c - DAT_544a1f84) * _DAT_544a1ef8;
                DAT_544a1f8c = (_DAT_544a1f80 - _DAT_544a1f7c) *
                               *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a1f88 =
                     (_DAT_544a1f7c - DAT_544a1f84) * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4);
                _DAT_544a1f38 = DAT_544a1f40;
                _DAT_544a1f50 = DAT_544a1f58;
                _DAT_544a1f7c = DAT_544a1f84;
                DAT_544a1df0 = (float *)(int)ROUND(DAT_544a1f40 * _DAT_544983b0);
                DAT_544a1df8 = (float *)(int)ROUND(DAT_544a1f58 * _DAT_544983b0);
                DAT_544a1f94 = CONCAT22((short)DAT_544a1df8,(short)DAT_544a1df0);
                DAT_544a1df0 = (float *)(int)ROUND(_DAT_544a1f44 * _DAT_544983b0);
                DAT_544a1df8 = (float *)(int)ROUND(_DAT_544a1f5c * _DAT_544983b0);
                _DAT_544a1f98 = CONCAT22((short)DAT_544a1df8,(short)DAT_544a1df0);
                if ((short)DAT_544a1df0 < 0) {
                  _DAT_544a1f98 = _DAT_544a1f98 + -0x10000;
                }
                DAT_544a1df0 = (float *)(int)ROUND(DAT_544a1f48 * _DAT_544983b0);
                DAT_544a1df8 = (float *)(int)ROUND(DAT_544a1f60 * _DAT_544983b0);
                DAT_544a1f9c = CONCAT22((short)DAT_544a1df8,(short)DAT_544a1df0);
                if ((short)DAT_544a1df0 < 0) {
                  DAT_544a1f9c = DAT_544a1f9c + -0x10000;
                }
                DAT_544a1df0 = (float *)(int)ROUND(_DAT_544a1f4c * _DAT_544983b0);
                dVar9 = _DAT_544a1df0;
                DAT_544a1df8 = (float *)(int)ROUND(_DAT_544a1f64 * _DAT_544983b0);
                _DAT_544a1fa0 = CONCAT22((short)DAT_544a1df8,(short)DAT_544a1df0);
                if ((short)DAT_544a1df0 < 0) {
                  _DAT_544a1fa0 = _DAT_544a1fa0 + -0x10000;
                }
                fVar4 = pfVar15[2];
                DAT_544a1e50 = (int)ROUND(_DAT_544983b4 * DAT_544a1ea4[2]);
                DAT_544a1ecc = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = DAT_544a1ea4[2] - fVar4;
                _DAT_544a1e58 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a1efc - fVar7 * _DAT_544a1ef8));
                _DAT_544a1e48 =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a1f10 - fVar6) * _DAT_544a1efc -
                                (_DAT_544a1f0c - fVar6) * _DAT_544a1ef8));
                _DAT_544a1e78 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4));
                DAT_544a1e60 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4));
                _DAT_544a1e40 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a1f0c - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a1ef4 * 4));
                _DAT_544a1e38 = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a1e80 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a1eec * 4));
                DAT_544a1ef0 = -uVar19;
                DAT_544a1ed8 = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar19 * -4))
                ;
                DAT_544a1ed4 = (int)ROUND(_DAT_544983b4 *
                                          (pfVar17[2] - DAT_544a1ea4[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                DAT_544a1f14 = (int)ROUND(_DAT_544983b0 *
                                          (_DAT_544a1f10 - _DAT_544a1f0c) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                _DAT_544a1df0 = dVar9;
                DAT_544a1ea4 = pfVar15;
                FUN_5446fa53();
                _DAT_544a1eb8 = DAT_544a1e60;
                DAT_544a1f94 = DAT_544a1f94 + _DAT_544a1f98;
                _DAT_544a1e38 = (double)CONCAT44(DAT_544a1e38_4,(int)DAT_544a1e38 + _DAT_544a1e40);
                _DAT_544a1ebc = DAT_544a1ef4 + -1;
                _DAT_544a1eb4 = extraout_EDX_05;
                if (_DAT_544a1ebc != 0) {
                  (*DAT_544a1f04)();
                  DAT_544a1f94 = DAT_544a1f94 + _DAT_544a1f98;
                  _DAT_544a1e38 = (double)CONCAT44(DAT_544a1e38_4,(int)DAT_544a1e38 + _DAT_544a1e40)
                  ;
                }
                _DAT_544a1f98 = DAT_544a1f9c;
                _DAT_544a1e40 = DAT_544a1f14;
                _DAT_544a1e78 = DAT_544a1ed8;
                _DAT_544a1eb8 = DAT_544a1ed4;
                _DAT_544a1ebc = DAT_544a1ef0;
                (*DAT_544a1f04)();
                param_4 = DAT_544a1e90;
                pfVar12 = DAT_544a1ea4;
              }
            }
          }
        }
      }
      DAT_544a1ea4 = pfVar12;
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


