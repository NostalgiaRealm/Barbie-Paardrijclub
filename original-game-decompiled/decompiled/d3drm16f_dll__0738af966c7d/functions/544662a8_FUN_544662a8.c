
/* ==== FUN_544662a8 @ 544662a8 ==== 
 * signature: undefined __stdcall FUN_544662a8(int param_1, int param_2, int param_3, uint * param_4)
 * body: 544662a8-54469046
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_544662a8(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a1afc = (code *)0x5446909d;
    DAT_544a1a40 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a1a44 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a1f0c = *(int **)(param_1 + 0xd0);
    DAT_544a1f10 = *(undefined4 *)(*DAT_544a1f0c + 0x2c);
    _DAT_544a1f18 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a1f1c = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a1f20 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a1f24 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a1fa4 = (code *)(&PTR_FUN_544a1fa8)[_DAT_544a1f24 + _DAT_544a1f20 * 0xc];
    if (DAT_544a1fa4 == FUN_54466097) {
      DAT_544a1afc = FUN_544692ac;
    }
    else if (DAT_544a1fa4 == FUN_54466039) {
      DAT_544a1afc = (code *)0x5446971d;
    }
    else if (DAT_544a1fa4 == FUN_54465fc8) {
      DAT_544a1afc = (code *)0x5446992d;
    }
    else {
      if (DAT_544a1fa4 == FUN_54465ed8) {
        DAT_544a1afc = (code *)0x54469b3e;
      }
      if (DAT_544a1fa4 == FUN_54465e60) {
        DAT_544a1afc = (code *)0x54469d4f;
      }
    }
    DAT_544a1b00 = DAT_544a1afc;
    DAT_544a1afc = FUN_54469f3c;
    DAT_544a1f08 = 0xffffffff;
    DAT_544a1aa8 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a1ab8 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_544a1aa0 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a1a8c = CONCAT22(DAT_544a1a8c._2_2_,in_FPUControlWord);
    _DAT_544a1a90 = DAT_544a1a8c;
    DAT_544a1a8c = DAT_544a1a8c | 0xc00;
    do {
      uVar17 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar17 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a1b04 = (float *)((uVar17 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a1a40 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a1a44 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_544a1b04) * (pfVar10[1] - DAT_544a1b04[1]) <=
         (*pfVar10 - *DAT_544a1b04) * (pfVar13[1] - DAT_544a1b04[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a1a10 = (double)(pfVar9[1] + _DAT_544a1a98);
      _DAT_544a1a00 = (double)(DAT_544a1b04[1] + _DAT_544a1a98);
      _DAT_544a1a08 = (double)(pfVar14[1] + _DAT_544a1a98);
      if ((DAT_544a1a00 != DAT_544a1a08) || (DAT_544a1a08 != DAT_544a1a10)) {
        if ((((int)DAT_544a1a00 < (int)DAT_544a1a08) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_544a1b04, pfVar12 = DAT_544a1a08, pfVar15 = pfVar9,
            pfVar16 = DAT_544a1a00, pfVar18 = DAT_544a1a10, (int)DAT_544a1a10 < (int)DAT_544a1a08))
           && ((pfVar10 = DAT_544a1b04, pfVar13 = pfVar9, pfVar12 = DAT_544a1a00, pfVar15 = pfVar14,
               pfVar16 = DAT_544a1a10, pfVar18 = DAT_544a1a08,
               (int)DAT_544a1a10 <= (int)DAT_544a1a00 && ((int)DAT_544a1a10 <= (int)DAT_544a1a08))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_544a1a10;
          pfVar15 = DAT_544a1b04;
          pfVar16 = DAT_544a1a08;
          pfVar18 = DAT_544a1a00;
        }
        DAT_544a1a88 = param_4;
        if (pfVar12 == pfVar18) {
          uVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_54466e0e:
          fVar19 = (float10)*pfVar10;
          fVar20 = (float10)*pfVar9;
          if (fVar19 < fVar20) {
            if (uVar17 < 0xc) {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a1f2c = pfVar10[6];
              _DAT_544a1f30 = pfVar9[6];
              DAT_544a1f34 = pfVar15[6];
              _DAT_544a1f44 = pfVar10[7];
              _DAT_544a1f48 = pfVar9[7];
              DAT_544a1f4c = pfVar15[7];
              if (_DAT_544a1f18 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f2c - _DAT_544a1f30)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a1f34 - _DAT_544a1f30) - (_DAT_544a1f2c - _DAT_544a1f30)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f34 - _DAT_544a1f30));
                if (cVar11 == '\x06') {
                  if (DAT_544a1f34 <= _DAT_544a1f2c) {
                    _DAT_544a1f2c = _DAT_544a1f2c - 1.0;
                  }
                  else {
                    _DAT_544a1f2c = _DAT_544a1f2c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a1f30 <= DAT_544a1f34) {
                    DAT_544a1f34 = DAT_544a1f34 - 1.0;
                  }
                  else {
                    DAT_544a1f34 = DAT_544a1f34 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a1f2c <= _DAT_544a1f30) {
                    _DAT_544a1f30 = _DAT_544a1f30 - 1.0;
                  }
                  else {
                    _DAT_544a1f30 = _DAT_544a1f30 + 1.0;
                  }
                }
              }
              if (_DAT_544a1f1c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f44 - _DAT_544a1f48)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a1f4c - _DAT_544a1f48) - (_DAT_544a1f44 - _DAT_544a1f48)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f4c - _DAT_544a1f48));
                if (cVar11 == '\x06') {
                  if (DAT_544a1f4c <= _DAT_544a1f44) {
                    _DAT_544a1f44 = _DAT_544a1f44 - 1.0;
                  }
                  else {
                    _DAT_544a1f44 = _DAT_544a1f44 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a1f48 <= DAT_544a1f4c) {
                    DAT_544a1f4c = DAT_544a1f4c - 1.0;
                  }
                  else {
                    DAT_544a1f4c = DAT_544a1f4c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a1f44 <= _DAT_544a1f48) {
                    _DAT_544a1f48 = _DAT_544a1f48 - 1.0;
                  }
                  else {
                    _DAT_544a1f48 = _DAT_544a1f48 + 1.0;
                  }
                }
              }
              _DAT_544a1a48 = (double)(pfVar10[2] + (float)_DAT_54499490);
              if (uVar17 != 1) {
                _DAT_544a1f38 =
                     (DAT_544a1f34 - _DAT_544a1f2c) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              _DAT_544a1f40 = (float)(((float10)_DAT_544a1f30 - (float10)_DAT_544a1f2c) * fVar22);
              if (uVar17 != 1) {
                _DAT_544a1f50 =
                     (DAT_544a1f4c - _DAT_544a1f44) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              _DAT_544a1f58 = (float)(((float10)_DAT_544a1f48 - (float10)_DAT_544a1f44) * fVar22);
              DAT_544a1a00 = (float *)(int)ROUND(_DAT_544a1f2c * _DAT_544993b0);
              DAT_544a1a08 = (float *)(int)ROUND(_DAT_544a1f44 * _DAT_544993b0);
              DAT_544a1f88 = CONCAT22((short)DAT_544a1a08,(short)DAT_544a1a00);
              DAT_544a1a00 = (float *)(int)ROUND(_DAT_544a1f38 * _DAT_544993b0);
              DAT_544a1a08 = (float *)(int)ROUND(_DAT_544a1f50 * _DAT_544993b0);
              _DAT_544a1f8c = CONCAT22((short)DAT_544a1a08,(short)DAT_544a1a00);
              if ((short)DAT_544a1a00 < 0) {
                _DAT_544a1f8c = _DAT_544a1f8c + -0x10000;
              }
              DAT_544a1a00 = (float *)(int)ROUND(_DAT_544a1f40 * _DAT_544993b0);
              dVar8 = _DAT_544a1a00;
              DAT_544a1a08 = (float *)(int)ROUND(_DAT_544a1f58 * _DAT_544993b0);
              _DAT_544a1fa0 = CONCAT22((short)DAT_544a1a08,(short)DAT_544a1a00);
              if ((short)DAT_544a1a00 < 0) {
                _DAT_544a1fa0 = _DAT_544a1fa0 + -0x10000;
              }
              _DAT_544a1a00 = dVar8;
              DAT_544a1ad8 = pfVar12;
              DAT_544a1f90 = _DAT_544a1f8c;
              fVar22 = (float10)FUN_54466223();
              _DAT_544a1a70 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a1a78 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              DAT_544a1a58 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a1a50 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
              _DAT_544a1a18 = (double)((float10)_DAT_54499450 + fVar20);
              _DAT_544a1a68 = (double)((float10)_DAT_54499450 + fVar19);
              _DAT_544a1ab0 = DAT_544a1a58;
              _DAT_544a1aac = extraout_EDX_01;
              _DAT_544a1ab4 = uVar17;
              (*DAT_544a1afc)();
              param_4 = DAT_544a1a88;
            }
            else {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a1f2c = pfVar10[6];
              _DAT_544a1f30 = pfVar9[6];
              DAT_544a1f34 = pfVar15[6];
              _DAT_544a1f44 = pfVar10[7];
              _DAT_544a1f48 = pfVar9[7];
              DAT_544a1f4c = pfVar15[7];
              if (_DAT_544a1f18 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f2c - _DAT_544a1f30)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a1f34 - _DAT_544a1f30) - (_DAT_544a1f2c - _DAT_544a1f30)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f34 - _DAT_544a1f30));
                if (cVar11 == '\x06') {
                  if (DAT_544a1f34 <= _DAT_544a1f2c) {
                    _DAT_544a1f2c = _DAT_544a1f2c - 1.0;
                  }
                  else {
                    _DAT_544a1f2c = _DAT_544a1f2c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a1f30 <= DAT_544a1f34) {
                    DAT_544a1f34 = DAT_544a1f34 - 1.0;
                  }
                  else {
                    DAT_544a1f34 = DAT_544a1f34 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a1f2c <= _DAT_544a1f30) {
                    _DAT_544a1f30 = _DAT_544a1f30 - 1.0;
                  }
                  else {
                    _DAT_544a1f30 = _DAT_544a1f30 + 1.0;
                  }
                }
              }
              if (_DAT_544a1f1c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f44 - _DAT_544a1f48)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a1f4c - _DAT_544a1f48) - (_DAT_544a1f44 - _DAT_544a1f48)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f4c - _DAT_544a1f48));
                if (cVar11 == '\x06') {
                  if (DAT_544a1f4c <= _DAT_544a1f44) {
                    _DAT_544a1f44 = _DAT_544a1f44 - 1.0;
                  }
                  else {
                    _DAT_544a1f44 = _DAT_544a1f44 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a1f48 <= DAT_544a1f4c) {
                    DAT_544a1f4c = DAT_544a1f4c - 1.0;
                  }
                  else {
                    DAT_544a1f4c = DAT_544a1f4c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a1f44 <= _DAT_544a1f48) {
                    _DAT_544a1f48 = _DAT_544a1f48 - 1.0;
                  }
                  else {
                    _DAT_544a1f48 = _DAT_544a1f48 + 1.0;
                  }
                }
              }
              _DAT_544a1f70 = pfVar10[3];
              _DAT_544a1f74 = pfVar9[3];
              DAT_544a1f78 = pfVar15[3];
              _DAT_544a1f2c = _DAT_544a1f70 * _DAT_544a1f2c;
              _DAT_544a1f44 = _DAT_544a1f70 * _DAT_544a1f44;
              _DAT_544a1f30 = _DAT_544a1f74 * _DAT_544a1f30;
              _DAT_544a1f48 = _DAT_544a1f74 * _DAT_544a1f48;
              DAT_544a1f34 = DAT_544a1f78 * DAT_544a1f34;
              DAT_544a1f4c = DAT_544a1f78 * DAT_544a1f4c;
              _DAT_544a1a48 = (double)(pfVar10[2] + (float)_DAT_54499490);
              if (uVar17 != 1) {
                _DAT_544a1f38 =
                     (DAT_544a1f34 - _DAT_544a1f2c) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a1f30 - (float10)_DAT_544a1f2c) * fVar22;
              _DAT_544a1f40 = (float)fVar21;
              _DAT_544a1f5c = (float)(fVar21 * (float10)_DAT_544993c0);
              if (uVar17 != 1) {
                _DAT_544a1f50 =
                     (DAT_544a1f4c - _DAT_544a1f44) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a1f48 - (float10)_DAT_544a1f44) * fVar22;
              _DAT_544a1f58 = (float)fVar21;
              _DAT_544a1f60 = (float)(fVar21 * (float10)_DAT_544993c0);
              if (uVar17 != 1) {
                _DAT_544a1f7c =
                     (DAT_544a1f78 - _DAT_544a1f70) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              fVar22 = ((float10)_DAT_544a1f74 - (float10)_DAT_544a1f70) * fVar22;
              _DAT_544a1f84 = (float)fVar22;
              _DAT_544a1f64 = (float)(fVar22 * (float10)_DAT_544993c0);
              DAT_544a1ad8 = pfVar12;
              fVar22 = (float10)FUN_54466223();
              _DAT_544a1a70 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a1a78 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              DAT_544a1a58 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a1a50 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
              _DAT_544a1a18 = (double)((float10)_DAT_54499450 + fVar20);
              _DAT_544a1a68 = (double)((float10)_DAT_54499450 + fVar19);
              _DAT_544a1ab0 = DAT_544a1a58;
              _DAT_544a1aac = extraout_EDX_02;
              _DAT_544a1ab4 = uVar17;
              (*DAT_544a1b00)();
              param_4 = DAT_544a1a88;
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
                _DAT_544a1f2c = pfVar13[6];
                _DAT_544a1f30 = pfVar15[6];
                DAT_544a1f34 = pfVar10[6];
                _DAT_544a1f44 = pfVar13[7];
                _DAT_544a1f48 = pfVar15[7];
                DAT_544a1f4c = pfVar10[7];
                if (_DAT_544a1f18 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f2c - _DAT_544a1f30)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a1f34 - _DAT_544a1f30) - (_DAT_544a1f2c - _DAT_544a1f30)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f34 - _DAT_544a1f30));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1f34 <= _DAT_544a1f2c) {
                      _DAT_544a1f2c = _DAT_544a1f2c - 1.0;
                    }
                    else {
                      _DAT_544a1f2c = _DAT_544a1f2c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1f30 <= DAT_544a1f34) {
                      DAT_544a1f34 = DAT_544a1f34 - 1.0;
                    }
                    else {
                      DAT_544a1f34 = DAT_544a1f34 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1f2c <= _DAT_544a1f30) {
                      _DAT_544a1f30 = _DAT_544a1f30 - 1.0;
                    }
                    else {
                      _DAT_544a1f30 = _DAT_544a1f30 + 1.0;
                    }
                  }
                }
                if (_DAT_544a1f1c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f44 - _DAT_544a1f48)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a1f4c - _DAT_544a1f48) - (_DAT_544a1f44 - _DAT_544a1f48)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f4c - _DAT_544a1f48));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1f4c <= _DAT_544a1f44) {
                      _DAT_544a1f44 = _DAT_544a1f44 - 1.0;
                    }
                    else {
                      _DAT_544a1f44 = _DAT_544a1f44 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1f48 <= DAT_544a1f4c) {
                      DAT_544a1f4c = DAT_544a1f4c - 1.0;
                    }
                    else {
                      DAT_544a1f4c = DAT_544a1f4c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1f44 <= _DAT_544a1f48) {
                      _DAT_544a1f48 = _DAT_544a1f48 - 1.0;
                    }
                    else {
                      _DAT_544a1f48 = _DAT_544a1f48 + 1.0;
                    }
                  }
                }
                DAT_544a1ac4 = (int)ROUND(_DAT_544993b4 * pfVar10[2]);
                _DAT_544a1a48 = (double)(pfVar13[2] + (float)_DAT_54499490);
                if (uVar17 != 1) {
                  _DAT_544a1f38 =
                       (_DAT_544a1f2c - DAT_544a1f34) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                _DAT_544a1f40 = (float)(((float10)_DAT_544a1f30 - (float10)_DAT_544a1f2c) * fVar22);
                if (uVar17 != 1) {
                  _DAT_544a1f50 =
                       (_DAT_544a1f44 - DAT_544a1f4c) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                _DAT_544a1f58 = (float)(((float10)_DAT_544a1f48 - (float10)_DAT_544a1f44) * fVar22);
                _DAT_544a1f2c = DAT_544a1f34;
                _DAT_544a1f44 = DAT_544a1f4c;
                DAT_544a1a00 = (float *)(int)ROUND(DAT_544a1f34 * _DAT_544993b0);
                DAT_544a1a08 = (float *)(int)ROUND(DAT_544a1f4c * _DAT_544993b0);
                DAT_544a1f88 = CONCAT22((short)DAT_544a1a08,(short)DAT_544a1a00);
                DAT_544a1a00 = (float *)(int)ROUND(_DAT_544a1f38 * _DAT_544993b0);
                DAT_544a1a08 = (float *)(int)ROUND(_DAT_544a1f50 * _DAT_544993b0);
                _DAT_544a1f8c = CONCAT22((short)DAT_544a1a08,(short)DAT_544a1a00);
                if ((short)DAT_544a1a00 < 0) {
                  _DAT_544a1f8c = _DAT_544a1f8c + -0x10000;
                }
                DAT_544a1a00 = (float *)(int)ROUND(_DAT_544a1f40 * _DAT_544993b0);
                dVar8 = _DAT_544a1a00;
                DAT_544a1a08 = (float *)(int)ROUND(_DAT_544a1f58 * _DAT_544993b0);
                _DAT_544a1fa0 = CONCAT22((short)DAT_544a1a08,(short)DAT_544a1a00);
                if ((short)DAT_544a1a00 < 0) {
                  _DAT_544a1fa0 = _DAT_544a1fa0 + -0x10000;
                }
                _DAT_544a1a00 = dVar8;
                DAT_544a1ad8 = pfVar12;
                DAT_544a1f90 = _DAT_544a1f8c;
                fVar22 = (float10)FUN_54466223();
                fVar21 = (float10)*pfVar10;
                _DAT_544a1a60 = (double)((float10)_DAT_54499450 + fVar21);
                _DAT_544a1a70 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                _DAT_544a1a78 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                DAT_544a1a58 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * 4));
                _DAT_544a1a50 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
                _DAT_544a1a18 = (double)((float10)_DAT_54499450 + fVar20);
                _DAT_544a1a68 = (double)((float10)_DAT_54499450 + fVar19);
                _DAT_544a1ab0 = DAT_544a1a58;
                _DAT_544a1aac = extraout_EDX;
                _DAT_544a1ab4 = uVar17;
                (*DAT_544a1afc)();
                param_4 = DAT_544a1a88;
              }
              else {
                fVar22 = (float10)1 / (fVar20 - fVar19);
                _DAT_544a1f2c = pfVar13[6];
                _DAT_544a1f30 = pfVar15[6];
                DAT_544a1f34 = pfVar10[6];
                _DAT_544a1f44 = pfVar13[7];
                _DAT_544a1f48 = pfVar15[7];
                DAT_544a1f4c = pfVar10[7];
                if (_DAT_544a1f18 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f2c - _DAT_544a1f30)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a1f34 - _DAT_544a1f30) - (_DAT_544a1f2c - _DAT_544a1f30)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f34 - _DAT_544a1f30));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1f34 <= _DAT_544a1f2c) {
                      _DAT_544a1f2c = _DAT_544a1f2c - 1.0;
                    }
                    else {
                      _DAT_544a1f2c = _DAT_544a1f2c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1f30 <= DAT_544a1f34) {
                      DAT_544a1f34 = DAT_544a1f34 - 1.0;
                    }
                    else {
                      DAT_544a1f34 = DAT_544a1f34 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1f2c <= _DAT_544a1f30) {
                      _DAT_544a1f30 = _DAT_544a1f30 - 1.0;
                    }
                    else {
                      _DAT_544a1f30 = _DAT_544a1f30 + 1.0;
                    }
                  }
                }
                if (_DAT_544a1f1c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f44 - _DAT_544a1f48)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a1f4c - _DAT_544a1f48) - (_DAT_544a1f44 - _DAT_544a1f48)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f4c - _DAT_544a1f48));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1f4c <= _DAT_544a1f44) {
                      _DAT_544a1f44 = _DAT_544a1f44 - 1.0;
                    }
                    else {
                      _DAT_544a1f44 = _DAT_544a1f44 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1f48 <= DAT_544a1f4c) {
                      DAT_544a1f4c = DAT_544a1f4c - 1.0;
                    }
                    else {
                      DAT_544a1f4c = DAT_544a1f4c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1f44 <= _DAT_544a1f48) {
                      _DAT_544a1f48 = _DAT_544a1f48 - 1.0;
                    }
                    else {
                      _DAT_544a1f48 = _DAT_544a1f48 + 1.0;
                    }
                  }
                }
                fVar5 = pfVar13[3];
                _DAT_544a1f74 = pfVar15[3];
                _DAT_544a1f70 = pfVar10[3];
                fVar2 = fVar5 * _DAT_544a1f2c;
                fVar3 = fVar5 * _DAT_544a1f44;
                _DAT_544a1f30 = _DAT_544a1f74 * _DAT_544a1f30;
                _DAT_544a1f48 = _DAT_544a1f74 * _DAT_544a1f48;
                _DAT_544a1f2c = _DAT_544a1f70 * DAT_544a1f34;
                _DAT_544a1f44 = _DAT_544a1f70 * DAT_544a1f4c;
                DAT_544a1ac4 = (int)ROUND(_DAT_544993b4 * pfVar10[2]);
                _DAT_544a1a48 = (double)(pfVar13[2] + (float)_DAT_54499490);
                if (uVar17 != 1) {
                  _DAT_544a1f38 = (fVar2 - _DAT_544a1f2c) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a1f30 - (float10)fVar2) * fVar22;
                _DAT_544a1f40 = (float)fVar21;
                _DAT_544a1f5c = (float)(fVar21 * (float10)_DAT_544993c0);
                if (uVar17 != 1) {
                  _DAT_544a1f50 = (fVar3 - _DAT_544a1f44) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a1f48 - (float10)fVar3) * fVar22;
                _DAT_544a1f58 = (float)fVar21;
                _DAT_544a1f60 = (float)(fVar21 * (float10)_DAT_544993c0);
                if (uVar17 != 1) {
                  _DAT_544a1f7c = (fVar5 - _DAT_544a1f70) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                fVar22 = ((float10)_DAT_544a1f74 - (float10)fVar5) * fVar22;
                _DAT_544a1f84 = (float)fVar22;
                _DAT_544a1f64 = (float)(fVar22 * (float10)_DAT_544993c0);
                DAT_544a1ad8 = pfVar12;
                DAT_544a1f34 = _DAT_544a1f2c;
                DAT_544a1f4c = _DAT_544a1f44;
                DAT_544a1f78 = _DAT_544a1f70;
                fVar22 = (float10)FUN_54466223();
                fVar21 = (float10)*pfVar10;
                _DAT_544a1a60 = (double)((float10)_DAT_54499450 + fVar21);
                _DAT_544a1a70 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                _DAT_544a1a78 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                DAT_544a1a58 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * 4));
                _DAT_544a1a50 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
                _DAT_544a1a18 = (double)((float10)_DAT_54499450 + fVar20);
                _DAT_544a1a68 = (double)((float10)_DAT_54499450 + fVar19);
                _DAT_544a1ab0 = DAT_544a1a58;
                _DAT_544a1aac = extraout_EDX_00;
                _DAT_544a1ab4 = uVar17;
                (*DAT_544a1b00)();
                param_4 = DAT_544a1a88;
              }
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            uVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_54466e0e;
          }
          DAT_544a1ad4 = pfVar12;
          DAT_544a1ad8 = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a1aec = (int)pfVar16 - (int)pfVar12;
            DAT_544a1ae4 = (int)pfVar18 - (int)pfVar12;
            DAT_544a1ae8 = DAT_544a1aec - DAT_544a1ae4;
            fVar4 = (float)DAT_544a1aec * (fVar2 - fVar5) - (float)DAT_544a1ae4 * (fVar3 - fVar5);
            if (0.0 <= fVar4) {
              _DAT_544a1a60 = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a1a18 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a1a68 = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar4) || (0x18 < DAT_544a1aec)) {
                _DAT_544a1af0 = (float)DAT_544a1ae4 * (1.0 / fVar4);
                _DAT_544a1af4 = (float)DAT_544a1aec * (1.0 / fVar4);
                _DAT_544a1f2c = pfVar13[6];
                _DAT_544a1f30 = pfVar15[6];
                DAT_544a1f34 = pfVar10[6];
                _DAT_544a1f44 = pfVar13[7];
                _DAT_544a1f48 = pfVar15[7];
                DAT_544a1f4c = pfVar10[7];
                if (_DAT_544a1f18 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f2c - _DAT_544a1f30)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a1f34 - _DAT_544a1f30) - (_DAT_544a1f2c - _DAT_544a1f30)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f34 - _DAT_544a1f30));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1f34 <= _DAT_544a1f2c) {
                      _DAT_544a1f2c = _DAT_544a1f2c - 1.0;
                    }
                    else {
                      _DAT_544a1f2c = _DAT_544a1f2c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1f30 <= DAT_544a1f34) {
                      DAT_544a1f34 = DAT_544a1f34 - 1.0;
                    }
                    else {
                      DAT_544a1f34 = DAT_544a1f34 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1f2c <= _DAT_544a1f30) {
                      _DAT_544a1f30 = _DAT_544a1f30 - 1.0;
                    }
                    else {
                      _DAT_544a1f30 = _DAT_544a1f30 + 1.0;
                    }
                  }
                }
                if (_DAT_544a1f1c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f44 - _DAT_544a1f48)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a1f4c - _DAT_544a1f48) - (_DAT_544a1f44 - _DAT_544a1f48)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f4c - _DAT_544a1f48));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1f4c <= _DAT_544a1f44) {
                      _DAT_544a1f44 = _DAT_544a1f44 - 1.0;
                    }
                    else {
                      _DAT_544a1f44 = _DAT_544a1f44 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1f48 <= DAT_544a1f4c) {
                      DAT_544a1f4c = DAT_544a1f4c - 1.0;
                    }
                    else {
                      DAT_544a1f4c = DAT_544a1f4c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1f44 <= _DAT_544a1f48) {
                      _DAT_544a1f48 = _DAT_544a1f48 - 1.0;
                    }
                    else {
                      _DAT_544a1f48 = _DAT_544a1f48 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a1f74 = pfVar15[3];
                _DAT_544a1f70 = pfVar10[3];
                _DAT_544a1f38 = fVar4 * _DAT_544a1f2c;
                _DAT_544a1f50 = fVar4 * _DAT_544a1f44;
                _DAT_544a1f30 = _DAT_544a1f74 * _DAT_544a1f30;
                _DAT_544a1f48 = _DAT_544a1f74 * _DAT_544a1f48;
                _DAT_544a1f2c = _DAT_544a1f70 * DAT_544a1f34;
                _DAT_544a1f44 = _DAT_544a1f70 * DAT_544a1f4c;
                _DAT_544a1f38 = _DAT_544a1f38 - _DAT_544a1f2c;
                _DAT_544a1f40 =
                     (_DAT_544a1f30 - _DAT_544a1f2c) * _DAT_544a1af4 - _DAT_544a1f38 * _DAT_544a1af0
                ;
                _DAT_544a1f5c = _DAT_544a1f40 * _DAT_544993c0;
                _DAT_544a1f38 = _DAT_544a1f38 * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4);
                _DAT_544a1f50 = _DAT_544a1f50 - _DAT_544a1f44;
                _DAT_544a1f58 =
                     (_DAT_544a1f48 - _DAT_544a1f44) * _DAT_544a1af4 - _DAT_544a1f50 * _DAT_544a1af0
                ;
                _DAT_544a1f60 = _DAT_544a1f58 * _DAT_544993c0;
                _DAT_544a1f50 = _DAT_544a1f50 * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4);
                _DAT_544a1f84 =
                     (_DAT_544a1f74 - _DAT_544a1f70) * _DAT_544a1af4 -
                     (fVar4 - _DAT_544a1f70) * _DAT_544a1af0;
                _DAT_544a1f64 = _DAT_544a1f84 * _DAT_544993c0;
                _DAT_544a1f7c =
                     (fVar4 - _DAT_544a1f70) * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4);
                fVar4 = pfVar10[2];
                DAT_544a1a48 = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a1ac4 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a1a50 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a1af4 - fVar6 * _DAT_544a1af0));
                _DAT_544a1a70 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4));
                DAT_544a1a58 = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4));
                _DAT_544a1a78 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a1ae4 * 4));
                DAT_544a1a80 = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a1ae8 * 4));
                DAT_544a1f34 = _DAT_544a1f2c;
                DAT_544a1f3c = _DAT_544a1f38;
                DAT_544a1f4c = _DAT_544a1f44;
                DAT_544a1f54 = _DAT_544a1f50;
                DAT_544a1f78 = _DAT_544a1f70;
                DAT_544a1f80 = _DAT_544a1f7c;
                FUN_54466223();
                _DAT_544a1ab0 = DAT_544a1a58;
                _DAT_544a1f2c = _DAT_544a1f2c + _DAT_544a1f38;
                _DAT_544a1f44 = _DAT_544a1f44 + _DAT_544a1f50;
                _DAT_544a1f70 = _DAT_544a1f70 + _DAT_544a1f7c;
                _DAT_544a1ab4 = DAT_544a1ae4 + -1;
                _DAT_544a1aac = extraout_EDX_04;
                if (_DAT_544a1ab4 != 0) {
                  (*DAT_544a1b00)();
                  _DAT_544a1f2c = _DAT_544a1f2c + _DAT_544a1f38;
                  _DAT_544a1f44 = _DAT_544a1f44 + _DAT_544a1f50;
                  _DAT_544a1f70 = _DAT_544a1f70 + _DAT_544a1f7c;
                }
                _DAT_544a1f38 = DAT_544a1f3c;
                _DAT_544a1f50 = DAT_544a1f54;
                _DAT_544a1f7c = DAT_544a1f80;
                _DAT_544a1a78 = DAT_544a1a80;
                _DAT_544a1ab4 = DAT_544a1ae8;
                (*DAT_544a1b00)();
                param_4 = DAT_544a1a88;
              }
              else {
                _DAT_544a1af0 = (float)DAT_544a1ae4 * (1.0 / fVar4);
                _DAT_544a1af4 = (float)DAT_544a1aec * (1.0 / fVar4);
                _DAT_544a1f2c = pfVar13[6];
                _DAT_544a1f30 = pfVar15[6];
                DAT_544a1f34 = pfVar10[6];
                _DAT_544a1f44 = pfVar13[7];
                _DAT_544a1f48 = pfVar15[7];
                DAT_544a1f4c = pfVar10[7];
                if (_DAT_544a1f18 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f2c - _DAT_544a1f30)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a1f34 - _DAT_544a1f30) - (_DAT_544a1f2c - _DAT_544a1f30)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f34 - _DAT_544a1f30));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1f34 <= _DAT_544a1f2c) {
                      _DAT_544a1f2c = _DAT_544a1f2c - 1.0;
                    }
                    else {
                      _DAT_544a1f2c = _DAT_544a1f2c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1f30 <= DAT_544a1f34) {
                      DAT_544a1f34 = DAT_544a1f34 - 1.0;
                    }
                    else {
                      DAT_544a1f34 = DAT_544a1f34 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1f2c <= _DAT_544a1f30) {
                      _DAT_544a1f30 = _DAT_544a1f30 - 1.0;
                    }
                    else {
                      _DAT_544a1f30 = _DAT_544a1f30 + 1.0;
                    }
                  }
                }
                if (_DAT_544a1f1c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f44 - _DAT_544a1f48)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a1f4c - _DAT_544a1f48) - (_DAT_544a1f44 - _DAT_544a1f48)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f4c - _DAT_544a1f48));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1f4c <= _DAT_544a1f44) {
                      _DAT_544a1f44 = _DAT_544a1f44 - 1.0;
                    }
                    else {
                      _DAT_544a1f44 = _DAT_544a1f44 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1f48 <= DAT_544a1f4c) {
                      DAT_544a1f4c = DAT_544a1f4c - 1.0;
                    }
                    else {
                      DAT_544a1f4c = DAT_544a1f4c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1f44 <= _DAT_544a1f48) {
                      _DAT_544a1f48 = _DAT_544a1f48 - 1.0;
                    }
                    else {
                      _DAT_544a1f48 = _DAT_544a1f48 + 1.0;
                    }
                  }
                }
                _DAT_544a1f40 =
                     (_DAT_544a1f30 - DAT_544a1f34) * _DAT_544a1af4 -
                     (_DAT_544a1f2c - DAT_544a1f34) * _DAT_544a1af0;
                _DAT_544a1f38 =
                     (_DAT_544a1f2c - DAT_544a1f34) * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4);
                _DAT_544a1f58 =
                     (_DAT_544a1f48 - DAT_544a1f4c) * _DAT_544a1af4 -
                     (_DAT_544a1f44 - DAT_544a1f4c) * _DAT_544a1af0;
                _DAT_544a1f50 =
                     (_DAT_544a1f44 - DAT_544a1f4c) * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4);
                _DAT_544a1f84 =
                     (_DAT_544a1f74 - DAT_544a1f78) * _DAT_544a1af4 -
                     (_DAT_544a1f70 - DAT_544a1f78) * _DAT_544a1af0;
                _DAT_544a1f7c =
                     (_DAT_544a1f70 - DAT_544a1f78) * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4);
                _DAT_544a1f2c = DAT_544a1f34;
                _DAT_544a1f44 = DAT_544a1f4c;
                _DAT_544a1f70 = DAT_544a1f78;
                DAT_544a1a00 = (float *)(int)ROUND(DAT_544a1f34 * _DAT_544993b0);
                DAT_544a1a08 = (float *)(int)ROUND(DAT_544a1f4c * _DAT_544993b0);
                DAT_544a1f88 = CONCAT22((short)DAT_544a1a08,(short)DAT_544a1a00);
                DAT_544a1a00 = (float *)(int)ROUND(_DAT_544a1f38 * _DAT_544993b0);
                DAT_544a1a08 = (float *)(int)ROUND(_DAT_544a1f50 * _DAT_544993b0);
                _DAT_544a1f8c = CONCAT22((short)DAT_544a1a08,(short)DAT_544a1a00);
                if ((short)DAT_544a1a00 < 0) {
                  _DAT_544a1f8c = _DAT_544a1f8c + -0x10000;
                }
                DAT_544a1a00 = (float *)(int)ROUND(_DAT_544a1f40 * _DAT_544993b0);
                dVar8 = _DAT_544a1a00;
                DAT_544a1a08 = (float *)(int)ROUND(_DAT_544a1f58 * _DAT_544993b0);
                _DAT_544a1fa0 = CONCAT22((short)DAT_544a1a08,(short)DAT_544a1a00);
                if ((short)DAT_544a1a00 < 0) {
                  _DAT_544a1fa0 = _DAT_544a1fa0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a1a48 = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a1ac4 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a1a50 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a1af4 - fVar6 * _DAT_544a1af0));
                _DAT_544a1a70 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4));
                DAT_544a1a58 = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4));
                _DAT_544a1a78 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a1ae4 * 4));
                DAT_544a1a80 = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a1ae8 * 4));
                _DAT_544a1a00 = dVar8;
                DAT_544a1f3c = _DAT_544a1f38;
                DAT_544a1f54 = _DAT_544a1f50;
                DAT_544a1f80 = _DAT_544a1f7c;
                DAT_544a1f90 = _DAT_544a1f8c;
                FUN_54466223();
                _DAT_544a1ab0 = DAT_544a1a58;
                DAT_544a1f88 = DAT_544a1f88 + _DAT_544a1f8c;
                _DAT_544a1ab4 = DAT_544a1ae4 + -1;
                _DAT_544a1aac = extraout_EDX_03;
                if (_DAT_544a1ab4 != 0) {
                  (*DAT_544a1afc)();
                  DAT_544a1f88 = DAT_544a1f88 + _DAT_544a1f8c;
                }
                _DAT_544a1f8c = DAT_544a1f90;
                _DAT_544a1a78 = DAT_544a1a80;
                _DAT_544a1ab4 = DAT_544a1ae8;
                (*DAT_544a1afc)();
                param_4 = DAT_544a1a88;
              }
            }
          }
          else {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a1aec = (int)pfVar16 - (int)pfVar12;
            DAT_544a1ae4 = (int)pfVar18 - (int)pfVar12;
            uVar17 = DAT_544a1aec - DAT_544a1ae4;
            fVar4 = (float)DAT_544a1aec * (fVar2 - fVar5) - (float)DAT_544a1ae4 * (fVar3 - fVar5);
            DAT_544a1ae8 = uVar17;
            if (0.0 <= fVar4) {
              _DAT_544a1a60 = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a1a18 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a1a68 = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar4) || (0x18 < DAT_544a1ae4)) {
                _DAT_544a1af0 = (float)DAT_544a1ae4 * (1.0 / fVar4);
                _DAT_544a1af4 = (float)DAT_544a1aec * (1.0 / fVar4);
                _DAT_544a1f2c = pfVar13[6];
                _DAT_544a1f30 = pfVar15[6];
                DAT_544a1f34 = pfVar10[6];
                _DAT_544a1f44 = pfVar13[7];
                _DAT_544a1f48 = pfVar15[7];
                DAT_544a1f4c = pfVar10[7];
                if (_DAT_544a1f18 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f2c - _DAT_544a1f30)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a1f34 - _DAT_544a1f30) - (_DAT_544a1f2c - _DAT_544a1f30)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f34 - _DAT_544a1f30));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1f34 <= _DAT_544a1f2c) {
                      _DAT_544a1f2c = _DAT_544a1f2c - 1.0;
                    }
                    else {
                      _DAT_544a1f2c = _DAT_544a1f2c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1f30 <= DAT_544a1f34) {
                      DAT_544a1f34 = DAT_544a1f34 - 1.0;
                    }
                    else {
                      DAT_544a1f34 = DAT_544a1f34 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1f2c <= _DAT_544a1f30) {
                      _DAT_544a1f30 = _DAT_544a1f30 - 1.0;
                    }
                    else {
                      _DAT_544a1f30 = _DAT_544a1f30 + 1.0;
                    }
                  }
                }
                if (_DAT_544a1f1c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f44 - _DAT_544a1f48)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a1f4c - _DAT_544a1f48) - (_DAT_544a1f44 - _DAT_544a1f48)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f4c - _DAT_544a1f48));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1f4c <= _DAT_544a1f44) {
                      _DAT_544a1f44 = _DAT_544a1f44 - 1.0;
                    }
                    else {
                      _DAT_544a1f44 = _DAT_544a1f44 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1f48 <= DAT_544a1f4c) {
                      DAT_544a1f4c = DAT_544a1f4c - 1.0;
                    }
                    else {
                      DAT_544a1f4c = DAT_544a1f4c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1f44 <= _DAT_544a1f48) {
                      _DAT_544a1f48 = _DAT_544a1f48 - 1.0;
                    }
                    else {
                      _DAT_544a1f48 = _DAT_544a1f48 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a1f74 = pfVar15[3];
                _DAT_544a1f70 = pfVar10[3];
                fVar6 = fVar4 * _DAT_544a1f2c;
                fVar7 = fVar4 * _DAT_544a1f44;
                _DAT_544a1f30 = _DAT_544a1f74 * _DAT_544a1f30;
                _DAT_544a1f48 = _DAT_544a1f74 * _DAT_544a1f48;
                _DAT_544a1f2c = _DAT_544a1f70 * DAT_544a1f34;
                _DAT_544a1f44 = _DAT_544a1f70 * DAT_544a1f4c;
                _DAT_544a1f38 = fVar6 - _DAT_544a1f2c;
                _DAT_544a1f40 =
                     (_DAT_544a1f30 - _DAT_544a1f2c) * _DAT_544a1af4 - _DAT_544a1f38 * _DAT_544a1af0
                ;
                _DAT_544a1f5c = _DAT_544a1f40 * _DAT_544993c0;
                DAT_544a1f3c = (_DAT_544a1f30 - fVar6) * *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a1f38 = _DAT_544a1f38 * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4);
                _DAT_544a1f50 = fVar7 - _DAT_544a1f44;
                _DAT_544a1f58 =
                     (_DAT_544a1f48 - _DAT_544a1f44) * _DAT_544a1af4 - _DAT_544a1f50 * _DAT_544a1af0
                ;
                _DAT_544a1f60 = _DAT_544a1f58 * _DAT_544993c0;
                DAT_544a1f54 = (_DAT_544a1f48 - fVar7) * *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a1f50 = _DAT_544a1f50 * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4);
                _DAT_544a1f84 =
                     (_DAT_544a1f74 - _DAT_544a1f70) * _DAT_544a1af4 -
                     (fVar4 - _DAT_544a1f70) * _DAT_544a1af0;
                _DAT_544a1f64 = _DAT_544a1f84 * _DAT_544993c0;
                DAT_544a1f80 = (_DAT_544a1f74 - fVar4) * *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a1f7c =
                     (fVar4 - _DAT_544a1f70) * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4);
                fVar4 = pfVar10[2];
                DAT_544a1a48 = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a1ac4 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a1a50 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a1af4 - fVar6 * _DAT_544a1af0));
                _DAT_544a1a70 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4));
                DAT_544a1a58 = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4));
                _DAT_544a1a78 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a1ae4 * 4));
                DAT_544a1ae8 = -uVar17;
                DAT_544a1ad0 = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar17 * -4))
                ;
                DAT_544a1acc = (int)ROUND(_DAT_544993b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * -4));
                DAT_544a1f34 = _DAT_544a1f2c;
                DAT_544a1f4c = _DAT_544a1f44;
                DAT_544a1f78 = _DAT_544a1f70;
                FUN_54466223();
                _DAT_544a1ab0 = DAT_544a1a58;
                _DAT_544a1f2c = _DAT_544a1f2c + _DAT_544a1f38;
                _DAT_544a1f44 = _DAT_544a1f44 + _DAT_544a1f50;
                _DAT_544a1f70 = _DAT_544a1f70 + _DAT_544a1f7c;
                _DAT_544a1ab4 = DAT_544a1aec + -1;
                _DAT_544a1aac = extraout_EDX_06;
                if (_DAT_544a1ab4 != 0) {
                  (*DAT_544a1b00)();
                  _DAT_544a1f2c = _DAT_544a1f2c + _DAT_544a1f38;
                  _DAT_544a1f44 = _DAT_544a1f44 + _DAT_544a1f50;
                  _DAT_544a1f70 = _DAT_544a1f70 + _DAT_544a1f7c;
                }
                _DAT_544a1f38 = DAT_544a1f3c;
                _DAT_544a1f50 = DAT_544a1f54;
                _DAT_544a1f7c = DAT_544a1f80;
                _DAT_544a1a70 = DAT_544a1ad0;
                _DAT_544a1ab0 = DAT_544a1acc;
                _DAT_544a1ab4 = DAT_544a1ae8;
                (*DAT_544a1b00)();
                param_4 = DAT_544a1a88;
              }
              else {
                _DAT_544a1af0 = (float)DAT_544a1ae4 * (1.0 / fVar4);
                _DAT_544a1af4 = (float)DAT_544a1aec * (1.0 / fVar4);
                _DAT_544a1f2c = pfVar13[6];
                _DAT_544a1f30 = pfVar15[6];
                DAT_544a1f34 = pfVar10[6];
                _DAT_544a1f44 = pfVar13[7];
                _DAT_544a1f48 = pfVar15[7];
                DAT_544a1f4c = pfVar10[7];
                if (_DAT_544a1f18 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f2c - _DAT_544a1f30)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a1f34 - _DAT_544a1f30) - (_DAT_544a1f2c - _DAT_544a1f30)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f34 - _DAT_544a1f30));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1f34 <= _DAT_544a1f2c) {
                      _DAT_544a1f2c = _DAT_544a1f2c - 1.0;
                    }
                    else {
                      _DAT_544a1f2c = _DAT_544a1f2c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1f30 <= DAT_544a1f34) {
                      DAT_544a1f34 = DAT_544a1f34 - 1.0;
                    }
                    else {
                      DAT_544a1f34 = DAT_544a1f34 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1f2c <= _DAT_544a1f30) {
                      _DAT_544a1f30 = _DAT_544a1f30 - 1.0;
                    }
                    else {
                      _DAT_544a1f30 = _DAT_544a1f30 + 1.0;
                    }
                  }
                }
                if (_DAT_544a1f1c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1f44 - _DAT_544a1f48)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a1f4c - _DAT_544a1f48) - (_DAT_544a1f44 - _DAT_544a1f48)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1f4c - _DAT_544a1f48));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1f4c <= _DAT_544a1f44) {
                      _DAT_544a1f44 = _DAT_544a1f44 - 1.0;
                    }
                    else {
                      _DAT_544a1f44 = _DAT_544a1f44 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1f48 <= DAT_544a1f4c) {
                      DAT_544a1f4c = DAT_544a1f4c - 1.0;
                    }
                    else {
                      DAT_544a1f4c = DAT_544a1f4c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1f44 <= _DAT_544a1f48) {
                      _DAT_544a1f48 = _DAT_544a1f48 - 1.0;
                    }
                    else {
                      _DAT_544a1f48 = _DAT_544a1f48 + 1.0;
                    }
                  }
                }
                _DAT_544a1f40 =
                     (_DAT_544a1f30 - DAT_544a1f34) * _DAT_544a1af4 -
                     (_DAT_544a1f2c - DAT_544a1f34) * _DAT_544a1af0;
                DAT_544a1f3c = (_DAT_544a1f30 - _DAT_544a1f2c) *
                               *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a1f38 =
                     (_DAT_544a1f2c - DAT_544a1f34) * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4);
                _DAT_544a1f58 =
                     (_DAT_544a1f48 - DAT_544a1f4c) * _DAT_544a1af4 -
                     (_DAT_544a1f44 - DAT_544a1f4c) * _DAT_544a1af0;
                DAT_544a1f54 = (_DAT_544a1f48 - _DAT_544a1f44) *
                               *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a1f50 =
                     (_DAT_544a1f44 - DAT_544a1f4c) * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4);
                _DAT_544a1f84 =
                     (_DAT_544a1f74 - DAT_544a1f78) * _DAT_544a1af4 -
                     (_DAT_544a1f70 - DAT_544a1f78) * _DAT_544a1af0;
                DAT_544a1f80 = (_DAT_544a1f74 - _DAT_544a1f70) *
                               *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a1f7c =
                     (_DAT_544a1f70 - DAT_544a1f78) * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4);
                _DAT_544a1f2c = DAT_544a1f34;
                _DAT_544a1f44 = DAT_544a1f4c;
                _DAT_544a1f70 = DAT_544a1f78;
                DAT_544a1a00 = (float *)(int)ROUND(DAT_544a1f34 * _DAT_544993b0);
                DAT_544a1a08 = (float *)(int)ROUND(DAT_544a1f4c * _DAT_544993b0);
                DAT_544a1f88 = CONCAT22((short)DAT_544a1a08,(short)DAT_544a1a00);
                DAT_544a1a00 = (float *)(int)ROUND(_DAT_544a1f38 * _DAT_544993b0);
                DAT_544a1a08 = (float *)(int)ROUND(_DAT_544a1f50 * _DAT_544993b0);
                _DAT_544a1f8c = CONCAT22((short)DAT_544a1a08,(short)DAT_544a1a00);
                if ((short)DAT_544a1a00 < 0) {
                  _DAT_544a1f8c = _DAT_544a1f8c + -0x10000;
                }
                DAT_544a1a00 = (float *)(int)ROUND(DAT_544a1f3c * _DAT_544993b0);
                DAT_544a1a08 = (float *)(int)ROUND(DAT_544a1f54 * _DAT_544993b0);
                DAT_544a1f90 = CONCAT22((short)DAT_544a1a08,(short)DAT_544a1a00);
                if ((short)DAT_544a1a00 < 0) {
                  DAT_544a1f90 = DAT_544a1f90 + -0x10000;
                }
                DAT_544a1a00 = (float *)(int)ROUND(_DAT_544a1f40 * _DAT_544993b0);
                dVar8 = _DAT_544a1a00;
                DAT_544a1a08 = (float *)(int)ROUND(_DAT_544a1f58 * _DAT_544993b0);
                _DAT_544a1fa0 = CONCAT22((short)DAT_544a1a08,(short)DAT_544a1a00);
                if ((short)DAT_544a1a00 < 0) {
                  _DAT_544a1fa0 = _DAT_544a1fa0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a1a48 = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a1ac4 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a1a50 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a1af4 - fVar6 * _DAT_544a1af0));
                _DAT_544a1a70 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4));
                DAT_544a1a58 = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a1aec * 4));
                _DAT_544a1a78 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a1ae4 * 4));
                DAT_544a1ae8 = -uVar17;
                DAT_544a1ad0 = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar17 * -4))
                ;
                DAT_544a1acc = (int)ROUND(_DAT_544993b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * -4));
                _DAT_544a1a00 = dVar8;
                FUN_54466223();
                _DAT_544a1ab0 = DAT_544a1a58;
                DAT_544a1f88 = DAT_544a1f88 + _DAT_544a1f8c;
                _DAT_544a1ab4 = DAT_544a1aec + -1;
                _DAT_544a1aac = extraout_EDX_05;
                if (_DAT_544a1ab4 != 0) {
                  (*DAT_544a1afc)();
                  DAT_544a1f88 = DAT_544a1f88 + _DAT_544a1f8c;
                }
                _DAT_544a1f8c = DAT_544a1f90;
                _DAT_544a1a70 = DAT_544a1ad0;
                _DAT_544a1ab0 = DAT_544a1acc;
                _DAT_544a1ab4 = DAT_544a1ae8;
                (*DAT_544a1afc)();
                param_4 = DAT_544a1a88;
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


