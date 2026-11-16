
/* ==== FUN_54460fd8 @ 54460fd8 ==== 
 * signature: undefined __cdecl FUN_54460fd8(int param_1, int param_2, int param_3, uint * param_4)
 * body: 54460fd8-54462805
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54460fd8(int param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  double dVar8;
  float *pfVar9;
  float *pfVar10;
  int extraout_ECX;
  int extraout_ECX_00;
  char cVar11;
  float *pfVar12;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  undefined2 in_FPUControlWord;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  uint local_1c;
  
  local_1c = (uint)*(ushort *)(param_2 + 2);
  if (local_1c != 0) {
    DAT_5449fe00 = FUN_5446283e;
    DAT_5449fd44 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_5449fd48 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a020c = *(int **)(param_1 + 0xd0);
    DAT_544a025c = DAT_544a020c[0xc];
    DAT_544a0210 = *(undefined4 *)(*DAT_544a020c + 0x2c);
    _DAT_544a0218 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a021c = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a0220 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a0224 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a0294 = (&PTR_FUN_544a0298)[_DAT_544a0224 + _DAT_544a0220 * 0xc];
    DAT_544a0208 = 0xffffffff;
    DAT_5449fdac = *(undefined4 *)(param_1 + 0x348);
    _DAT_5449fdbc = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_5449fda4 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_5449fd90 = CONCAT22(DAT_5449fd90_2,in_FPUControlWord);
    _DAT_5449fd94 = _DAT_5449fd90;
    _DAT_5449fd90 = _DAT_5449fd90 | 0xc00;
    do {
      uVar6 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar6 >> 0xb & 0x1fffe0) + param_3);
      DAT_5449fe04 = (float *)((uVar6 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_5449fd44 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_5449fd48 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_5449fe04) * (pfVar10[1] - DAT_5449fe04[1]) <=
         (*pfVar10 - *DAT_5449fe04) * (pfVar13[1] - DAT_5449fe04[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_5449fd14 = (double)(pfVar9[1] + _DAT_5449fd9c);
      _DAT_5449fd04 = (double)(DAT_5449fe04[1] + _DAT_5449fd9c);
      _DAT_5449fd0c = (double)(pfVar14[1] + _DAT_5449fd9c);
      if ((DAT_5449fd04 != DAT_5449fd0c) || (DAT_5449fd0c != DAT_5449fd14)) {
        if ((((int)DAT_5449fd04 < (int)DAT_5449fd0c) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_5449fe04, pfVar12 = DAT_5449fd0c, pfVar15 = pfVar9,
            pfVar16 = DAT_5449fd04, pfVar18 = DAT_5449fd14, (int)DAT_5449fd14 < (int)DAT_5449fd0c))
           && ((pfVar10 = DAT_5449fe04, pfVar13 = pfVar9, pfVar12 = DAT_5449fd04, pfVar15 = pfVar14,
               pfVar16 = DAT_5449fd14, pfVar18 = DAT_5449fd0c,
               (int)DAT_5449fd14 <= (int)DAT_5449fd04 && ((int)DAT_5449fd14 <= (int)DAT_5449fd0c))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_5449fd14;
          pfVar15 = DAT_5449fe04;
          pfVar16 = DAT_5449fd0c;
          pfVar18 = DAT_5449fd04;
        }
        DAT_5449fd8c = param_4;
        if (pfVar12 == pfVar18) {
          iVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_5446167c:
          fVar20 = (float10)*pfVar10;
          fVar21 = (float10)*pfVar9;
          if (fVar20 < fVar21) {
            fVar22 = (float10)1 / (fVar21 - fVar20);
            _DAT_544a022c = pfVar10[6];
            _DAT_544a0230 = pfVar9[6];
            DAT_544a0234 = pfVar15[6];
            _DAT_544a0244 = pfVar10[7];
            _DAT_544a0248 = pfVar9[7];
            DAT_544a024c = pfVar15[7];
            if (_DAT_544a0218 != 0) {
              cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a022c - _DAT_544a0230)) * '\x02' +
                       (_DAT_544983c8 <=
                       ABS((DAT_544a0234 - _DAT_544a0230) - (_DAT_544a022c - _DAT_544a0230)))) *
                       '\x02' + (_DAT_544983c8 <= ABS(DAT_544a0234 - _DAT_544a0230));
              if (cVar11 == '\x06') {
                if (DAT_544a0234 <= _DAT_544a022c) {
                  _DAT_544a022c = _DAT_544a022c - 1.0;
                }
                else {
                  _DAT_544a022c = _DAT_544a022c + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_544a0230 <= DAT_544a0234) {
                  DAT_544a0234 = DAT_544a0234 - 1.0;
                }
                else {
                  DAT_544a0234 = DAT_544a0234 + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_544a022c <= _DAT_544a0230) {
                  _DAT_544a0230 = _DAT_544a0230 - 1.0;
                }
                else {
                  _DAT_544a0230 = _DAT_544a0230 + 1.0;
                }
              }
            }
            if (_DAT_544a021c != 0) {
              cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a0244 - _DAT_544a0248)) * '\x02' +
                       (_DAT_544983c8 <=
                       ABS((DAT_544a024c - _DAT_544a0248) - (_DAT_544a0244 - _DAT_544a0248)))) *
                       '\x02' + (_DAT_544983c8 <= ABS(DAT_544a024c - _DAT_544a0248));
              if (cVar11 == '\x06') {
                if (DAT_544a024c <= _DAT_544a0244) {
                  _DAT_544a0244 = _DAT_544a0244 - 1.0;
                }
                else {
                  _DAT_544a0244 = _DAT_544a0244 + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_544a0248 <= DAT_544a024c) {
                  DAT_544a024c = DAT_544a024c - 1.0;
                }
                else {
                  DAT_544a024c = DAT_544a024c + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_544a0244 <= _DAT_544a0248) {
                  _DAT_544a0248 = _DAT_544a0248 - 1.0;
                }
                else {
                  _DAT_544a0248 = _DAT_544a0248 + 1.0;
                }
              }
            }
            _DAT_5449fd4c = (double)(pfVar10[2] + (float)_DAT_54498490);
            if (iVar17 != 1) {
              _DAT_544a0238 =
                   (DAT_544a0234 - _DAT_544a022c) * *(float *)(&DAT_544984d8 + iVar17 * 4);
            }
            _DAT_544a0240 = (float)(((float10)_DAT_544a0230 - (float10)_DAT_544a022c) * fVar22);
            if (iVar17 != 1) {
              _DAT_544a0250 =
                   (DAT_544a024c - _DAT_544a0244) * *(float *)(&DAT_544984d8 + iVar17 * 4);
            }
            _DAT_544a0258 = (float)(((float10)_DAT_544a0248 - (float10)_DAT_544a0244) * fVar22);
            DAT_5449fd04 = (float *)(int)ROUND(_DAT_544a022c * _DAT_544983b0);
            DAT_5449fd0c = (float *)(int)ROUND(_DAT_544a0244 * _DAT_544983b0);
            DAT_544a0280 = CONCAT22((short)DAT_5449fd0c,(short)DAT_5449fd04);
            DAT_5449fd04 = (float *)(int)ROUND(_DAT_544a0238 * _DAT_544983b0);
            DAT_5449fd0c = (float *)(int)ROUND(_DAT_544a0250 * _DAT_544983b0);
            _DAT_544a0284 = CONCAT22((short)DAT_5449fd0c,(short)DAT_5449fd04);
            if ((short)DAT_5449fd04 < 0) {
              _DAT_544a0284 = _DAT_544a0284 + -0x10000;
            }
            DAT_5449fd04 = (float *)(int)ROUND(_DAT_544a0240 * _DAT_544983b0);
            dVar8 = _DAT_5449fd04;
            DAT_5449fd0c = (float *)(int)ROUND(_DAT_544a0258 * _DAT_544983b0);
            _DAT_544a0290 = CONCAT22((short)DAT_5449fd0c,(short)DAT_5449fd04);
            if ((short)DAT_5449fd04 < 0) {
              _DAT_544a0290 = _DAT_544a0290 + -0x10000;
            }
            _DAT_5449fd04 = dVar8;
            DAT_5449fddc = pfVar12;
            DAT_544a0288 = _DAT_544a0284;
            fVar22 = (float10)FUN_54460f4b(pfVar10,pfVar12);
            _DAT_5449fd74 =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)*pfVar15 - fVar20) *
                            (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
            _DAT_5449fd7c =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)*pfVar15 - fVar21) *
                            (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
            DAT_5449fd5c = (int)ROUND(_DAT_544983b4 *
                                      (pfVar15[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544984d8 + iVar17 * 4));
            _DAT_5449fd54 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
            _DAT_5449fd1c = (double)((float10)_DAT_54498450 + fVar21);
            _DAT_5449fd6c = (double)((float10)_DAT_54498450 + fVar20);
            _DAT_5449fdb4 = DAT_5449fd5c;
            _DAT_5449fdb0 = extraout_EDX_00;
            _DAT_5449fdb8 = iVar17;
            (*DAT_5449fe00)();
            param_4 = DAT_5449fd8c;
          }
        }
        else if (pfVar16 == pfVar18) {
          iVar17 = (int)pfVar18 - (int)pfVar12;
          if (iVar17 != 1) {
            fVar20 = (float10)*pfVar13;
            fVar21 = (float10)*pfVar15;
            if (fVar20 < fVar21) {
              fVar22 = (float10)1 / (fVar21 - fVar20);
              _DAT_544a022c = pfVar13[6];
              _DAT_544a0230 = pfVar15[6];
              DAT_544a0234 = pfVar10[6];
              _DAT_544a0244 = pfVar13[7];
              _DAT_544a0248 = pfVar15[7];
              DAT_544a024c = pfVar10[7];
              if (_DAT_544a0218 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a022c - _DAT_544a0230)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a0234 - _DAT_544a0230) - (_DAT_544a022c - _DAT_544a0230)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a0234 - _DAT_544a0230));
                if (cVar11 == '\x06') {
                  if (DAT_544a0234 <= _DAT_544a022c) {
                    _DAT_544a022c = _DAT_544a022c - 1.0;
                  }
                  else {
                    _DAT_544a022c = _DAT_544a022c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a0230 <= DAT_544a0234) {
                    DAT_544a0234 = DAT_544a0234 - 1.0;
                  }
                  else {
                    DAT_544a0234 = DAT_544a0234 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a022c <= _DAT_544a0230) {
                    _DAT_544a0230 = _DAT_544a0230 - 1.0;
                  }
                  else {
                    _DAT_544a0230 = _DAT_544a0230 + 1.0;
                  }
                }
              }
              if (_DAT_544a021c != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a0244 - _DAT_544a0248)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a024c - _DAT_544a0248) - (_DAT_544a0244 - _DAT_544a0248)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a024c - _DAT_544a0248));
                if (cVar11 == '\x06') {
                  if (DAT_544a024c <= _DAT_544a0244) {
                    _DAT_544a0244 = _DAT_544a0244 - 1.0;
                  }
                  else {
                    _DAT_544a0244 = _DAT_544a0244 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a0248 <= DAT_544a024c) {
                    DAT_544a024c = DAT_544a024c - 1.0;
                  }
                  else {
                    DAT_544a024c = DAT_544a024c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a0244 <= _DAT_544a0248) {
                    _DAT_544a0248 = _DAT_544a0248 - 1.0;
                  }
                  else {
                    _DAT_544a0248 = _DAT_544a0248 + 1.0;
                  }
                }
              }
              DAT_5449fdc8 = (int)ROUND(_DAT_544983b4 * pfVar10[2]);
              _DAT_5449fd4c = (double)(pfVar13[2] + (float)_DAT_54498490);
              if (iVar17 != 1) {
                _DAT_544a0238 =
                     (_DAT_544a022c - DAT_544a0234) * *(float *)(&DAT_544984d8 + iVar17 * 4);
              }
              _DAT_544a0240 = (float)(((float10)_DAT_544a0230 - (float10)_DAT_544a022c) * fVar22);
              if (iVar17 != 1) {
                _DAT_544a0250 =
                     (_DAT_544a0244 - DAT_544a024c) * *(float *)(&DAT_544984d8 + iVar17 * 4);
              }
              _DAT_544a0258 = (float)(((float10)_DAT_544a0248 - (float10)_DAT_544a0244) * fVar22);
              _DAT_544a022c = DAT_544a0234;
              _DAT_544a0244 = DAT_544a024c;
              DAT_5449fd04 = (float *)(int)ROUND(DAT_544a0234 * _DAT_544983b0);
              DAT_5449fd0c = (float *)(int)ROUND(DAT_544a024c * _DAT_544983b0);
              DAT_544a0280 = CONCAT22((short)DAT_5449fd0c,(short)DAT_5449fd04);
              DAT_5449fd04 = (float *)(int)ROUND(_DAT_544a0238 * _DAT_544983b0);
              DAT_5449fd0c = (float *)(int)ROUND(_DAT_544a0250 * _DAT_544983b0);
              _DAT_544a0284 = CONCAT22((short)DAT_5449fd0c,(short)DAT_5449fd04);
              if ((short)DAT_5449fd04 < 0) {
                _DAT_544a0284 = _DAT_544a0284 + -0x10000;
              }
              DAT_5449fd04 = (float *)(int)ROUND(_DAT_544a0240 * _DAT_544983b0);
              dVar8 = _DAT_5449fd04;
              DAT_5449fd0c = (float *)(int)ROUND(_DAT_544a0258 * _DAT_544983b0);
              _DAT_544a0290 = CONCAT22((short)DAT_5449fd0c,(short)DAT_5449fd04);
              if ((short)DAT_5449fd04 < 0) {
                _DAT_544a0290 = _DAT_544a0290 + -0x10000;
              }
              _DAT_5449fd04 = dVar8;
              DAT_5449fddc = pfVar12;
              DAT_544a0288 = _DAT_544a0284;
              fVar22 = (float10)FUN_54460f4b(pfVar13,pfVar12);
              fVar19 = (float10)*pfVar10;
              _DAT_5449fd64 = (double)((float10)_DAT_54498450 + fVar19);
              _DAT_5449fd74 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              (fVar20 - fVar19) * (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
              _DAT_5449fd7c =
                   (int)ROUND((float10)_DAT_544983b0 *
                              (fVar21 - fVar19) * (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
              DAT_5449fd5c = (int)ROUND(_DAT_544983b4 *
                                        (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                        *(float *)(&DAT_544984d8 + iVar17 * 4));
              _DAT_5449fd54 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
              _DAT_5449fd1c = (double)((float10)_DAT_54498450 + fVar21);
              _DAT_5449fd6c = (double)((float10)_DAT_54498450 + fVar20);
              _DAT_5449fdb4 = DAT_5449fd5c;
              _DAT_5449fdb0 = extraout_EDX;
              _DAT_5449fdb8 = iVar17;
              (*DAT_5449fe00)();
              param_4 = DAT_5449fd8c;
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            iVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_5446167c;
          }
          DAT_5449fdd8 = pfVar12;
          DAT_5449fddc = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_5449fdf0 = (int)pfVar16 - (int)pfVar12;
            DAT_5449fde8 = (int)pfVar18 - (int)pfVar12;
            DAT_5449fdec = DAT_5449fdf0 - DAT_5449fde8;
            fVar5 = (float)DAT_5449fdf0 * (fVar3 - fVar2) - (float)DAT_5449fde8 * (fVar4 - fVar2);
            if (0.0 <= fVar5) {
              _DAT_5449fd64 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_5449fd1c = (double)(fVar3 + (float)_DAT_54498450);
              _DAT_5449fd6c = (double)(fVar4 + (float)_DAT_54498450);
              fVar5 = 1.0 / fVar5;
              _DAT_5449fdf4 = (float)DAT_5449fde8 * fVar5;
              _DAT_5449fdf8 = (float)DAT_5449fdf0 * fVar5;
              _DAT_544a022c = pfVar13[6];
              _DAT_544a0230 = pfVar15[6];
              DAT_544a0234 = pfVar10[6];
              _DAT_544a0244 = pfVar13[7];
              _DAT_544a0248 = pfVar15[7];
              DAT_544a024c = pfVar10[7];
              if (_DAT_544a0218 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a022c - _DAT_544a0230)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a0234 - _DAT_544a0230) - (_DAT_544a022c - _DAT_544a0230)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a0234 - _DAT_544a0230));
                if (cVar11 == '\x06') {
                  if (DAT_544a0234 <= _DAT_544a022c) {
                    _DAT_544a022c = _DAT_544a022c - 1.0;
                  }
                  else {
                    _DAT_544a022c = _DAT_544a022c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a0230 <= DAT_544a0234) {
                    DAT_544a0234 = DAT_544a0234 - 1.0;
                  }
                  else {
                    DAT_544a0234 = DAT_544a0234 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a022c <= _DAT_544a0230) {
                    _DAT_544a0230 = _DAT_544a0230 - 1.0;
                  }
                  else {
                    _DAT_544a0230 = _DAT_544a0230 + 1.0;
                  }
                }
              }
              if (_DAT_544a021c != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a0244 - _DAT_544a0248)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a024c - _DAT_544a0248) - (_DAT_544a0244 - _DAT_544a0248)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a024c - _DAT_544a0248));
                if (cVar11 == '\x06') {
                  if (DAT_544a024c <= _DAT_544a0244) {
                    _DAT_544a0244 = _DAT_544a0244 - 1.0;
                  }
                  else {
                    _DAT_544a0244 = _DAT_544a0244 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a0248 <= DAT_544a024c) {
                    DAT_544a024c = DAT_544a024c - 1.0;
                  }
                  else {
                    DAT_544a024c = DAT_544a024c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a0244 <= _DAT_544a0248) {
                    _DAT_544a0248 = _DAT_544a0248 - 1.0;
                  }
                  else {
                    _DAT_544a0248 = _DAT_544a0248 + 1.0;
                  }
                }
              }
              _DAT_544a0240 =
                   (_DAT_544a0230 - DAT_544a0234) * _DAT_5449fdf8 -
                   (_DAT_544a022c - DAT_544a0234) * _DAT_5449fdf4;
              _DAT_544a0238 =
                   (_DAT_544a022c - DAT_544a0234) * *(float *)(&DAT_544984d8 + DAT_5449fdf0 * 4);
              _DAT_544a0258 =
                   (_DAT_544a0248 - DAT_544a024c) * _DAT_5449fdf8 -
                   (_DAT_544a0244 - DAT_544a024c) * _DAT_5449fdf4;
              _DAT_544a0250 =
                   (_DAT_544a0244 - DAT_544a024c) * *(float *)(&DAT_544984d8 + DAT_5449fdf0 * 4);
              _DAT_544a027c =
                   (_DAT_544a026c - DAT_544a0270) * _DAT_5449fdf8 -
                   (_DAT_544a0268 - DAT_544a0270) * _DAT_5449fdf4;
              _DAT_544a0274 =
                   (_DAT_544a0268 - DAT_544a0270) * *(float *)(&DAT_544984d8 + DAT_5449fdf0 * 4);
              _DAT_544a022c = DAT_544a0234;
              _DAT_544a0244 = DAT_544a024c;
              _DAT_544a0268 = DAT_544a0270;
              DAT_5449fd04 = (float *)(int)ROUND(DAT_544a0234 * _DAT_544983b0);
              DAT_5449fd0c = (float *)(int)ROUND(DAT_544a024c * _DAT_544983b0);
              DAT_544a0280 = CONCAT22((short)DAT_5449fd0c,(short)DAT_5449fd04);
              DAT_5449fd04 = (float *)(int)ROUND(_DAT_544a0238 * _DAT_544983b0);
              DAT_5449fd0c = (float *)(int)ROUND(_DAT_544a0250 * _DAT_544983b0);
              _DAT_544a0284 = CONCAT22((short)DAT_5449fd0c,(short)DAT_5449fd04);
              if ((short)DAT_5449fd04 < 0) {
                _DAT_544a0284 = _DAT_544a0284 + -0x10000;
              }
              DAT_5449fd04 = (float *)(int)ROUND(_DAT_544a0240 * _DAT_544983b0);
              dVar8 = _DAT_5449fd04;
              DAT_5449fd0c = (float *)(int)ROUND(_DAT_544a0258 * _DAT_544983b0);
              _DAT_544a0290 = CONCAT22((short)DAT_5449fd0c,(short)DAT_5449fd04);
              if ((short)DAT_5449fd04 < 0) {
                _DAT_544a0290 = _DAT_544a0290 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_5449fd4c = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
              DAT_5449fdc8 = (int)ROUND(_DAT_544983b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_5449fd54 =
                   (int)ROUND(_DAT_544983b4 *
                              ((pfVar15[2] - fVar5) * _DAT_5449fdf8 - fVar7 * _DAT_5449fdf4));
              _DAT_5449fd74 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544984d8 + DAT_5449fdf0 * 4));
              DAT_5449fd5c = (int)ROUND(_DAT_544983b4 *
                                        fVar7 * *(float *)(&DAT_544984d8 + DAT_5449fdf0 * 4));
              _DAT_5449fd7c =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544984d8 + DAT_5449fde8 * 4));
              DAT_5449fd84 = (int)ROUND(_DAT_544983b0 *
                                        (fVar4 - fVar3) *
                                        *(float *)(&DAT_544984d8 + DAT_5449fdec * 4));
              _DAT_5449fd04 = dVar8;
              _DAT_544a023c = _DAT_544a0238;
              _DAT_544a0254 = _DAT_544a0250;
              _DAT_544a0278 = _DAT_544a0274;
              DAT_544a0288 = _DAT_544a0284;
              FUN_54460f4b(pfVar13,pfVar12);
              _DAT_5449fdb4 = DAT_5449fd5c;
              DAT_544a0280 = DAT_544a0280 + _DAT_544a0284;
              _DAT_544a0264 = _DAT_544a0264 + 1;
              _DAT_5449fdb8 = DAT_5449fde8 + -1;
              _DAT_5449fdb0 = extraout_EDX_01;
              if (_DAT_5449fdb8 != 0) {
                (*DAT_5449fe00)();
                DAT_544a0280 = DAT_544a0280 + _DAT_544a0284;
                _DAT_544a0264 = _DAT_544a0264 + 1;
              }
              _DAT_544a0284 = DAT_544a0288;
              _DAT_5449fd7c = DAT_5449fd84;
              _DAT_5449fdb8 = DAT_5449fdec;
              (*DAT_5449fe00)();
              param_4 = DAT_5449fd8c;
            }
          }
          else {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_5449fdf0 = (int)pfVar16 - (int)pfVar12;
            DAT_5449fde8 = (int)pfVar18 - (int)pfVar12;
            iVar17 = DAT_5449fdf0 - DAT_5449fde8;
            fVar5 = (float)DAT_5449fdf0 * (fVar3 - fVar2) - (float)DAT_5449fde8 * (fVar4 - fVar2);
            DAT_5449fdec = iVar17;
            if (0.0 <= fVar5) {
              _DAT_5449fd64 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_5449fd1c = (double)(fVar3 + (float)_DAT_54498450);
              _DAT_5449fd6c = (double)(fVar4 + (float)_DAT_54498450);
              fVar5 = 1.0 / fVar5;
              _DAT_5449fdf4 = (float)DAT_5449fde8 * fVar5;
              _DAT_5449fdf8 = (float)DAT_5449fdf0 * fVar5;
              _DAT_544a022c = pfVar13[6];
              _DAT_544a0230 = pfVar15[6];
              DAT_544a0234 = pfVar10[6];
              _DAT_544a0244 = pfVar13[7];
              _DAT_544a0248 = pfVar15[7];
              DAT_544a024c = pfVar10[7];
              if (_DAT_544a0218 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a022c - _DAT_544a0230)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a0234 - _DAT_544a0230) - (_DAT_544a022c - _DAT_544a0230)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a0234 - _DAT_544a0230));
                if (cVar11 == '\x06') {
                  if (DAT_544a0234 <= _DAT_544a022c) {
                    _DAT_544a022c = _DAT_544a022c - 1.0;
                  }
                  else {
                    _DAT_544a022c = _DAT_544a022c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a0230 <= DAT_544a0234) {
                    DAT_544a0234 = DAT_544a0234 - 1.0;
                  }
                  else {
                    DAT_544a0234 = DAT_544a0234 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a022c <= _DAT_544a0230) {
                    _DAT_544a0230 = _DAT_544a0230 - 1.0;
                  }
                  else {
                    _DAT_544a0230 = _DAT_544a0230 + 1.0;
                  }
                }
              }
              if (_DAT_544a021c != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a0244 - _DAT_544a0248)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a024c - _DAT_544a0248) - (_DAT_544a0244 - _DAT_544a0248)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a024c - _DAT_544a0248));
                if (cVar11 == '\x06') {
                  if (DAT_544a024c <= _DAT_544a0244) {
                    _DAT_544a0244 = _DAT_544a0244 - 1.0;
                  }
                  else {
                    _DAT_544a0244 = _DAT_544a0244 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a0248 <= DAT_544a024c) {
                    DAT_544a024c = DAT_544a024c - 1.0;
                  }
                  else {
                    DAT_544a024c = DAT_544a024c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a0244 <= _DAT_544a0248) {
                    _DAT_544a0248 = _DAT_544a0248 - 1.0;
                  }
                  else {
                    _DAT_544a0248 = _DAT_544a0248 + 1.0;
                  }
                }
              }
              _DAT_544a0240 =
                   (_DAT_544a0230 - DAT_544a0234) * _DAT_5449fdf8 -
                   (_DAT_544a022c - DAT_544a0234) * _DAT_5449fdf4;
              _DAT_544a023c =
                   (_DAT_544a0230 - _DAT_544a022c) * *(float *)(&DAT_544984d8 + iVar17 * -4);
              _DAT_544a0238 =
                   (_DAT_544a022c - DAT_544a0234) * *(float *)(&DAT_544984d8 + DAT_5449fdf0 * 4);
              _DAT_544a0258 =
                   (_DAT_544a0248 - DAT_544a024c) * _DAT_5449fdf8 -
                   (_DAT_544a0244 - DAT_544a024c) * _DAT_5449fdf4;
              _DAT_544a0254 =
                   (_DAT_544a0248 - _DAT_544a0244) * *(float *)(&DAT_544984d8 + iVar17 * -4);
              _DAT_544a0250 =
                   (_DAT_544a0244 - DAT_544a024c) * *(float *)(&DAT_544984d8 + DAT_5449fdf0 * 4);
              _DAT_544a027c =
                   (_DAT_544a026c - DAT_544a0270) * _DAT_5449fdf8 -
                   (_DAT_544a0268 - DAT_544a0270) * _DAT_5449fdf4;
              _DAT_544a0278 =
                   (_DAT_544a026c - _DAT_544a0268) * *(float *)(&DAT_544984d8 + iVar17 * -4);
              _DAT_544a0274 =
                   (_DAT_544a0268 - DAT_544a0270) * *(float *)(&DAT_544984d8 + DAT_5449fdf0 * 4);
              _DAT_544a022c = DAT_544a0234;
              _DAT_544a0244 = DAT_544a024c;
              _DAT_544a0268 = DAT_544a0270;
              DAT_5449fd04 = (float *)(int)ROUND(DAT_544a0234 * _DAT_544983b0);
              DAT_5449fd0c = (float *)(int)ROUND(DAT_544a024c * _DAT_544983b0);
              DAT_544a0280 = CONCAT22((short)DAT_5449fd0c,(short)DAT_5449fd04);
              DAT_5449fd04 = (float *)(int)ROUND(_DAT_544a0238 * _DAT_544983b0);
              DAT_5449fd0c = (float *)(int)ROUND(_DAT_544a0250 * _DAT_544983b0);
              _DAT_544a0284 = CONCAT22((short)DAT_5449fd0c,(short)DAT_5449fd04);
              if ((short)DAT_5449fd04 < 0) {
                _DAT_544a0284 = _DAT_544a0284 + -0x10000;
              }
              DAT_5449fd04 = (float *)(int)ROUND(_DAT_544a023c * _DAT_544983b0);
              DAT_5449fd0c = (float *)(int)ROUND(_DAT_544a0254 * _DAT_544983b0);
              DAT_544a0288 = CONCAT22((short)DAT_5449fd0c,(short)DAT_5449fd04);
              if ((short)DAT_5449fd04 < 0) {
                DAT_544a0288 = DAT_544a0288 + -0x10000;
              }
              DAT_5449fd04 = (float *)(int)ROUND(_DAT_544a0240 * _DAT_544983b0);
              dVar8 = _DAT_5449fd04;
              DAT_5449fd0c = (float *)(int)ROUND(_DAT_544a0258 * _DAT_544983b0);
              _DAT_544a0290 = CONCAT22((short)DAT_5449fd0c,(short)DAT_5449fd04);
              if ((short)DAT_5449fd04 < 0) {
                _DAT_544a0290 = _DAT_544a0290 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_5449fd4c = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
              DAT_5449fdc8 = (int)ROUND(_DAT_544983b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_5449fd54 =
                   (int)ROUND(_DAT_544983b4 *
                              ((pfVar15[2] - fVar5) * _DAT_5449fdf8 - fVar7 * _DAT_5449fdf4));
              _DAT_5449fd74 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544984d8 + DAT_5449fdf0 * 4));
              DAT_5449fd5c = (int)ROUND(_DAT_544983b4 *
                                        fVar7 * *(float *)(&DAT_544984d8 + DAT_5449fdf0 * 4));
              _DAT_5449fd7c =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544984d8 + DAT_5449fde8 * 4));
              DAT_5449fdec = -iVar17;
              DAT_5449fdd4 = (int)ROUND(_DAT_544983b0 *
                                        (fVar3 - fVar4) * *(float *)(&DAT_544984d8 + iVar17 * -4));
              DAT_5449fdd0 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar15[2] - pfVar13[2]) *
                                        *(float *)(&DAT_544984d8 + iVar17 * -4));
              _DAT_5449fd04 = dVar8;
              FUN_54460f4b(pfVar13,pfVar12);
              _DAT_5449fdb4 = DAT_5449fd5c;
              DAT_544a0280 = DAT_544a0280 + _DAT_544a0284;
              _DAT_544a0264 = _DAT_544a0264 + 1;
              _DAT_5449fdb8 = DAT_5449fdf0 + -1;
              _DAT_5449fdb0 = extraout_EDX_02;
              if (_DAT_5449fdb8 != 0) {
                (*DAT_5449fe00)();
                DAT_544a0280 = DAT_544a0280 + _DAT_544a0284;
                _DAT_544a0264 = _DAT_544a0264 + 1;
              }
              _DAT_544a0284 = DAT_544a0288;
              _DAT_5449fd74 = DAT_5449fdd4;
              _DAT_5449fdb4 = DAT_5449fdd0;
              _DAT_5449fdb8 = DAT_5449fdec;
              (*DAT_5449fe00)();
              param_4 = DAT_5449fd8c;
            }
          }
        }
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


