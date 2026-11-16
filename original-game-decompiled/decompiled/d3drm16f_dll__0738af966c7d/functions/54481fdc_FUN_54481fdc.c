
/* ==== FUN_54481fdc @ 54481fdc ==== 
 * signature: undefined __cdecl FUN_54481fdc(int param_1, int param_2, int param_3, uint * param_4)
 * body: 54481fdc-54483baf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54481fdc(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a4d64 = (code *)0x54483bf4;
    DAT_544a4c90 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a4c94 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a4d74 = *(int **)(param_1 + 0xd0);
    _DAT_544a4d78 = *(undefined4 *)(*_DAT_544a4d74 + 0x2c);
    _DAT_544a4d80 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a4d84 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a4d88 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a4d8c = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a4df4 = (code *)(&PTR_FUN_544a4df8)[_DAT_544a4d8c + _DAT_544a4d88 * 0xc];
    if (DAT_544a4df4 == FUN_54481e1f) {
      DAT_544a4d64 = FUN_54483d04;
    }
    else if (DAT_544a4df4 == FUN_54481dc1) {
      DAT_544a4d64 = (code *)0x54483e13;
    }
    else if (DAT_544a4df4 == FUN_54481d50) {
      DAT_544a4d64 = (code *)0x54483f24;
    }
    else {
      if (DAT_544a4df4 == FUN_54481c60) {
        DAT_544a4d64 = (code *)0x54484036;
      }
      if (DAT_544a4df4 == FUN_54481be8) {
        DAT_544a4d64 = (code *)0x54484148;
      }
    }
    DAT_544a4d10 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a4d20 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a4d24 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a4d08 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a4d0c = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    DAT_544a4cf4 = CONCAT22(DAT_544a4cf4._2_2_,in_FPUControlWord);
    _DAT_544a4cf8 = DAT_544a4cf4;
    DAT_544a4cf4 = DAT_544a4cf4 | 0xc00;
    do {
      uVar6 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar6 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar6 & 0xffff) * 0x20 + param_3);
      pfVar12 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar11 = pfVar12;
      pfVar16 = pfVar15;
      if (((DAT_544a4c90 != 1) && (pfVar11 = pfVar15, pfVar16 = pfVar12, DAT_544a4c94 == 0)) &&
         (pfVar11 = pfVar12, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar12[1] - pfVar10[1]) <=
         (*pfVar12 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar11 = pfVar15;
        pfVar16 = pfVar12;
      }
      _DAT_544a4c60 = (double)(pfVar11[1] + _DAT_544a4d00);
      _DAT_544a4c50 = (double)(pfVar10[1] + _DAT_544a4d00);
      _DAT_544a4c58 = (double)(pfVar16[1] + _DAT_544a4d00);
      if ((DAT_544a4c50 != DAT_544a4c58) || (pfVar12 = DAT_544a4d04, DAT_544a4c58 != DAT_544a4c60))
      {
        if ((((int)DAT_544a4c50 < (int)DAT_544a4c58) ||
            (pfVar15 = pfVar16, DAT_544a4d04 = pfVar10, pfVar14 = DAT_544a4c58, pfVar17 = pfVar11,
            pfVar18 = DAT_544a4c50, pfVar20 = DAT_544a4c60, (int)DAT_544a4c60 < (int)DAT_544a4c58))
           && ((pfVar15 = pfVar10, DAT_544a4d04 = pfVar11, pfVar14 = DAT_544a4c50, pfVar17 = pfVar16
               , pfVar18 = DAT_544a4c60, pfVar20 = DAT_544a4c58,
               (int)DAT_544a4c60 <= (int)DAT_544a4c50 && ((int)DAT_544a4c60 <= (int)DAT_544a4c58))))
        {
          pfVar15 = pfVar11;
          DAT_544a4d04 = pfVar16;
          pfVar14 = DAT_544a4c60;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a4c58;
          pfVar20 = DAT_544a4c50;
        }
        DAT_544a4cf0 = param_4;
        if (pfVar14 == pfVar20) {
          iVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = DAT_544a4d04;
LAB_54482788:
          fVar22 = (float10)*pfVar15;
          fVar23 = (float10)*pfVar11;
          pfVar12 = pfVar15;
          if (fVar22 < fVar23) {
            fVar24 = (float10)1 / (fVar23 - fVar22);
            _DAT_544a4d68 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
            _DAT_544a4d6c = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
            DAT_544a4cf4 = (int)pfVar17[4] << 8;
            DAT_544a4c98 = (float)(int)DAT_544a4cf4 * _DAT_544993a8;
            _DAT_544a4d94 = pfVar15[6];
            _DAT_544a4d98 = pfVar11[6];
            DAT_544a4d9c = pfVar17[6];
            _DAT_544a4dac = pfVar15[7];
            _DAT_544a4db0 = pfVar11[7];
            DAT_544a4db4 = pfVar17[7];
            if (_DAT_544a4d80 != 0) {
              cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a4d94 - _DAT_544a4d98)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a4d9c - _DAT_544a4d98) - (_DAT_544a4d94 - _DAT_544a4d98)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a4d9c - _DAT_544a4d98));
              if (cVar13 == '\x06') {
                if (DAT_544a4d9c <= _DAT_544a4d94) {
                  _DAT_544a4d94 = _DAT_544a4d94 - 1.0;
                }
                else {
                  _DAT_544a4d94 = _DAT_544a4d94 + 1.0;
                }
              }
              else if (cVar13 == '\x03') {
                if (_DAT_544a4d98 <= DAT_544a4d9c) {
                  DAT_544a4d9c = DAT_544a4d9c - 1.0;
                }
                else {
                  DAT_544a4d9c = DAT_544a4d9c + 1.0;
                }
              }
              else if (cVar13 == '\x05') {
                if (_DAT_544a4d94 <= _DAT_544a4d98) {
                  _DAT_544a4d98 = _DAT_544a4d98 - 1.0;
                }
                else {
                  _DAT_544a4d98 = _DAT_544a4d98 + 1.0;
                }
              }
            }
            if (_DAT_544a4d84 != 0) {
              cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a4dac - _DAT_544a4db0)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a4db4 - _DAT_544a4db0) - (_DAT_544a4dac - _DAT_544a4db0)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a4db4 - _DAT_544a4db0));
              if (cVar13 == '\x06') {
                if (DAT_544a4db4 <= _DAT_544a4dac) {
                  _DAT_544a4dac = _DAT_544a4dac - 1.0;
                }
                else {
                  _DAT_544a4dac = _DAT_544a4dac + 1.0;
                }
              }
              else if (cVar13 == '\x03') {
                if (_DAT_544a4db0 <= DAT_544a4db4) {
                  DAT_544a4db4 = DAT_544a4db4 - 1.0;
                }
                else {
                  DAT_544a4db4 = DAT_544a4db4 + 1.0;
                }
              }
              else if (cVar13 == '\x05') {
                if (_DAT_544a4dac <= _DAT_544a4db0) {
                  _DAT_544a4db0 = _DAT_544a4db0 - 1.0;
                }
                else {
                  _DAT_544a4db0 = _DAT_544a4db0 + 1.0;
                }
              }
            }
            _DAT_544a4cb0 = (double)(pfVar15[2] + (float)_DAT_54499490);
            _DAT_544a4ca8 =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)_DAT_544a4d6c - (float10)_DAT_544a4d68) * fVar24);
            if (iVar19 != 1) {
              _DAT_544a4da0 =
                   (DAT_544a4d9c - _DAT_544a4d94) * *(float *)(&DAT_544994d8 + iVar19 * 4);
            }
            _DAT_544a4da8 = (float)(((float10)_DAT_544a4d98 - (float10)_DAT_544a4d94) * fVar24);
            if (iVar19 != 1) {
              _DAT_544a4db8 =
                   (DAT_544a4db4 - _DAT_544a4dac) * *(float *)(&DAT_544994d8 + iVar19 * 4);
            }
            _DAT_544a4dc0 = (float)(((float10)_DAT_544a4db0 - (float10)_DAT_544a4dac) * fVar24);
            DAT_544a4c50 = (float *)(int)ROUND(_DAT_544a4d94 * _DAT_544993b0);
            DAT_544a4c58 = (float *)(int)ROUND(_DAT_544a4dac * _DAT_544993b0);
            DAT_544a4ddc = CONCAT22((short)DAT_544a4c58,(short)DAT_544a4c50);
            DAT_544a4c50 = (float *)(int)ROUND(_DAT_544a4da0 * _DAT_544993b0);
            DAT_544a4c58 = (float *)(int)ROUND(_DAT_544a4db8 * _DAT_544993b0);
            _DAT_544a4de0 = CONCAT22((short)DAT_544a4c58,(short)DAT_544a4c50);
            if ((short)DAT_544a4c50 < 0) {
              _DAT_544a4de0 = _DAT_544a4de0 + -0x10000;
            }
            DAT_544a4c50 = (float *)(int)ROUND(_DAT_544a4da8 * _DAT_544993b0);
            dVar9 = _DAT_544a4c50;
            DAT_544a4c58 = (float *)(int)ROUND(_DAT_544a4dc0 * _DAT_544993b0);
            _DAT_544a4df0 = CONCAT22((short)DAT_544a4c58,(short)DAT_544a4c50);
            if ((short)DAT_544a4c50 < 0) {
              _DAT_544a4df0 = _DAT_544a4df0 + -0x10000;
            }
            _DAT_544a4c50 = dVar9;
            DAT_544a4d04 = pfVar15;
            DAT_544a4d40 = pfVar14;
            DAT_544a4de4 = _DAT_544a4de0;
            fVar24 = (float10)FUN_54481fab();
            fVar2 = DAT_544a4c98;
            _DAT_544a4cd8 =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar17 - fVar22) *
                            (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
            _DAT_544a4ce0 =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar17 - fVar23) *
                            (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
            DAT_544a4cc0 = (int)ROUND(_DAT_544993b4 *
                                      (pfVar17[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544994d8 + iVar19 * 4));
            _DAT_544a4cb8 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
            _DAT_544a4c68 = (double)((float10)_DAT_54499450 + fVar23);
            _DAT_544a4cd0 = (double)((float10)_DAT_54499450 + fVar22);
            DAT_544a4c98 = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a4d68);
            _DAT_544a4ca0 =
                 (int)ROUND(_DAT_544993b0 *
                            (fVar2 - _DAT_544a4d68) * *(float *)(&DAT_544994d8 + iVar19 * 4));
            _DAT_544a4d18 = DAT_544a4cc0;
            _DAT_544a4d14 = extraout_EDX_00;
            _DAT_544a4d1c = iVar19;
            (*DAT_544a4d64)();
            param_4 = DAT_544a4cf0;
            pfVar12 = DAT_544a4d04;
          }
        }
        else if (pfVar18 == pfVar20) {
          iVar19 = (int)pfVar20 - (int)pfVar14;
          pfVar12 = DAT_544a4d04;
          if (iVar19 != 1) {
            fVar22 = (float10)*DAT_544a4d04;
            fVar23 = (float10)*pfVar17;
            if (fVar22 < fVar23) {
              fVar24 = (float10)1 / (fVar23 - fVar22);
              _DAT_544a4d68 = (float)((int)DAT_544a4d04[4] << 8) * _DAT_544993a8;
              _DAT_544a4d6c = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
              DAT_544a4cf4 = (int)pfVar15[4] << 8;
              DAT_544a4c98 = (float)(int)DAT_544a4cf4 * _DAT_544993a8;
              _DAT_544a4d94 = DAT_544a4d04[6];
              _DAT_544a4d98 = pfVar17[6];
              DAT_544a4d9c = pfVar15[6];
              _DAT_544a4dac = DAT_544a4d04[7];
              _DAT_544a4db0 = pfVar17[7];
              DAT_544a4db4 = pfVar15[7];
              if (_DAT_544a4d80 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a4d94 - _DAT_544a4d98)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a4d9c - _DAT_544a4d98) - (_DAT_544a4d94 - _DAT_544a4d98)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a4d9c - _DAT_544a4d98));
                if (cVar13 == '\x06') {
                  if (DAT_544a4d9c <= _DAT_544a4d94) {
                    _DAT_544a4d94 = _DAT_544a4d94 - 1.0;
                  }
                  else {
                    _DAT_544a4d94 = _DAT_544a4d94 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a4d98 <= DAT_544a4d9c) {
                    DAT_544a4d9c = DAT_544a4d9c - 1.0;
                  }
                  else {
                    DAT_544a4d9c = DAT_544a4d9c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a4d94 <= _DAT_544a4d98) {
                    _DAT_544a4d98 = _DAT_544a4d98 - 1.0;
                  }
                  else {
                    _DAT_544a4d98 = _DAT_544a4d98 + 1.0;
                  }
                }
              }
              if (_DAT_544a4d84 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a4dac - _DAT_544a4db0)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a4db4 - _DAT_544a4db0) - (_DAT_544a4dac - _DAT_544a4db0)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a4db4 - _DAT_544a4db0));
                if (cVar13 == '\x06') {
                  if (DAT_544a4db4 <= _DAT_544a4dac) {
                    _DAT_544a4dac = _DAT_544a4dac - 1.0;
                  }
                  else {
                    _DAT_544a4dac = _DAT_544a4dac + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a4db0 <= DAT_544a4db4) {
                    DAT_544a4db4 = DAT_544a4db4 - 1.0;
                  }
                  else {
                    DAT_544a4db4 = DAT_544a4db4 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a4dac <= _DAT_544a4db0) {
                    _DAT_544a4db0 = _DAT_544a4db0 - 1.0;
                  }
                  else {
                    _DAT_544a4db0 = _DAT_544a4db0 + 1.0;
                  }
                }
              }
              DAT_544a4d2c = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
              _DAT_544a4cb0 = (double)(DAT_544a4d04[2] + (float)_DAT_54499490);
              _DAT_544a4ca8 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)_DAT_544a4d6c - (float10)_DAT_544a4d68) * fVar24);
              if (iVar19 != 1) {
                _DAT_544a4da0 =
                     (_DAT_544a4d94 - DAT_544a4d9c) * *(float *)(&DAT_544994d8 + iVar19 * 4);
              }
              _DAT_544a4da8 = (float)(((float10)_DAT_544a4d98 - (float10)_DAT_544a4d94) * fVar24);
              if (iVar19 != 1) {
                _DAT_544a4db8 =
                     (_DAT_544a4dac - DAT_544a4db4) * *(float *)(&DAT_544994d8 + iVar19 * 4);
              }
              _DAT_544a4dc0 = (float)(((float10)_DAT_544a4db0 - (float10)_DAT_544a4dac) * fVar24);
              _DAT_544a4d94 = DAT_544a4d9c;
              _DAT_544a4dac = DAT_544a4db4;
              DAT_544a4c50 = (float *)(int)ROUND(DAT_544a4d9c * _DAT_544993b0);
              DAT_544a4c58 = (float *)(int)ROUND(DAT_544a4db4 * _DAT_544993b0);
              DAT_544a4ddc = CONCAT22((short)DAT_544a4c58,(short)DAT_544a4c50);
              DAT_544a4c50 = (float *)(int)ROUND(_DAT_544a4da0 * _DAT_544993b0);
              DAT_544a4c58 = (float *)(int)ROUND(_DAT_544a4db8 * _DAT_544993b0);
              _DAT_544a4de0 = CONCAT22((short)DAT_544a4c58,(short)DAT_544a4c50);
              if ((short)DAT_544a4c50 < 0) {
                _DAT_544a4de0 = _DAT_544a4de0 + -0x10000;
              }
              DAT_544a4c50 = (float *)(int)ROUND(_DAT_544a4da8 * _DAT_544993b0);
              dVar9 = _DAT_544a4c50;
              DAT_544a4c58 = (float *)(int)ROUND(_DAT_544a4dc0 * _DAT_544993b0);
              _DAT_544a4df0 = CONCAT22((short)DAT_544a4c58,(short)DAT_544a4c50);
              if ((short)DAT_544a4c50 < 0) {
                _DAT_544a4df0 = _DAT_544a4df0 + -0x10000;
              }
              _DAT_544a4c50 = dVar9;
              DAT_544a4d40 = pfVar14;
              DAT_544a4de4 = _DAT_544a4de0;
              fVar24 = (float10)FUN_54481fab();
              fVar2 = DAT_544a4c98;
              fVar21 = (float10)*pfVar15;
              _DAT_544a4cc8 = (double)((float10)_DAT_54499450 + fVar21);
              _DAT_544a4cd8 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar22 - fVar21) * (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
              _DAT_544a4ce0 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar23 - fVar21) * (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
              DAT_544a4cc0 = (int)ROUND(_DAT_544993b4 *
                                        (*(float *)(extraout_ECX + 8) - pfVar15[2]) *
                                        *(float *)(&DAT_544994d8 + iVar19 * 4));
              _DAT_544a4cb8 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
              _DAT_544a4c68 = (double)((float10)_DAT_54499450 + fVar23);
              _DAT_544a4cd0 = (double)((float10)_DAT_54499450 + fVar22);
              DAT_544a4c98 = (float)(int)ROUND(_DAT_544993b0 * DAT_544a4c98);
              _DAT_544a4ca0 =
                   (int)ROUND(_DAT_544993b0 *
                              (_DAT_544a4d68 - fVar2) * *(float *)(&DAT_544994d8 + iVar19 * 4));
              _DAT_544a4d18 = DAT_544a4cc0;
              _DAT_544a4d14 = extraout_EDX;
              _DAT_544a4d1c = iVar19;
              (*DAT_544a4d64)();
              param_4 = DAT_544a4cf0;
              pfVar12 = DAT_544a4d04;
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            iVar19 = (int)pfVar20 - (int)pfVar14;
            pfVar11 = pfVar15;
            pfVar15 = DAT_544a4d04;
            goto LAB_54482788;
          }
          pfVar12 = pfVar15;
          DAT_544a4d3c = pfVar14;
          DAT_544a4d40 = pfVar15;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar2 = *pfVar15;
            fVar3 = *pfVar17;
            fVar4 = *DAT_544a4d04;
            DAT_544a4d54 = (int)pfVar18 - (int)pfVar14;
            DAT_544a4d4c = (int)pfVar20 - (int)pfVar14;
            DAT_544a4d50 = DAT_544a4d54 - DAT_544a4d4c;
            fVar7 = (float)DAT_544a4d54 * (fVar3 - fVar2) - (float)DAT_544a4d4c * (fVar4 - fVar2);
            if (0.0 <= fVar7) {
              _DAT_544a4cc8 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a4c68 = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a4cd0 = (double)(fVar4 + (float)_DAT_54499450);
              fVar7 = 1.0 / fVar7;
              _DAT_544a4d58 = (float)DAT_544a4d4c * fVar7;
              _DAT_544a4d5c = (float)DAT_544a4d54 * fVar7;
              _DAT_544a4d6c = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
              fVar7 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
              DAT_544a4cf4 = (int)DAT_544a4d04[4] << 8;
              _DAT_544a4d68 = (float)(int)DAT_544a4cf4 * _DAT_544993a8;
              _DAT_544a4d94 = DAT_544a4d04[6];
              _DAT_544a4d98 = pfVar17[6];
              DAT_544a4d9c = pfVar15[6];
              _DAT_544a4dac = DAT_544a4d04[7];
              _DAT_544a4db0 = pfVar17[7];
              DAT_544a4db4 = pfVar15[7];
              if (_DAT_544a4d80 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a4d94 - _DAT_544a4d98)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a4d9c - _DAT_544a4d98) - (_DAT_544a4d94 - _DAT_544a4d98)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a4d9c - _DAT_544a4d98));
                if (cVar13 == '\x06') {
                  if (DAT_544a4d9c <= _DAT_544a4d94) {
                    _DAT_544a4d94 = _DAT_544a4d94 - 1.0;
                  }
                  else {
                    _DAT_544a4d94 = _DAT_544a4d94 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a4d98 <= DAT_544a4d9c) {
                    DAT_544a4d9c = DAT_544a4d9c - 1.0;
                  }
                  else {
                    DAT_544a4d9c = DAT_544a4d9c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a4d94 <= _DAT_544a4d98) {
                    _DAT_544a4d98 = _DAT_544a4d98 - 1.0;
                  }
                  else {
                    _DAT_544a4d98 = _DAT_544a4d98 + 1.0;
                  }
                }
              }
              if (_DAT_544a4d84 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a4dac - _DAT_544a4db0)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a4db4 - _DAT_544a4db0) - (_DAT_544a4dac - _DAT_544a4db0)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a4db4 - _DAT_544a4db0));
                if (cVar13 == '\x06') {
                  if (DAT_544a4db4 <= _DAT_544a4dac) {
                    _DAT_544a4dac = _DAT_544a4dac - 1.0;
                  }
                  else {
                    _DAT_544a4dac = _DAT_544a4dac + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a4db0 <= DAT_544a4db4) {
                    DAT_544a4db4 = DAT_544a4db4 - 1.0;
                  }
                  else {
                    DAT_544a4db4 = DAT_544a4db4 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a4dac <= _DAT_544a4db0) {
                    _DAT_544a4db0 = _DAT_544a4db0 - 1.0;
                  }
                  else {
                    _DAT_544a4db0 = _DAT_544a4db0 + 1.0;
                  }
                }
              }
              _DAT_544a4da8 =
                   (_DAT_544a4d98 - DAT_544a4d9c) * _DAT_544a4d5c -
                   (_DAT_544a4d94 - DAT_544a4d9c) * _DAT_544a4d58;
              _DAT_544a4da0 =
                   (_DAT_544a4d94 - DAT_544a4d9c) * *(float *)(&DAT_544994d8 + DAT_544a4d54 * 4);
              _DAT_544a4dc0 =
                   (_DAT_544a4db0 - DAT_544a4db4) * _DAT_544a4d5c -
                   (_DAT_544a4dac - DAT_544a4db4) * _DAT_544a4d58;
              _DAT_544a4db8 =
                   (_DAT_544a4dac - DAT_544a4db4) * *(float *)(&DAT_544994d8 + DAT_544a4d54 * 4);
              _DAT_544a4dd8 =
                   (_DAT_544a4dc8 - DAT_544a4dcc) * _DAT_544a4d5c -
                   (_DAT_544a4dc4 - DAT_544a4dcc) * _DAT_544a4d58;
              _DAT_544a4dd0 =
                   (_DAT_544a4dc4 - DAT_544a4dcc) * *(float *)(&DAT_544994d8 + DAT_544a4d54 * 4);
              _DAT_544a4d94 = DAT_544a4d9c;
              _DAT_544a4dac = DAT_544a4db4;
              _DAT_544a4dc4 = DAT_544a4dcc;
              DAT_544a4c50 = (float *)(int)ROUND(DAT_544a4d9c * _DAT_544993b0);
              DAT_544a4c58 = (float *)(int)ROUND(DAT_544a4db4 * _DAT_544993b0);
              DAT_544a4ddc = CONCAT22((short)DAT_544a4c58,(short)DAT_544a4c50);
              DAT_544a4c50 = (float *)(int)ROUND(_DAT_544a4da0 * _DAT_544993b0);
              DAT_544a4c58 = (float *)(int)ROUND(_DAT_544a4db8 * _DAT_544993b0);
              _DAT_544a4de0 = CONCAT22((short)DAT_544a4c58,(short)DAT_544a4c50);
              if ((short)DAT_544a4c50 < 0) {
                _DAT_544a4de0 = _DAT_544a4de0 + -0x10000;
              }
              DAT_544a4c50 = (float *)(int)ROUND(_DAT_544a4da8 * _DAT_544993b0);
              dVar9 = _DAT_544a4c50;
              DAT_544a4c58 = (float *)(int)ROUND(_DAT_544a4dc0 * _DAT_544993b0);
              _DAT_544a4df0 = CONCAT22((short)DAT_544a4c58,(short)DAT_544a4c50);
              if ((short)DAT_544a4c50 < 0) {
                _DAT_544a4df0 = _DAT_544a4df0 + -0x10000;
              }
              fVar5 = pfVar15[2];
              DAT_544a4cb0 = (int)ROUND(_DAT_544993b4 * DAT_544a4d04[2]);
              DAT_544a4d2c = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar8 = DAT_544a4d04[2] - fVar5;
              _DAT_544a4cb8 =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar17[2] - fVar5) * _DAT_544a4d5c - fVar8 * _DAT_544a4d58));
              _DAT_544a4ca8 =
                   (int)ROUND(_DAT_544993b0 *
                              ((_DAT_544a4d6c - fVar7) * _DAT_544a4d5c -
                              (_DAT_544a4d68 - fVar7) * _DAT_544a4d58));
              _DAT_544a4cd8 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a4d54 * 4));
              DAT_544a4cc0 = (int)ROUND(_DAT_544993b4 *
                                        fVar8 * *(float *)(&DAT_544994d8 + DAT_544a4d54 * 4));
              _DAT_544a4ca0 =
                   (int)ROUND(_DAT_544993b0 *
                              (_DAT_544a4d68 - fVar7) * *(float *)(&DAT_544994d8 + DAT_544a4d54 * 4)
                             );
              _DAT_544a4c98 = (double)(fVar7 + (float)_DAT_54499450);
              _DAT_544a4ce0 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a4d4c * 4));
              DAT_544a4ce8 = (int)ROUND(_DAT_544993b0 *
                                        (fVar4 - fVar3) *
                                        *(float *)(&DAT_544994d8 + DAT_544a4d50 * 4));
              _DAT_544a4c50 = dVar9;
              DAT_544a4d04 = pfVar15;
              _DAT_544a4da4 = _DAT_544a4da0;
              _DAT_544a4dbc = _DAT_544a4db8;
              _DAT_544a4dd4 = _DAT_544a4dd0;
              DAT_544a4de4 = _DAT_544a4de0;
              FUN_54481fab();
              _DAT_544a4d18 = DAT_544a4cc0;
              DAT_544a4ddc = DAT_544a4ddc + _DAT_544a4de0;
              _DAT_544a4c98 = (double)CONCAT44(DAT_544a4c98_4,(int)DAT_544a4c98 + _DAT_544a4ca0);
              _DAT_544a4d1c = DAT_544a4d4c + -1;
              _DAT_544a4d14 = extraout_EDX_01;
              if (_DAT_544a4d1c != 0) {
                (*DAT_544a4d64)();
                DAT_544a4ddc = DAT_544a4ddc + _DAT_544a4de0;
                _DAT_544a4c98 = (double)CONCAT44(DAT_544a4c98_4,(int)DAT_544a4c98 + _DAT_544a4ca0);
              }
              _DAT_544a4de0 = DAT_544a4de4;
              _DAT_544a4ce0 = DAT_544a4ce8;
              _DAT_544a4d1c = DAT_544a4d50;
              (*DAT_544a4d64)();
              param_4 = DAT_544a4cf0;
              pfVar12 = DAT_544a4d04;
            }
          }
          else {
            fVar2 = *pfVar15;
            fVar3 = *pfVar17;
            fVar4 = *DAT_544a4d04;
            DAT_544a4d54 = (int)pfVar18 - (int)pfVar14;
            DAT_544a4d4c = (int)pfVar20 - (int)pfVar14;
            iVar19 = DAT_544a4d54 - DAT_544a4d4c;
            fVar7 = (float)DAT_544a4d54 * (fVar3 - fVar2) - (float)DAT_544a4d4c * (fVar4 - fVar2);
            DAT_544a4d50 = iVar19;
            if (0.0 <= fVar7) {
              _DAT_544a4cc8 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a4c68 = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a4cd0 = (double)(fVar4 + (float)_DAT_54499450);
              fVar7 = 1.0 / fVar7;
              _DAT_544a4d58 = (float)DAT_544a4d4c * fVar7;
              _DAT_544a4d5c = (float)DAT_544a4d54 * fVar7;
              _DAT_544a4d6c = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
              fVar7 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
              DAT_544a4cf4 = (int)DAT_544a4d04[4] << 8;
              _DAT_544a4d68 = (float)(int)DAT_544a4cf4 * _DAT_544993a8;
              _DAT_544a4d94 = DAT_544a4d04[6];
              _DAT_544a4d98 = pfVar17[6];
              DAT_544a4d9c = pfVar15[6];
              _DAT_544a4dac = DAT_544a4d04[7];
              _DAT_544a4db0 = pfVar17[7];
              DAT_544a4db4 = pfVar15[7];
              if (_DAT_544a4d80 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a4d94 - _DAT_544a4d98)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a4d9c - _DAT_544a4d98) - (_DAT_544a4d94 - _DAT_544a4d98)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a4d9c - _DAT_544a4d98));
                if (cVar13 == '\x06') {
                  if (DAT_544a4d9c <= _DAT_544a4d94) {
                    _DAT_544a4d94 = _DAT_544a4d94 - 1.0;
                  }
                  else {
                    _DAT_544a4d94 = _DAT_544a4d94 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a4d98 <= DAT_544a4d9c) {
                    DAT_544a4d9c = DAT_544a4d9c - 1.0;
                  }
                  else {
                    DAT_544a4d9c = DAT_544a4d9c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a4d94 <= _DAT_544a4d98) {
                    _DAT_544a4d98 = _DAT_544a4d98 - 1.0;
                  }
                  else {
                    _DAT_544a4d98 = _DAT_544a4d98 + 1.0;
                  }
                }
              }
              if (_DAT_544a4d84 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a4dac - _DAT_544a4db0)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a4db4 - _DAT_544a4db0) - (_DAT_544a4dac - _DAT_544a4db0)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a4db4 - _DAT_544a4db0));
                if (cVar13 == '\x06') {
                  if (DAT_544a4db4 <= _DAT_544a4dac) {
                    _DAT_544a4dac = _DAT_544a4dac - 1.0;
                  }
                  else {
                    _DAT_544a4dac = _DAT_544a4dac + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a4db0 <= DAT_544a4db4) {
                    DAT_544a4db4 = DAT_544a4db4 - 1.0;
                  }
                  else {
                    DAT_544a4db4 = DAT_544a4db4 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a4dac <= _DAT_544a4db0) {
                    _DAT_544a4db0 = _DAT_544a4db0 - 1.0;
                  }
                  else {
                    _DAT_544a4db0 = _DAT_544a4db0 + 1.0;
                  }
                }
              }
              _DAT_544a4da8 =
                   (_DAT_544a4d98 - DAT_544a4d9c) * _DAT_544a4d5c -
                   (_DAT_544a4d94 - DAT_544a4d9c) * _DAT_544a4d58;
              _DAT_544a4da4 =
                   (_DAT_544a4d98 - _DAT_544a4d94) * *(float *)(&DAT_544994d8 + iVar19 * -4);
              _DAT_544a4da0 =
                   (_DAT_544a4d94 - DAT_544a4d9c) * *(float *)(&DAT_544994d8 + DAT_544a4d54 * 4);
              _DAT_544a4dc0 =
                   (_DAT_544a4db0 - DAT_544a4db4) * _DAT_544a4d5c -
                   (_DAT_544a4dac - DAT_544a4db4) * _DAT_544a4d58;
              _DAT_544a4dbc =
                   (_DAT_544a4db0 - _DAT_544a4dac) * *(float *)(&DAT_544994d8 + iVar19 * -4);
              _DAT_544a4db8 =
                   (_DAT_544a4dac - DAT_544a4db4) * *(float *)(&DAT_544994d8 + DAT_544a4d54 * 4);
              _DAT_544a4dd8 =
                   (_DAT_544a4dc8 - DAT_544a4dcc) * _DAT_544a4d5c -
                   (_DAT_544a4dc4 - DAT_544a4dcc) * _DAT_544a4d58;
              _DAT_544a4dd4 =
                   (_DAT_544a4dc8 - _DAT_544a4dc4) * *(float *)(&DAT_544994d8 + iVar19 * -4);
              _DAT_544a4dd0 =
                   (_DAT_544a4dc4 - DAT_544a4dcc) * *(float *)(&DAT_544994d8 + DAT_544a4d54 * 4);
              _DAT_544a4d94 = DAT_544a4d9c;
              _DAT_544a4dac = DAT_544a4db4;
              _DAT_544a4dc4 = DAT_544a4dcc;
              DAT_544a4c50 = (float *)(int)ROUND(DAT_544a4d9c * _DAT_544993b0);
              DAT_544a4c58 = (float *)(int)ROUND(DAT_544a4db4 * _DAT_544993b0);
              DAT_544a4ddc = CONCAT22((short)DAT_544a4c58,(short)DAT_544a4c50);
              DAT_544a4c50 = (float *)(int)ROUND(_DAT_544a4da0 * _DAT_544993b0);
              DAT_544a4c58 = (float *)(int)ROUND(_DAT_544a4db8 * _DAT_544993b0);
              _DAT_544a4de0 = CONCAT22((short)DAT_544a4c58,(short)DAT_544a4c50);
              if ((short)DAT_544a4c50 < 0) {
                _DAT_544a4de0 = _DAT_544a4de0 + -0x10000;
              }
              DAT_544a4c50 = (float *)(int)ROUND(_DAT_544a4da4 * _DAT_544993b0);
              DAT_544a4c58 = (float *)(int)ROUND(_DAT_544a4dbc * _DAT_544993b0);
              DAT_544a4de4 = CONCAT22((short)DAT_544a4c58,(short)DAT_544a4c50);
              if ((short)DAT_544a4c50 < 0) {
                DAT_544a4de4 = DAT_544a4de4 + -0x10000;
              }
              DAT_544a4c50 = (float *)(int)ROUND(_DAT_544a4da8 * _DAT_544993b0);
              dVar9 = _DAT_544a4c50;
              DAT_544a4c58 = (float *)(int)ROUND(_DAT_544a4dc0 * _DAT_544993b0);
              _DAT_544a4df0 = CONCAT22((short)DAT_544a4c58,(short)DAT_544a4c50);
              if ((short)DAT_544a4c50 < 0) {
                _DAT_544a4df0 = _DAT_544a4df0 + -0x10000;
              }
              fVar5 = pfVar15[2];
              DAT_544a4cb0 = (int)ROUND(_DAT_544993b4 * DAT_544a4d04[2]);
              DAT_544a4d2c = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar8 = DAT_544a4d04[2] - fVar5;
              _DAT_544a4cb8 =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar17[2] - fVar5) * _DAT_544a4d5c - fVar8 * _DAT_544a4d58));
              _DAT_544a4ca8 =
                   (int)ROUND(_DAT_544993b0 *
                              ((_DAT_544a4d6c - fVar7) * _DAT_544a4d5c -
                              (_DAT_544a4d68 - fVar7) * _DAT_544a4d58));
              _DAT_544a4cd8 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a4d54 * 4));
              DAT_544a4cc0 = (int)ROUND(_DAT_544993b4 *
                                        fVar8 * *(float *)(&DAT_544994d8 + DAT_544a4d54 * 4));
              _DAT_544a4ca0 =
                   (int)ROUND(_DAT_544993b0 *
                              (_DAT_544a4d68 - fVar7) * *(float *)(&DAT_544994d8 + DAT_544a4d54 * 4)
                             );
              _DAT_544a4c98 = (double)(fVar7 + (float)_DAT_54499450);
              _DAT_544a4ce0 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a4d4c * 4));
              DAT_544a4d50 = -iVar19;
              DAT_544a4d38 = (int)ROUND(_DAT_544993b0 *
                                        (fVar3 - fVar4) * *(float *)(&DAT_544994d8 + iVar19 * -4));
              DAT_544a4d34 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar17[2] - DAT_544a4d04[2]) *
                                        *(float *)(&DAT_544994d8 + iVar19 * -4));
              DAT_544a4d70 = (int)ROUND(_DAT_544993b0 *
                                        (_DAT_544a4d6c - _DAT_544a4d68) *
                                        *(float *)(&DAT_544994d8 + iVar19 * -4));
              _DAT_544a4c50 = dVar9;
              DAT_544a4d04 = pfVar15;
              FUN_54481fab();
              _DAT_544a4d18 = DAT_544a4cc0;
              DAT_544a4ddc = DAT_544a4ddc + _DAT_544a4de0;
              _DAT_544a4c98 = (double)CONCAT44(DAT_544a4c98_4,(int)DAT_544a4c98 + _DAT_544a4ca0);
              _DAT_544a4d1c = DAT_544a4d54 + -1;
              _DAT_544a4d14 = extraout_EDX_02;
              if (_DAT_544a4d1c != 0) {
                (*DAT_544a4d64)();
                DAT_544a4ddc = DAT_544a4ddc + _DAT_544a4de0;
                _DAT_544a4c98 = (double)CONCAT44(DAT_544a4c98_4,(int)DAT_544a4c98 + _DAT_544a4ca0);
              }
              _DAT_544a4de0 = DAT_544a4de4;
              _DAT_544a4ca0 = DAT_544a4d70;
              _DAT_544a4cd8 = DAT_544a4d38;
              _DAT_544a4d18 = DAT_544a4d34;
              _DAT_544a4d1c = DAT_544a4d50;
              (*DAT_544a4d64)();
              param_4 = DAT_544a4cf0;
              pfVar12 = DAT_544a4d04;
            }
          }
        }
      }
      DAT_544a4d04 = pfVar12;
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


