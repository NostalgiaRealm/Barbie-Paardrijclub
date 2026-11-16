
/* ==== FUN_5446fd34 @ 5446fd34 ==== 
 * signature: undefined __stdcall FUN_5446fd34(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5446fd34-5447318f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446fd34(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a2f04 = (code *)0x544731f8;
    DAT_544a2e30 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a2e34 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a2f18 = *(int **)(param_1 + 0xd0);
    DAT_544a2f1c = *(undefined4 *)(*_DAT_544a2f18 + 0x2c);
    _DAT_544a2f24 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a2f28 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a2f2c = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a2f30 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a2fa4 = (code *)(&PTR_FUN_544a2fa8)[_DAT_544a2f30 + _DAT_544a2f2c * 0xc];
    if (DAT_544a2fa4 == FUN_5446fb77) {
      DAT_544a2f04 = FUN_54473448;
    }
    else if (DAT_544a2fa4 == FUN_5446fb19) {
      DAT_544a2f04 = (code *)0x54473697;
    }
    else if (DAT_544a2fa4 == FUN_5446faa8) {
      DAT_544a2f04 = (code *)0x544738e8;
    }
    else {
      if (DAT_544a2fa4 == FUN_5446f9b8) {
        DAT_544a2f04 = (code *)0x54473b3a;
      }
      if (DAT_544a2fa4 == FUN_5446f940) {
        DAT_544a2f04 = (code *)0x54473d8c;
      }
    }
    DAT_544a2f08 = DAT_544a2f04;
    DAT_544a2f04 = FUN_54473fba;
    DAT_544a2eb0 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a2ec0 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_544a2ea8 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a2e94 = CONCAT22(DAT_544a2e94._2_2_,in_FPUControlWord);
    _DAT_544a2e98 = DAT_544a2e94;
    DAT_544a2e94 = DAT_544a2e94 | 0xc00;
    do {
      uVar19 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar19 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar19 & 0xffff) * 0x20 + param_3);
      pfVar12 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar11 = pfVar12;
      pfVar16 = pfVar15;
      if (((DAT_544a2e30 != 1) && (pfVar11 = pfVar15, pfVar16 = pfVar12, DAT_544a2e34 == 0)) &&
         (pfVar11 = pfVar12, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar12[1] - pfVar10[1]) <=
         (*pfVar12 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar11 = pfVar15;
        pfVar16 = pfVar12;
      }
      _DAT_544a2e00 = (double)(pfVar11[1] + _DAT_544a2ea0);
      _DAT_544a2df0 = (double)(pfVar10[1] + _DAT_544a2ea0);
      _DAT_544a2df8 = (double)(pfVar16[1] + _DAT_544a2ea0);
      if ((DAT_544a2df0 != DAT_544a2df8) || (pfVar12 = DAT_544a2ea4, DAT_544a2df8 != DAT_544a2e00))
      {
        if ((((int)DAT_544a2df0 < (int)DAT_544a2df8) ||
            (pfVar15 = pfVar16, DAT_544a2ea4 = pfVar10, pfVar14 = DAT_544a2df8, pfVar17 = pfVar11,
            pfVar18 = DAT_544a2df0, pfVar20 = DAT_544a2e00, (int)DAT_544a2e00 < (int)DAT_544a2df8))
           && ((pfVar15 = pfVar10, DAT_544a2ea4 = pfVar11, pfVar14 = DAT_544a2df0, pfVar17 = pfVar16
               , pfVar18 = DAT_544a2e00, pfVar20 = DAT_544a2df8,
               (int)DAT_544a2e00 <= (int)DAT_544a2df0 && ((int)DAT_544a2e00 <= (int)DAT_544a2df8))))
        {
          pfVar15 = pfVar11;
          DAT_544a2ea4 = pfVar16;
          pfVar14 = DAT_544a2e00;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a2df8;
          pfVar20 = DAT_544a2df0;
        }
        DAT_544a2e90 = param_4;
        if (pfVar14 == pfVar20) {
          uVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = DAT_544a2ea4;
LAB_544709e9:
          fVar21 = (float10)*pfVar15;
          fVar22 = (float10)*pfVar11;
          pfVar12 = pfVar15;
          if (fVar21 < fVar22) {
            DAT_544a2ea4 = pfVar15;
            if (uVar19 < 0xc) {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a2f0c = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
              _DAT_544a2f10 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
              DAT_544a2e94 = (int)pfVar17[4] << 8;
              DAT_544a2e38 = (float)(int)DAT_544a2e94 * _DAT_544993a8;
              _DAT_544a2f38 = pfVar15[6];
              _DAT_544a2f3c = pfVar11[6];
              DAT_544a2f40 = pfVar17[6];
              _DAT_544a2f50 = pfVar15[7];
              _DAT_544a2f54 = pfVar11[7];
              DAT_544a2f58 = pfVar17[7];
              if (_DAT_544a2f24 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f38 - _DAT_544a2f3c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2f40 - _DAT_544a2f3c) - (_DAT_544a2f38 - _DAT_544a2f3c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f40 - _DAT_544a2f3c));
                if (cVar13 == '\x06') {
                  if (DAT_544a2f40 <= _DAT_544a2f38) {
                    _DAT_544a2f38 = _DAT_544a2f38 - 1.0;
                  }
                  else {
                    _DAT_544a2f38 = _DAT_544a2f38 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2f3c <= DAT_544a2f40) {
                    DAT_544a2f40 = DAT_544a2f40 - 1.0;
                  }
                  else {
                    DAT_544a2f40 = DAT_544a2f40 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a2f38 <= _DAT_544a2f3c) {
                    _DAT_544a2f3c = _DAT_544a2f3c - 1.0;
                  }
                  else {
                    _DAT_544a2f3c = _DAT_544a2f3c + 1.0;
                  }
                }
              }
              if (_DAT_544a2f28 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f50 - _DAT_544a2f54)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2f58 - _DAT_544a2f54) - (_DAT_544a2f50 - _DAT_544a2f54)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f58 - _DAT_544a2f54));
                if (cVar13 == '\x06') {
                  if (DAT_544a2f58 <= _DAT_544a2f50) {
                    _DAT_544a2f50 = _DAT_544a2f50 - 1.0;
                  }
                  else {
                    _DAT_544a2f50 = _DAT_544a2f50 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2f54 <= DAT_544a2f58) {
                    DAT_544a2f58 = DAT_544a2f58 - 1.0;
                  }
                  else {
                    DAT_544a2f58 = DAT_544a2f58 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a2f50 <= _DAT_544a2f54) {
                    _DAT_544a2f54 = _DAT_544a2f54 - 1.0;
                  }
                  else {
                    _DAT_544a2f54 = _DAT_544a2f54 + 1.0;
                  }
                }
              }
              _DAT_544a2e50 = (double)(pfVar15[2] + (float)_DAT_54499490);
              _DAT_544a2e48 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)_DAT_544a2f10 - (float10)_DAT_544a2f0c) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a2f44 =
                     (DAT_544a2f40 - _DAT_544a2f38) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              _DAT_544a2f4c = (float)(((float10)_DAT_544a2f3c - (float10)_DAT_544a2f38) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a2f5c =
                     (DAT_544a2f58 - _DAT_544a2f50) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              _DAT_544a2f64 = (float)(((float10)_DAT_544a2f54 - (float10)_DAT_544a2f50) * fVar24);
              DAT_544a2df0 = (float *)(int)ROUND(_DAT_544a2f38 * _DAT_544993b0);
              DAT_544a2df8 = (float *)(int)ROUND(_DAT_544a2f50 * _DAT_544993b0);
              DAT_544a2f94 = CONCAT22((short)DAT_544a2df8,(short)DAT_544a2df0);
              DAT_544a2df0 = (float *)(int)ROUND(_DAT_544a2f44 * _DAT_544993b0);
              DAT_544a2df8 = (float *)(int)ROUND(_DAT_544a2f5c * _DAT_544993b0);
              _DAT_544a2f98 = CONCAT22((short)DAT_544a2df8,(short)DAT_544a2df0);
              if ((short)DAT_544a2df0 < 0) {
                _DAT_544a2f98 = _DAT_544a2f98 + -0x10000;
              }
              DAT_544a2df0 = (float *)(int)ROUND(_DAT_544a2f4c * _DAT_544993b0);
              dVar9 = _DAT_544a2df0;
              DAT_544a2df8 = (float *)(int)ROUND(_DAT_544a2f64 * _DAT_544993b0);
              _DAT_544a2fa0 = CONCAT22((short)DAT_544a2df8,(short)DAT_544a2df0);
              if ((short)DAT_544a2df0 < 0) {
                _DAT_544a2fa0 = _DAT_544a2fa0 + -0x10000;
              }
              _DAT_544a2df0 = dVar9;
              DAT_544a2ee0 = pfVar14;
              DAT_544a2f9c = _DAT_544a2f98;
              fVar24 = (float10)FUN_5446fd03();
              fVar5 = DAT_544a2e38;
              _DAT_544a2e78 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a2e80 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              DAT_544a2e60 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a2e58 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
              _DAT_544a2e08 = (double)((float10)_DAT_54499450 + fVar22);
              _DAT_544a2e70 = (double)((float10)_DAT_54499450 + fVar21);
              DAT_544a2e38 = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a2f0c);
              _DAT_544a2e40 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar5 - _DAT_544a2f0c) * *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a2eb8 = DAT_544a2e60;
              _DAT_544a2eb4 = extraout_EDX_01;
              _DAT_544a2ebc = uVar19;
              (*DAT_544a2f04)();
              param_4 = DAT_544a2e90;
              pfVar12 = DAT_544a2ea4;
            }
            else {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a2f0c = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
              _DAT_544a2f10 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
              DAT_544a2e94 = (int)pfVar17[4] << 8;
              DAT_544a2e38 = (float)(int)DAT_544a2e94 * _DAT_544993a8;
              _DAT_544a2f38 = pfVar15[6];
              _DAT_544a2f3c = pfVar11[6];
              DAT_544a2f40 = pfVar17[6];
              _DAT_544a2f50 = pfVar15[7];
              _DAT_544a2f54 = pfVar11[7];
              DAT_544a2f58 = pfVar17[7];
              if (_DAT_544a2f24 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f38 - _DAT_544a2f3c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2f40 - _DAT_544a2f3c) - (_DAT_544a2f38 - _DAT_544a2f3c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f40 - _DAT_544a2f3c));
                if (cVar13 == '\x06') {
                  if (DAT_544a2f40 <= _DAT_544a2f38) {
                    _DAT_544a2f38 = _DAT_544a2f38 - 1.0;
                  }
                  else {
                    _DAT_544a2f38 = _DAT_544a2f38 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2f3c <= DAT_544a2f40) {
                    DAT_544a2f40 = DAT_544a2f40 - 1.0;
                  }
                  else {
                    DAT_544a2f40 = DAT_544a2f40 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a2f38 <= _DAT_544a2f3c) {
                    _DAT_544a2f3c = _DAT_544a2f3c - 1.0;
                  }
                  else {
                    _DAT_544a2f3c = _DAT_544a2f3c + 1.0;
                  }
                }
              }
              if (_DAT_544a2f28 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f50 - _DAT_544a2f54)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2f58 - _DAT_544a2f54) - (_DAT_544a2f50 - _DAT_544a2f54)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f58 - _DAT_544a2f54));
                if (cVar13 == '\x06') {
                  if (DAT_544a2f58 <= _DAT_544a2f50) {
                    _DAT_544a2f50 = _DAT_544a2f50 - 1.0;
                  }
                  else {
                    _DAT_544a2f50 = _DAT_544a2f50 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2f54 <= DAT_544a2f58) {
                    DAT_544a2f58 = DAT_544a2f58 - 1.0;
                  }
                  else {
                    DAT_544a2f58 = DAT_544a2f58 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a2f50 <= _DAT_544a2f54) {
                    _DAT_544a2f54 = _DAT_544a2f54 - 1.0;
                  }
                  else {
                    _DAT_544a2f54 = _DAT_544a2f54 + 1.0;
                  }
                }
              }
              _DAT_544a2f7c = pfVar15[3];
              _DAT_544a2f80 = pfVar11[3];
              DAT_544a2f84 = pfVar17[3];
              _DAT_544a2f38 = _DAT_544a2f7c * _DAT_544a2f38;
              _DAT_544a2f50 = _DAT_544a2f7c * _DAT_544a2f50;
              _DAT_544a2f3c = _DAT_544a2f80 * _DAT_544a2f3c;
              _DAT_544a2f54 = _DAT_544a2f80 * _DAT_544a2f54;
              DAT_544a2f40 = DAT_544a2f84 * DAT_544a2f40;
              DAT_544a2f58 = DAT_544a2f84 * DAT_544a2f58;
              _DAT_544a2e50 = (double)(pfVar15[2] + (float)_DAT_54499490);
              _DAT_544a2e48 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)_DAT_544a2f10 - (float10)_DAT_544a2f0c) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a2f44 =
                     (DAT_544a2f40 - _DAT_544a2f38) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a2f3c - (float10)_DAT_544a2f38) * fVar24;
              _DAT_544a2f4c = (float)fVar23;
              _DAT_544a2f68 = (float)(fVar23 * (float10)_DAT_544993c0);
              if (uVar19 != 1) {
                _DAT_544a2f5c =
                     (DAT_544a2f58 - _DAT_544a2f50) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a2f54 - (float10)_DAT_544a2f50) * fVar24;
              _DAT_544a2f64 = (float)fVar23;
              _DAT_544a2f6c = (float)(fVar23 * (float10)_DAT_544993c0);
              if (uVar19 != 1) {
                _DAT_544a2f88 =
                     (DAT_544a2f84 - _DAT_544a2f7c) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              fVar24 = ((float10)_DAT_544a2f80 - (float10)_DAT_544a2f7c) * fVar24;
              _DAT_544a2f90 = (float)fVar24;
              _DAT_544a2f70 = (float)(fVar24 * (float10)_DAT_544993c0);
              DAT_544a2ee0 = pfVar14;
              fVar24 = (float10)FUN_5446fd03();
              fVar5 = DAT_544a2e38;
              _DAT_544a2e78 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a2e80 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              DAT_544a2e60 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a2e58 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
              _DAT_544a2e08 = (double)((float10)_DAT_54499450 + fVar22);
              _DAT_544a2e70 = (double)((float10)_DAT_54499450 + fVar21);
              DAT_544a2e38 = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a2f0c);
              _DAT_544a2e40 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar5 - _DAT_544a2f0c) * *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a2eb8 = DAT_544a2e60;
              _DAT_544a2eb4 = extraout_EDX_02;
              _DAT_544a2ebc = uVar19;
              (*DAT_544a2f08)();
              param_4 = DAT_544a2e90;
              pfVar12 = DAT_544a2ea4;
            }
          }
        }
        else if (pfVar18 == pfVar20) {
          uVar19 = (int)pfVar20 - (int)pfVar14;
          pfVar12 = DAT_544a2ea4;
          if (uVar19 != 1) {
            fVar21 = (float10)*DAT_544a2ea4;
            fVar22 = (float10)*pfVar17;
            if (fVar21 < fVar22) {
              if (uVar19 < 0xc) {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a2f0c = (float)((int)DAT_544a2ea4[4] << 8) * _DAT_544993a8;
                _DAT_544a2f10 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                DAT_544a2e94 = (int)pfVar15[4] << 8;
                DAT_544a2e38 = (float)(int)DAT_544a2e94 * _DAT_544993a8;
                _DAT_544a2f38 = DAT_544a2ea4[6];
                _DAT_544a2f3c = pfVar17[6];
                DAT_544a2f40 = pfVar15[6];
                _DAT_544a2f50 = DAT_544a2ea4[7];
                _DAT_544a2f54 = pfVar17[7];
                DAT_544a2f58 = pfVar15[7];
                if (_DAT_544a2f24 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f38 - _DAT_544a2f3c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2f40 - _DAT_544a2f3c) - (_DAT_544a2f38 - _DAT_544a2f3c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f40 - _DAT_544a2f3c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2f40 <= _DAT_544a2f38) {
                      _DAT_544a2f38 = _DAT_544a2f38 - 1.0;
                    }
                    else {
                      _DAT_544a2f38 = _DAT_544a2f38 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2f3c <= DAT_544a2f40) {
                      DAT_544a2f40 = DAT_544a2f40 - 1.0;
                    }
                    else {
                      DAT_544a2f40 = DAT_544a2f40 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2f38 <= _DAT_544a2f3c) {
                      _DAT_544a2f3c = _DAT_544a2f3c - 1.0;
                    }
                    else {
                      _DAT_544a2f3c = _DAT_544a2f3c + 1.0;
                    }
                  }
                }
                if (_DAT_544a2f28 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f50 - _DAT_544a2f54)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2f58 - _DAT_544a2f54) - (_DAT_544a2f50 - _DAT_544a2f54)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f58 - _DAT_544a2f54));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2f58 <= _DAT_544a2f50) {
                      _DAT_544a2f50 = _DAT_544a2f50 - 1.0;
                    }
                    else {
                      _DAT_544a2f50 = _DAT_544a2f50 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2f54 <= DAT_544a2f58) {
                      DAT_544a2f58 = DAT_544a2f58 - 1.0;
                    }
                    else {
                      DAT_544a2f58 = DAT_544a2f58 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2f50 <= _DAT_544a2f54) {
                      _DAT_544a2f54 = _DAT_544a2f54 - 1.0;
                    }
                    else {
                      _DAT_544a2f54 = _DAT_544a2f54 + 1.0;
                    }
                  }
                }
                DAT_544a2ecc = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
                _DAT_544a2e50 = (double)(DAT_544a2ea4[2] + (float)_DAT_54499490);
                _DAT_544a2e48 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                ((float10)_DAT_544a2f10 - (float10)_DAT_544a2f0c) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a2f44 =
                       (_DAT_544a2f38 - DAT_544a2f40) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                _DAT_544a2f4c = (float)(((float10)_DAT_544a2f3c - (float10)_DAT_544a2f38) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a2f5c =
                       (_DAT_544a2f50 - DAT_544a2f58) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                _DAT_544a2f64 = (float)(((float10)_DAT_544a2f54 - (float10)_DAT_544a2f50) * fVar24);
                _DAT_544a2f38 = DAT_544a2f40;
                _DAT_544a2f50 = DAT_544a2f58;
                DAT_544a2df0 = (float *)(int)ROUND(DAT_544a2f40 * _DAT_544993b0);
                DAT_544a2df8 = (float *)(int)ROUND(DAT_544a2f58 * _DAT_544993b0);
                DAT_544a2f94 = CONCAT22((short)DAT_544a2df8,(short)DAT_544a2df0);
                DAT_544a2df0 = (float *)(int)ROUND(_DAT_544a2f44 * _DAT_544993b0);
                DAT_544a2df8 = (float *)(int)ROUND(_DAT_544a2f5c * _DAT_544993b0);
                _DAT_544a2f98 = CONCAT22((short)DAT_544a2df8,(short)DAT_544a2df0);
                if ((short)DAT_544a2df0 < 0) {
                  _DAT_544a2f98 = _DAT_544a2f98 + -0x10000;
                }
                DAT_544a2df0 = (float *)(int)ROUND(_DAT_544a2f4c * _DAT_544993b0);
                dVar9 = _DAT_544a2df0;
                DAT_544a2df8 = (float *)(int)ROUND(_DAT_544a2f64 * _DAT_544993b0);
                _DAT_544a2fa0 = CONCAT22((short)DAT_544a2df8,(short)DAT_544a2df0);
                if ((short)DAT_544a2df0 < 0) {
                  _DAT_544a2fa0 = _DAT_544a2fa0 + -0x10000;
                }
                _DAT_544a2df0 = dVar9;
                DAT_544a2ee0 = pfVar14;
                DAT_544a2f9c = _DAT_544a2f98;
                fVar24 = (float10)FUN_5446fd03();
                fVar5 = DAT_544a2e38;
                fVar23 = (float10)*pfVar15;
                _DAT_544a2e68 = (double)((float10)_DAT_54499450 + fVar23);
                _DAT_544a2e78 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                _DAT_544a2e80 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                DAT_544a2e60 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar15[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a2e58 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
                _DAT_544a2e08 = (double)((float10)_DAT_54499450 + fVar22);
                _DAT_544a2e70 = (double)((float10)_DAT_54499450 + fVar21);
                DAT_544a2e38 = (float)(int)ROUND(_DAT_544993b0 * DAT_544a2e38);
                _DAT_544a2e40 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a2f0c - fVar5) * *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a2eb8 = DAT_544a2e60;
                _DAT_544a2eb4 = extraout_EDX;
                _DAT_544a2ebc = uVar19;
                (*DAT_544a2f04)();
                param_4 = DAT_544a2e90;
                pfVar12 = DAT_544a2ea4;
              }
              else {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a2f0c = (float)((int)DAT_544a2ea4[4] << 8) * _DAT_544993a8;
                _DAT_544a2f10 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                DAT_544a2e94 = (int)pfVar15[4] << 8;
                DAT_544a2e38 = (float)(int)DAT_544a2e94 * _DAT_544993a8;
                _DAT_544a2f38 = DAT_544a2ea4[6];
                _DAT_544a2f3c = pfVar17[6];
                DAT_544a2f40 = pfVar15[6];
                _DAT_544a2f50 = DAT_544a2ea4[7];
                _DAT_544a2f54 = pfVar17[7];
                DAT_544a2f58 = pfVar15[7];
                if (_DAT_544a2f24 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f38 - _DAT_544a2f3c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2f40 - _DAT_544a2f3c) - (_DAT_544a2f38 - _DAT_544a2f3c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f40 - _DAT_544a2f3c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2f40 <= _DAT_544a2f38) {
                      _DAT_544a2f38 = _DAT_544a2f38 - 1.0;
                    }
                    else {
                      _DAT_544a2f38 = _DAT_544a2f38 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2f3c <= DAT_544a2f40) {
                      DAT_544a2f40 = DAT_544a2f40 - 1.0;
                    }
                    else {
                      DAT_544a2f40 = DAT_544a2f40 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2f38 <= _DAT_544a2f3c) {
                      _DAT_544a2f3c = _DAT_544a2f3c - 1.0;
                    }
                    else {
                      _DAT_544a2f3c = _DAT_544a2f3c + 1.0;
                    }
                  }
                }
                if (_DAT_544a2f28 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f50 - _DAT_544a2f54)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2f58 - _DAT_544a2f54) - (_DAT_544a2f50 - _DAT_544a2f54)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f58 - _DAT_544a2f54));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2f58 <= _DAT_544a2f50) {
                      _DAT_544a2f50 = _DAT_544a2f50 - 1.0;
                    }
                    else {
                      _DAT_544a2f50 = _DAT_544a2f50 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2f54 <= DAT_544a2f58) {
                      DAT_544a2f58 = DAT_544a2f58 - 1.0;
                    }
                    else {
                      DAT_544a2f58 = DAT_544a2f58 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2f50 <= _DAT_544a2f54) {
                      _DAT_544a2f54 = _DAT_544a2f54 - 1.0;
                    }
                    else {
                      _DAT_544a2f54 = _DAT_544a2f54 + 1.0;
                    }
                  }
                }
                fVar5 = DAT_544a2ea4[3];
                _DAT_544a2f80 = pfVar17[3];
                _DAT_544a2f7c = pfVar15[3];
                fVar2 = fVar5 * _DAT_544a2f38;
                fVar3 = fVar5 * _DAT_544a2f50;
                _DAT_544a2f3c = _DAT_544a2f80 * _DAT_544a2f3c;
                _DAT_544a2f54 = _DAT_544a2f80 * _DAT_544a2f54;
                _DAT_544a2f38 = _DAT_544a2f7c * DAT_544a2f40;
                _DAT_544a2f50 = _DAT_544a2f7c * DAT_544a2f58;
                DAT_544a2ecc = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
                _DAT_544a2e50 = (double)(DAT_544a2ea4[2] + (float)_DAT_54499490);
                _DAT_544a2e48 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                ((float10)_DAT_544a2f10 - (float10)_DAT_544a2f0c) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a2f44 = (fVar2 - _DAT_544a2f38) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a2f3c - (float10)fVar2) * fVar24;
                _DAT_544a2f4c = (float)fVar23;
                _DAT_544a2f68 = (float)(fVar23 * (float10)_DAT_544993c0);
                if (uVar19 != 1) {
                  _DAT_544a2f5c = (fVar3 - _DAT_544a2f50) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a2f54 - (float10)fVar3) * fVar24;
                _DAT_544a2f64 = (float)fVar23;
                _DAT_544a2f6c = (float)(fVar23 * (float10)_DAT_544993c0);
                if (uVar19 != 1) {
                  _DAT_544a2f88 = (fVar5 - _DAT_544a2f7c) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                fVar24 = ((float10)_DAT_544a2f80 - (float10)fVar5) * fVar24;
                _DAT_544a2f90 = (float)fVar24;
                _DAT_544a2f70 = (float)(fVar24 * (float10)_DAT_544993c0);
                DAT_544a2ee0 = pfVar14;
                DAT_544a2f40 = _DAT_544a2f38;
                DAT_544a2f58 = _DAT_544a2f50;
                DAT_544a2f84 = _DAT_544a2f7c;
                fVar24 = (float10)FUN_5446fd03();
                fVar5 = DAT_544a2e38;
                fVar23 = (float10)*pfVar15;
                _DAT_544a2e68 = (double)((float10)_DAT_54499450 + fVar23);
                _DAT_544a2e78 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                _DAT_544a2e80 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                DAT_544a2e60 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar15[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a2e58 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
                _DAT_544a2e08 = (double)((float10)_DAT_54499450 + fVar22);
                _DAT_544a2e70 = (double)((float10)_DAT_54499450 + fVar21);
                DAT_544a2e38 = (float)(int)ROUND(_DAT_544993b0 * DAT_544a2e38);
                _DAT_544a2e40 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a2f0c - fVar5) * *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a2eb8 = DAT_544a2e60;
                _DAT_544a2eb4 = extraout_EDX_00;
                _DAT_544a2ebc = uVar19;
                (*DAT_544a2f08)();
                param_4 = DAT_544a2e90;
                pfVar12 = DAT_544a2ea4;
              }
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            uVar19 = (int)pfVar20 - (int)pfVar14;
            pfVar11 = pfVar15;
            pfVar15 = DAT_544a2ea4;
            goto LAB_544709e9;
          }
          pfVar12 = pfVar15;
          DAT_544a2edc = pfVar14;
          DAT_544a2ee0 = pfVar15;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar5 = *pfVar15;
            fVar2 = *pfVar17;
            fVar3 = *DAT_544a2ea4;
            DAT_544a2ef4 = (int)pfVar18 - (int)pfVar14;
            DAT_544a2eec = (int)pfVar20 - (int)pfVar14;
            DAT_544a2ef0 = DAT_544a2ef4 - DAT_544a2eec;
            fVar6 = (float)DAT_544a2ef4 * (fVar2 - fVar5) - (float)DAT_544a2eec * (fVar3 - fVar5);
            if (0.0 <= fVar6) {
              _DAT_544a2e68 = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a2e08 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a2e70 = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar6) || (0x18 < DAT_544a2ef4)) {
                _DAT_544a2ef8 = (float)DAT_544a2eec * (1.0 / fVar6);
                _DAT_544a2efc = (float)DAT_544a2ef4 * (1.0 / fVar6);
                _DAT_544a2f10 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
                DAT_544a2e94 = (int)DAT_544a2ea4[4] << 8;
                _DAT_544a2f0c = (float)(int)DAT_544a2e94 * _DAT_544993a8;
                _DAT_544a2f38 = DAT_544a2ea4[6];
                _DAT_544a2f3c = pfVar17[6];
                DAT_544a2f40 = pfVar15[6];
                _DAT_544a2f50 = DAT_544a2ea4[7];
                _DAT_544a2f54 = pfVar17[7];
                DAT_544a2f58 = pfVar15[7];
                if (_DAT_544a2f24 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f38 - _DAT_544a2f3c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2f40 - _DAT_544a2f3c) - (_DAT_544a2f38 - _DAT_544a2f3c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f40 - _DAT_544a2f3c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2f40 <= _DAT_544a2f38) {
                      _DAT_544a2f38 = _DAT_544a2f38 - 1.0;
                    }
                    else {
                      _DAT_544a2f38 = _DAT_544a2f38 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2f3c <= DAT_544a2f40) {
                      DAT_544a2f40 = DAT_544a2f40 - 1.0;
                    }
                    else {
                      DAT_544a2f40 = DAT_544a2f40 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2f38 <= _DAT_544a2f3c) {
                      _DAT_544a2f3c = _DAT_544a2f3c - 1.0;
                    }
                    else {
                      _DAT_544a2f3c = _DAT_544a2f3c + 1.0;
                    }
                  }
                }
                if (_DAT_544a2f28 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f50 - _DAT_544a2f54)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2f58 - _DAT_544a2f54) - (_DAT_544a2f50 - _DAT_544a2f54)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f58 - _DAT_544a2f54));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2f58 <= _DAT_544a2f50) {
                      _DAT_544a2f50 = _DAT_544a2f50 - 1.0;
                    }
                    else {
                      _DAT_544a2f50 = _DAT_544a2f50 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2f54 <= DAT_544a2f58) {
                      DAT_544a2f58 = DAT_544a2f58 - 1.0;
                    }
                    else {
                      DAT_544a2f58 = DAT_544a2f58 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2f50 <= _DAT_544a2f54) {
                      _DAT_544a2f54 = _DAT_544a2f54 - 1.0;
                    }
                    else {
                      _DAT_544a2f54 = _DAT_544a2f54 + 1.0;
                    }
                  }
                }
                fVar4 = DAT_544a2ea4[3];
                _DAT_544a2f80 = pfVar17[3];
                _DAT_544a2f7c = pfVar15[3];
                _DAT_544a2f44 = fVar4 * _DAT_544a2f38;
                _DAT_544a2f5c = fVar4 * _DAT_544a2f50;
                _DAT_544a2f3c = _DAT_544a2f80 * _DAT_544a2f3c;
                _DAT_544a2f54 = _DAT_544a2f80 * _DAT_544a2f54;
                _DAT_544a2f38 = _DAT_544a2f7c * DAT_544a2f40;
                _DAT_544a2f50 = _DAT_544a2f7c * DAT_544a2f58;
                _DAT_544a2f44 = _DAT_544a2f44 - _DAT_544a2f38;
                _DAT_544a2f4c =
                     (_DAT_544a2f3c - _DAT_544a2f38) * _DAT_544a2efc - _DAT_544a2f44 * _DAT_544a2ef8
                ;
                _DAT_544a2f68 = _DAT_544a2f4c * _DAT_544993c0;
                _DAT_544a2f44 = _DAT_544a2f44 * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4);
                _DAT_544a2f5c = _DAT_544a2f5c - _DAT_544a2f50;
                _DAT_544a2f64 =
                     (_DAT_544a2f54 - _DAT_544a2f50) * _DAT_544a2efc - _DAT_544a2f5c * _DAT_544a2ef8
                ;
                _DAT_544a2f6c = _DAT_544a2f64 * _DAT_544993c0;
                _DAT_544a2f5c = _DAT_544a2f5c * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4);
                _DAT_544a2f90 =
                     (_DAT_544a2f80 - _DAT_544a2f7c) * _DAT_544a2efc -
                     (fVar4 - _DAT_544a2f7c) * _DAT_544a2ef8;
                _DAT_544a2f70 = _DAT_544a2f90 * _DAT_544993c0;
                _DAT_544a2f88 =
                     (fVar4 - _DAT_544a2f7c) * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4);
                fVar4 = pfVar15[2];
                DAT_544a2e50 = (int)ROUND(_DAT_544993b4 * DAT_544a2ea4[2]);
                DAT_544a2ecc = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = DAT_544a2ea4[2] - fVar4;
                _DAT_544a2e58 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a2efc - fVar7 * _DAT_544a2ef8));
                _DAT_544a2e48 =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a2f10 - fVar6) * _DAT_544a2efc -
                                (_DAT_544a2f0c - fVar6) * _DAT_544a2ef8));
                _DAT_544a2e78 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4));
                DAT_544a2e60 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4));
                _DAT_544a2e40 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a2f0c - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4));
                _DAT_544a2e38 = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a2e80 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a2eec * 4));
                DAT_544a2e88 = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a2ef0 * 4));
                DAT_544a2ea4 = pfVar15;
                DAT_544a2f40 = _DAT_544a2f38;
                DAT_544a2f48 = _DAT_544a2f44;
                DAT_544a2f58 = _DAT_544a2f50;
                DAT_544a2f60 = _DAT_544a2f5c;
                DAT_544a2f84 = _DAT_544a2f7c;
                DAT_544a2f8c = _DAT_544a2f88;
                FUN_5446fd03();
                _DAT_544a2eb8 = DAT_544a2e60;
                _DAT_544a2f38 = _DAT_544a2f38 + _DAT_544a2f44;
                _DAT_544a2f50 = _DAT_544a2f50 + _DAT_544a2f5c;
                _DAT_544a2f7c = _DAT_544a2f7c + _DAT_544a2f88;
                _DAT_544a2e38 = (double)CONCAT44(DAT_544a2e38_4,(int)DAT_544a2e38 + _DAT_544a2e40);
                _DAT_544a2ebc = DAT_544a2eec + -1;
                _DAT_544a2eb4 = extraout_EDX_04;
                if (_DAT_544a2ebc != 0) {
                  (*DAT_544a2f08)();
                  _DAT_544a2f38 = _DAT_544a2f38 + _DAT_544a2f44;
                  _DAT_544a2f50 = _DAT_544a2f50 + _DAT_544a2f5c;
                  _DAT_544a2f7c = _DAT_544a2f7c + _DAT_544a2f88;
                  _DAT_544a2e38 = (double)CONCAT44(DAT_544a2e38_4,(int)DAT_544a2e38 + _DAT_544a2e40)
                  ;
                }
                _DAT_544a2f44 = DAT_544a2f48;
                _DAT_544a2f5c = DAT_544a2f60;
                _DAT_544a2f88 = DAT_544a2f8c;
                _DAT_544a2e80 = DAT_544a2e88;
                _DAT_544a2ebc = DAT_544a2ef0;
                (*DAT_544a2f08)();
                param_4 = DAT_544a2e90;
                pfVar12 = DAT_544a2ea4;
              }
              else {
                _DAT_544a2ef8 = (float)DAT_544a2eec * (1.0 / fVar6);
                _DAT_544a2efc = (float)DAT_544a2ef4 * (1.0 / fVar6);
                _DAT_544a2f10 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
                DAT_544a2e94 = (int)DAT_544a2ea4[4] << 8;
                _DAT_544a2f0c = (float)(int)DAT_544a2e94 * _DAT_544993a8;
                _DAT_544a2f38 = DAT_544a2ea4[6];
                _DAT_544a2f3c = pfVar17[6];
                DAT_544a2f40 = pfVar15[6];
                _DAT_544a2f50 = DAT_544a2ea4[7];
                _DAT_544a2f54 = pfVar17[7];
                DAT_544a2f58 = pfVar15[7];
                if (_DAT_544a2f24 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f38 - _DAT_544a2f3c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2f40 - _DAT_544a2f3c) - (_DAT_544a2f38 - _DAT_544a2f3c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f40 - _DAT_544a2f3c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2f40 <= _DAT_544a2f38) {
                      _DAT_544a2f38 = _DAT_544a2f38 - 1.0;
                    }
                    else {
                      _DAT_544a2f38 = _DAT_544a2f38 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2f3c <= DAT_544a2f40) {
                      DAT_544a2f40 = DAT_544a2f40 - 1.0;
                    }
                    else {
                      DAT_544a2f40 = DAT_544a2f40 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2f38 <= _DAT_544a2f3c) {
                      _DAT_544a2f3c = _DAT_544a2f3c - 1.0;
                    }
                    else {
                      _DAT_544a2f3c = _DAT_544a2f3c + 1.0;
                    }
                  }
                }
                if (_DAT_544a2f28 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f50 - _DAT_544a2f54)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2f58 - _DAT_544a2f54) - (_DAT_544a2f50 - _DAT_544a2f54)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f58 - _DAT_544a2f54));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2f58 <= _DAT_544a2f50) {
                      _DAT_544a2f50 = _DAT_544a2f50 - 1.0;
                    }
                    else {
                      _DAT_544a2f50 = _DAT_544a2f50 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2f54 <= DAT_544a2f58) {
                      DAT_544a2f58 = DAT_544a2f58 - 1.0;
                    }
                    else {
                      DAT_544a2f58 = DAT_544a2f58 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2f50 <= _DAT_544a2f54) {
                      _DAT_544a2f54 = _DAT_544a2f54 - 1.0;
                    }
                    else {
                      _DAT_544a2f54 = _DAT_544a2f54 + 1.0;
                    }
                  }
                }
                _DAT_544a2f4c =
                     (_DAT_544a2f3c - DAT_544a2f40) * _DAT_544a2efc -
                     (_DAT_544a2f38 - DAT_544a2f40) * _DAT_544a2ef8;
                _DAT_544a2f44 =
                     (_DAT_544a2f38 - DAT_544a2f40) * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4);
                _DAT_544a2f64 =
                     (_DAT_544a2f54 - DAT_544a2f58) * _DAT_544a2efc -
                     (_DAT_544a2f50 - DAT_544a2f58) * _DAT_544a2ef8;
                _DAT_544a2f5c =
                     (_DAT_544a2f50 - DAT_544a2f58) * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4);
                _DAT_544a2f90 =
                     (_DAT_544a2f80 - DAT_544a2f84) * _DAT_544a2efc -
                     (_DAT_544a2f7c - DAT_544a2f84) * _DAT_544a2ef8;
                _DAT_544a2f88 =
                     (_DAT_544a2f7c - DAT_544a2f84) * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4);
                _DAT_544a2f38 = DAT_544a2f40;
                _DAT_544a2f50 = DAT_544a2f58;
                _DAT_544a2f7c = DAT_544a2f84;
                DAT_544a2df0 = (float *)(int)ROUND(DAT_544a2f40 * _DAT_544993b0);
                DAT_544a2df8 = (float *)(int)ROUND(DAT_544a2f58 * _DAT_544993b0);
                DAT_544a2f94 = CONCAT22((short)DAT_544a2df8,(short)DAT_544a2df0);
                DAT_544a2df0 = (float *)(int)ROUND(_DAT_544a2f44 * _DAT_544993b0);
                DAT_544a2df8 = (float *)(int)ROUND(_DAT_544a2f5c * _DAT_544993b0);
                _DAT_544a2f98 = CONCAT22((short)DAT_544a2df8,(short)DAT_544a2df0);
                if ((short)DAT_544a2df0 < 0) {
                  _DAT_544a2f98 = _DAT_544a2f98 + -0x10000;
                }
                DAT_544a2df0 = (float *)(int)ROUND(_DAT_544a2f4c * _DAT_544993b0);
                dVar9 = _DAT_544a2df0;
                DAT_544a2df8 = (float *)(int)ROUND(_DAT_544a2f64 * _DAT_544993b0);
                _DAT_544a2fa0 = CONCAT22((short)DAT_544a2df8,(short)DAT_544a2df0);
                if ((short)DAT_544a2df0 < 0) {
                  _DAT_544a2fa0 = _DAT_544a2fa0 + -0x10000;
                }
                fVar4 = pfVar15[2];
                DAT_544a2e50 = (int)ROUND(_DAT_544993b4 * DAT_544a2ea4[2]);
                DAT_544a2ecc = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = DAT_544a2ea4[2] - fVar4;
                _DAT_544a2e58 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a2efc - fVar7 * _DAT_544a2ef8));
                _DAT_544a2e48 =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a2f10 - fVar6) * _DAT_544a2efc -
                                (_DAT_544a2f0c - fVar6) * _DAT_544a2ef8));
                _DAT_544a2e78 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4));
                DAT_544a2e60 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4));
                _DAT_544a2e40 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a2f0c - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4));
                _DAT_544a2e38 = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a2e80 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a2eec * 4));
                DAT_544a2e88 = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a2ef0 * 4));
                _DAT_544a2df0 = dVar9;
                DAT_544a2ea4 = pfVar15;
                DAT_544a2f48 = _DAT_544a2f44;
                DAT_544a2f60 = _DAT_544a2f5c;
                DAT_544a2f8c = _DAT_544a2f88;
                DAT_544a2f9c = _DAT_544a2f98;
                FUN_5446fd03();
                _DAT_544a2eb8 = DAT_544a2e60;
                DAT_544a2f94 = DAT_544a2f94 + _DAT_544a2f98;
                _DAT_544a2e38 = (double)CONCAT44(DAT_544a2e38_4,(int)DAT_544a2e38 + _DAT_544a2e40);
                _DAT_544a2ebc = DAT_544a2eec + -1;
                _DAT_544a2eb4 = extraout_EDX_03;
                if (_DAT_544a2ebc != 0) {
                  (*DAT_544a2f04)();
                  DAT_544a2f94 = DAT_544a2f94 + _DAT_544a2f98;
                  _DAT_544a2e38 = (double)CONCAT44(DAT_544a2e38_4,(int)DAT_544a2e38 + _DAT_544a2e40)
                  ;
                }
                _DAT_544a2f98 = DAT_544a2f9c;
                _DAT_544a2e80 = DAT_544a2e88;
                _DAT_544a2ebc = DAT_544a2ef0;
                (*DAT_544a2f04)();
                param_4 = DAT_544a2e90;
                pfVar12 = DAT_544a2ea4;
              }
            }
          }
          else {
            fVar5 = *pfVar15;
            fVar2 = *pfVar17;
            fVar3 = *DAT_544a2ea4;
            DAT_544a2ef4 = (int)pfVar18 - (int)pfVar14;
            DAT_544a2eec = (int)pfVar20 - (int)pfVar14;
            uVar19 = DAT_544a2ef4 - DAT_544a2eec;
            fVar6 = (float)DAT_544a2ef4 * (fVar2 - fVar5) - (float)DAT_544a2eec * (fVar3 - fVar5);
            DAT_544a2ef0 = uVar19;
            if (0.0 <= fVar6) {
              _DAT_544a2e68 = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a2e08 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a2e70 = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar6) || (0x18 < DAT_544a2eec)) {
                _DAT_544a2ef8 = (float)DAT_544a2eec * (1.0 / fVar6);
                _DAT_544a2efc = (float)DAT_544a2ef4 * (1.0 / fVar6);
                _DAT_544a2f10 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
                DAT_544a2e94 = (int)DAT_544a2ea4[4] << 8;
                _DAT_544a2f0c = (float)(int)DAT_544a2e94 * _DAT_544993a8;
                _DAT_544a2f38 = DAT_544a2ea4[6];
                _DAT_544a2f3c = pfVar17[6];
                DAT_544a2f40 = pfVar15[6];
                _DAT_544a2f50 = DAT_544a2ea4[7];
                _DAT_544a2f54 = pfVar17[7];
                DAT_544a2f58 = pfVar15[7];
                if (_DAT_544a2f24 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f38 - _DAT_544a2f3c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2f40 - _DAT_544a2f3c) - (_DAT_544a2f38 - _DAT_544a2f3c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f40 - _DAT_544a2f3c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2f40 <= _DAT_544a2f38) {
                      _DAT_544a2f38 = _DAT_544a2f38 - 1.0;
                    }
                    else {
                      _DAT_544a2f38 = _DAT_544a2f38 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2f3c <= DAT_544a2f40) {
                      DAT_544a2f40 = DAT_544a2f40 - 1.0;
                    }
                    else {
                      DAT_544a2f40 = DAT_544a2f40 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2f38 <= _DAT_544a2f3c) {
                      _DAT_544a2f3c = _DAT_544a2f3c - 1.0;
                    }
                    else {
                      _DAT_544a2f3c = _DAT_544a2f3c + 1.0;
                    }
                  }
                }
                if (_DAT_544a2f28 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f50 - _DAT_544a2f54)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2f58 - _DAT_544a2f54) - (_DAT_544a2f50 - _DAT_544a2f54)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f58 - _DAT_544a2f54));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2f58 <= _DAT_544a2f50) {
                      _DAT_544a2f50 = _DAT_544a2f50 - 1.0;
                    }
                    else {
                      _DAT_544a2f50 = _DAT_544a2f50 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2f54 <= DAT_544a2f58) {
                      DAT_544a2f58 = DAT_544a2f58 - 1.0;
                    }
                    else {
                      DAT_544a2f58 = DAT_544a2f58 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2f50 <= _DAT_544a2f54) {
                      _DAT_544a2f54 = _DAT_544a2f54 - 1.0;
                    }
                    else {
                      _DAT_544a2f54 = _DAT_544a2f54 + 1.0;
                    }
                  }
                }
                fVar4 = DAT_544a2ea4[3];
                _DAT_544a2f80 = pfVar17[3];
                _DAT_544a2f7c = pfVar15[3];
                fVar7 = fVar4 * _DAT_544a2f38;
                fVar8 = fVar4 * _DAT_544a2f50;
                _DAT_544a2f3c = _DAT_544a2f80 * _DAT_544a2f3c;
                _DAT_544a2f54 = _DAT_544a2f80 * _DAT_544a2f54;
                _DAT_544a2f38 = _DAT_544a2f7c * DAT_544a2f40;
                _DAT_544a2f50 = _DAT_544a2f7c * DAT_544a2f58;
                _DAT_544a2f44 = fVar7 - _DAT_544a2f38;
                _DAT_544a2f4c =
                     (_DAT_544a2f3c - _DAT_544a2f38) * _DAT_544a2efc - _DAT_544a2f44 * _DAT_544a2ef8
                ;
                _DAT_544a2f68 = _DAT_544a2f4c * _DAT_544993c0;
                DAT_544a2f48 = (_DAT_544a2f3c - fVar7) * *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a2f44 = _DAT_544a2f44 * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4);
                _DAT_544a2f5c = fVar8 - _DAT_544a2f50;
                _DAT_544a2f64 =
                     (_DAT_544a2f54 - _DAT_544a2f50) * _DAT_544a2efc - _DAT_544a2f5c * _DAT_544a2ef8
                ;
                _DAT_544a2f6c = _DAT_544a2f64 * _DAT_544993c0;
                DAT_544a2f60 = (_DAT_544a2f54 - fVar8) * *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a2f5c = _DAT_544a2f5c * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4);
                _DAT_544a2f90 =
                     (_DAT_544a2f80 - _DAT_544a2f7c) * _DAT_544a2efc -
                     (fVar4 - _DAT_544a2f7c) * _DAT_544a2ef8;
                _DAT_544a2f70 = _DAT_544a2f90 * _DAT_544993c0;
                DAT_544a2f8c = (_DAT_544a2f80 - fVar4) * *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a2f88 =
                     (fVar4 - _DAT_544a2f7c) * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4);
                fVar4 = pfVar15[2];
                DAT_544a2e50 = (int)ROUND(_DAT_544993b4 * DAT_544a2ea4[2]);
                DAT_544a2ecc = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = DAT_544a2ea4[2] - fVar4;
                _DAT_544a2e58 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a2efc - fVar7 * _DAT_544a2ef8));
                _DAT_544a2e48 =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a2f10 - fVar6) * _DAT_544a2efc -
                                (_DAT_544a2f0c - fVar6) * _DAT_544a2ef8));
                _DAT_544a2e78 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4));
                DAT_544a2e60 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4));
                _DAT_544a2e40 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a2f0c - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4));
                _DAT_544a2e38 = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a2e80 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a2eec * 4));
                DAT_544a2ef0 = -uVar19;
                DAT_544a2ed8 = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar19 * -4))
                ;
                DAT_544a2ed4 = (int)ROUND(_DAT_544993b4 *
                                          (pfVar17[2] - DAT_544a2ea4[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                DAT_544a2f14 = (int)ROUND(_DAT_544993b0 *
                                          (_DAT_544a2f10 - _DAT_544a2f0c) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                DAT_544a2ea4 = pfVar15;
                DAT_544a2f40 = _DAT_544a2f38;
                DAT_544a2f58 = _DAT_544a2f50;
                DAT_544a2f84 = _DAT_544a2f7c;
                FUN_5446fd03();
                _DAT_544a2eb8 = DAT_544a2e60;
                _DAT_544a2f38 = _DAT_544a2f38 + _DAT_544a2f44;
                _DAT_544a2f50 = _DAT_544a2f50 + _DAT_544a2f5c;
                _DAT_544a2f7c = _DAT_544a2f7c + _DAT_544a2f88;
                _DAT_544a2e38 = (double)CONCAT44(DAT_544a2e38_4,(int)DAT_544a2e38 + _DAT_544a2e40);
                _DAT_544a2ebc = DAT_544a2ef4 + -1;
                _DAT_544a2eb4 = extraout_EDX_06;
                if (_DAT_544a2ebc != 0) {
                  (*DAT_544a2f08)();
                  _DAT_544a2f38 = _DAT_544a2f38 + _DAT_544a2f44;
                  _DAT_544a2f50 = _DAT_544a2f50 + _DAT_544a2f5c;
                  _DAT_544a2f7c = _DAT_544a2f7c + _DAT_544a2f88;
                  _DAT_544a2e38 = (double)CONCAT44(DAT_544a2e38_4,(int)DAT_544a2e38 + _DAT_544a2e40)
                  ;
                }
                _DAT_544a2f44 = DAT_544a2f48;
                _DAT_544a2f5c = DAT_544a2f60;
                _DAT_544a2f88 = DAT_544a2f8c;
                _DAT_544a2e40 = DAT_544a2f14;
                _DAT_544a2e78 = DAT_544a2ed8;
                _DAT_544a2eb8 = DAT_544a2ed4;
                _DAT_544a2ebc = DAT_544a2ef0;
                (*DAT_544a2f08)();
                param_4 = DAT_544a2e90;
                pfVar12 = DAT_544a2ea4;
              }
              else {
                _DAT_544a2ef8 = (float)DAT_544a2eec * (1.0 / fVar6);
                _DAT_544a2efc = (float)DAT_544a2ef4 * (1.0 / fVar6);
                _DAT_544a2f10 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
                DAT_544a2e94 = (int)DAT_544a2ea4[4] << 8;
                _DAT_544a2f0c = (float)(int)DAT_544a2e94 * _DAT_544993a8;
                _DAT_544a2f38 = DAT_544a2ea4[6];
                _DAT_544a2f3c = pfVar17[6];
                DAT_544a2f40 = pfVar15[6];
                _DAT_544a2f50 = DAT_544a2ea4[7];
                _DAT_544a2f54 = pfVar17[7];
                DAT_544a2f58 = pfVar15[7];
                if (_DAT_544a2f24 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f38 - _DAT_544a2f3c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2f40 - _DAT_544a2f3c) - (_DAT_544a2f38 - _DAT_544a2f3c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f40 - _DAT_544a2f3c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2f40 <= _DAT_544a2f38) {
                      _DAT_544a2f38 = _DAT_544a2f38 - 1.0;
                    }
                    else {
                      _DAT_544a2f38 = _DAT_544a2f38 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2f3c <= DAT_544a2f40) {
                      DAT_544a2f40 = DAT_544a2f40 - 1.0;
                    }
                    else {
                      DAT_544a2f40 = DAT_544a2f40 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2f38 <= _DAT_544a2f3c) {
                      _DAT_544a2f3c = _DAT_544a2f3c - 1.0;
                    }
                    else {
                      _DAT_544a2f3c = _DAT_544a2f3c + 1.0;
                    }
                  }
                }
                if (_DAT_544a2f28 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2f50 - _DAT_544a2f54)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2f58 - _DAT_544a2f54) - (_DAT_544a2f50 - _DAT_544a2f54)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2f58 - _DAT_544a2f54));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2f58 <= _DAT_544a2f50) {
                      _DAT_544a2f50 = _DAT_544a2f50 - 1.0;
                    }
                    else {
                      _DAT_544a2f50 = _DAT_544a2f50 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2f54 <= DAT_544a2f58) {
                      DAT_544a2f58 = DAT_544a2f58 - 1.0;
                    }
                    else {
                      DAT_544a2f58 = DAT_544a2f58 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2f50 <= _DAT_544a2f54) {
                      _DAT_544a2f54 = _DAT_544a2f54 - 1.0;
                    }
                    else {
                      _DAT_544a2f54 = _DAT_544a2f54 + 1.0;
                    }
                  }
                }
                _DAT_544a2f4c =
                     (_DAT_544a2f3c - DAT_544a2f40) * _DAT_544a2efc -
                     (_DAT_544a2f38 - DAT_544a2f40) * _DAT_544a2ef8;
                DAT_544a2f48 = (_DAT_544a2f3c - _DAT_544a2f38) *
                               *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a2f44 =
                     (_DAT_544a2f38 - DAT_544a2f40) * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4);
                _DAT_544a2f64 =
                     (_DAT_544a2f54 - DAT_544a2f58) * _DAT_544a2efc -
                     (_DAT_544a2f50 - DAT_544a2f58) * _DAT_544a2ef8;
                DAT_544a2f60 = (_DAT_544a2f54 - _DAT_544a2f50) *
                               *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a2f5c =
                     (_DAT_544a2f50 - DAT_544a2f58) * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4);
                _DAT_544a2f90 =
                     (_DAT_544a2f80 - DAT_544a2f84) * _DAT_544a2efc -
                     (_DAT_544a2f7c - DAT_544a2f84) * _DAT_544a2ef8;
                DAT_544a2f8c = (_DAT_544a2f80 - _DAT_544a2f7c) *
                               *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a2f88 =
                     (_DAT_544a2f7c - DAT_544a2f84) * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4);
                _DAT_544a2f38 = DAT_544a2f40;
                _DAT_544a2f50 = DAT_544a2f58;
                _DAT_544a2f7c = DAT_544a2f84;
                DAT_544a2df0 = (float *)(int)ROUND(DAT_544a2f40 * _DAT_544993b0);
                DAT_544a2df8 = (float *)(int)ROUND(DAT_544a2f58 * _DAT_544993b0);
                DAT_544a2f94 = CONCAT22((short)DAT_544a2df8,(short)DAT_544a2df0);
                DAT_544a2df0 = (float *)(int)ROUND(_DAT_544a2f44 * _DAT_544993b0);
                DAT_544a2df8 = (float *)(int)ROUND(_DAT_544a2f5c * _DAT_544993b0);
                _DAT_544a2f98 = CONCAT22((short)DAT_544a2df8,(short)DAT_544a2df0);
                if ((short)DAT_544a2df0 < 0) {
                  _DAT_544a2f98 = _DAT_544a2f98 + -0x10000;
                }
                DAT_544a2df0 = (float *)(int)ROUND(DAT_544a2f48 * _DAT_544993b0);
                DAT_544a2df8 = (float *)(int)ROUND(DAT_544a2f60 * _DAT_544993b0);
                DAT_544a2f9c = CONCAT22((short)DAT_544a2df8,(short)DAT_544a2df0);
                if ((short)DAT_544a2df0 < 0) {
                  DAT_544a2f9c = DAT_544a2f9c + -0x10000;
                }
                DAT_544a2df0 = (float *)(int)ROUND(_DAT_544a2f4c * _DAT_544993b0);
                dVar9 = _DAT_544a2df0;
                DAT_544a2df8 = (float *)(int)ROUND(_DAT_544a2f64 * _DAT_544993b0);
                _DAT_544a2fa0 = CONCAT22((short)DAT_544a2df8,(short)DAT_544a2df0);
                if ((short)DAT_544a2df0 < 0) {
                  _DAT_544a2fa0 = _DAT_544a2fa0 + -0x10000;
                }
                fVar4 = pfVar15[2];
                DAT_544a2e50 = (int)ROUND(_DAT_544993b4 * DAT_544a2ea4[2]);
                DAT_544a2ecc = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = DAT_544a2ea4[2] - fVar4;
                _DAT_544a2e58 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a2efc - fVar7 * _DAT_544a2ef8));
                _DAT_544a2e48 =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a2f10 - fVar6) * _DAT_544a2efc -
                                (_DAT_544a2f0c - fVar6) * _DAT_544a2ef8));
                _DAT_544a2e78 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4));
                DAT_544a2e60 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4));
                _DAT_544a2e40 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a2f0c - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a2ef4 * 4));
                _DAT_544a2e38 = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a2e80 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a2eec * 4));
                DAT_544a2ef0 = -uVar19;
                DAT_544a2ed8 = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar19 * -4))
                ;
                DAT_544a2ed4 = (int)ROUND(_DAT_544993b4 *
                                          (pfVar17[2] - DAT_544a2ea4[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                DAT_544a2f14 = (int)ROUND(_DAT_544993b0 *
                                          (_DAT_544a2f10 - _DAT_544a2f0c) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                _DAT_544a2df0 = dVar9;
                DAT_544a2ea4 = pfVar15;
                FUN_5446fd03();
                _DAT_544a2eb8 = DAT_544a2e60;
                DAT_544a2f94 = DAT_544a2f94 + _DAT_544a2f98;
                _DAT_544a2e38 = (double)CONCAT44(DAT_544a2e38_4,(int)DAT_544a2e38 + _DAT_544a2e40);
                _DAT_544a2ebc = DAT_544a2ef4 + -1;
                _DAT_544a2eb4 = extraout_EDX_05;
                if (_DAT_544a2ebc != 0) {
                  (*DAT_544a2f04)();
                  DAT_544a2f94 = DAT_544a2f94 + _DAT_544a2f98;
                  _DAT_544a2e38 = (double)CONCAT44(DAT_544a2e38_4,(int)DAT_544a2e38 + _DAT_544a2e40)
                  ;
                }
                _DAT_544a2f98 = DAT_544a2f9c;
                _DAT_544a2e40 = DAT_544a2f14;
                _DAT_544a2e78 = DAT_544a2ed8;
                _DAT_544a2eb8 = DAT_544a2ed4;
                _DAT_544a2ebc = DAT_544a2ef0;
                (*DAT_544a2f04)();
                param_4 = DAT_544a2e90;
                pfVar12 = DAT_544a2ea4;
              }
            }
          }
        }
      }
      DAT_544a2ea4 = pfVar12;
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


