
/* ==== FUN_5447f204 @ 5447f204 ==== 
 * signature: undefined __cdecl FUN_5447f204(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5447f204-54480a42
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5447f204(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a3440 = FUN_54480a7b;
    DAT_544a3384 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a3388 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a384c = *(int **)(param_1 + 0xd0);
    DAT_544a389c = DAT_544a384c[0xc];
    DAT_544a3850 = *(undefined4 *)(*DAT_544a384c + 0x2c);
    _DAT_544a3858 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a385c = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a3860 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a3864 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a38d4 = (&PTR_FUN_544a38d8)[_DAT_544a3864 + _DAT_544a3860 * 0xc];
    DAT_544a3848 = 0xffffffff;
    DAT_544a33ec = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a33fc = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a3400 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a33e4 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a33e8 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    _DAT_544a33d0 = CONCAT22(DAT_544a33d0_2,in_FPUControlWord);
    _DAT_544a33d4 = _DAT_544a33d0;
    _DAT_544a33d0 = _DAT_544a33d0 | 0xc00;
    do {
      uVar6 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar6 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a3444 = (float *)((uVar6 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a3384 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a3388 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_544a3444) * (pfVar10[1] - DAT_544a3444[1]) <=
         (*pfVar10 - *DAT_544a3444) * (pfVar13[1] - DAT_544a3444[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a3354 = (double)(pfVar9[1] + _DAT_544a33dc);
      _DAT_544a3344 = (double)(DAT_544a3444[1] + _DAT_544a33dc);
      _DAT_544a334c = (double)(pfVar14[1] + _DAT_544a33dc);
      if ((DAT_544a3344 != DAT_544a334c) || (DAT_544a334c != DAT_544a3354)) {
        if ((((int)DAT_544a3344 < (int)DAT_544a334c) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_544a3444, pfVar12 = DAT_544a334c, pfVar15 = pfVar9,
            pfVar16 = DAT_544a3344, pfVar18 = DAT_544a3354, (int)DAT_544a3354 < (int)DAT_544a334c))
           && ((pfVar10 = DAT_544a3444, pfVar13 = pfVar9, pfVar12 = DAT_544a3344, pfVar15 = pfVar14,
               pfVar16 = DAT_544a3354, pfVar18 = DAT_544a334c,
               (int)DAT_544a3354 <= (int)DAT_544a3344 && ((int)DAT_544a3354 <= (int)DAT_544a334c))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_544a3354;
          pfVar15 = DAT_544a3444;
          pfVar16 = DAT_544a334c;
          pfVar18 = DAT_544a3344;
        }
        DAT_544a33cc = param_4;
        if (pfVar12 == pfVar18) {
          iVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_5447f8b9:
          fVar20 = (float10)*pfVar10;
          fVar21 = (float10)*pfVar9;
          if (fVar20 < fVar21) {
            fVar22 = (float10)1 / (fVar21 - fVar20);
            _DAT_544a386c = pfVar10[6];
            _DAT_544a3870 = pfVar9[6];
            DAT_544a3874 = pfVar15[6];
            _DAT_544a3884 = pfVar10[7];
            _DAT_544a3888 = pfVar9[7];
            DAT_544a388c = pfVar15[7];
            if (_DAT_544a3858 != 0) {
              cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a386c - _DAT_544a3870)) * '\x02' +
                       (_DAT_544983c8 <=
                       ABS((DAT_544a3874 - _DAT_544a3870) - (_DAT_544a386c - _DAT_544a3870)))) *
                       '\x02' + (_DAT_544983c8 <= ABS(DAT_544a3874 - _DAT_544a3870));
              if (cVar11 == '\x06') {
                if (DAT_544a3874 <= _DAT_544a386c) {
                  _DAT_544a386c = _DAT_544a386c - 1.0;
                }
                else {
                  _DAT_544a386c = _DAT_544a386c + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_544a3870 <= DAT_544a3874) {
                  DAT_544a3874 = DAT_544a3874 - 1.0;
                }
                else {
                  DAT_544a3874 = DAT_544a3874 + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_544a386c <= _DAT_544a3870) {
                  _DAT_544a3870 = _DAT_544a3870 - 1.0;
                }
                else {
                  _DAT_544a3870 = _DAT_544a3870 + 1.0;
                }
              }
            }
            if (_DAT_544a385c != 0) {
              cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a3884 - _DAT_544a3888)) * '\x02' +
                       (_DAT_544983c8 <=
                       ABS((DAT_544a388c - _DAT_544a3888) - (_DAT_544a3884 - _DAT_544a3888)))) *
                       '\x02' + (_DAT_544983c8 <= ABS(DAT_544a388c - _DAT_544a3888));
              if (cVar11 == '\x06') {
                if (DAT_544a388c <= _DAT_544a3884) {
                  _DAT_544a3884 = _DAT_544a3884 - 1.0;
                }
                else {
                  _DAT_544a3884 = _DAT_544a3884 + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_544a3888 <= DAT_544a388c) {
                  DAT_544a388c = DAT_544a388c - 1.0;
                }
                else {
                  DAT_544a388c = DAT_544a388c + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_544a3884 <= _DAT_544a3888) {
                  _DAT_544a3888 = _DAT_544a3888 - 1.0;
                }
                else {
                  _DAT_544a3888 = _DAT_544a3888 + 1.0;
                }
              }
            }
            _DAT_544a338c = (double)(pfVar10[2] + (float)_DAT_54498490);
            if (iVar17 != 1) {
              _DAT_544a3878 =
                   (DAT_544a3874 - _DAT_544a386c) * *(float *)(&DAT_544984d8 + iVar17 * 4);
            }
            _DAT_544a3880 = (float)(((float10)_DAT_544a3870 - (float10)_DAT_544a386c) * fVar22);
            if (iVar17 != 1) {
              _DAT_544a3890 =
                   (DAT_544a388c - _DAT_544a3884) * *(float *)(&DAT_544984d8 + iVar17 * 4);
            }
            _DAT_544a3898 = (float)(((float10)_DAT_544a3888 - (float10)_DAT_544a3884) * fVar22);
            DAT_544a3344 = (float *)(int)ROUND(_DAT_544a386c * _DAT_544983b0);
            DAT_544a334c = (float *)(int)ROUND(_DAT_544a3884 * _DAT_544983b0);
            DAT_544a38c0 = CONCAT22((short)DAT_544a334c,(short)DAT_544a3344);
            DAT_544a3344 = (float *)(int)ROUND(_DAT_544a3878 * _DAT_544983b0);
            DAT_544a334c = (float *)(int)ROUND(_DAT_544a3890 * _DAT_544983b0);
            _DAT_544a38c4 = CONCAT22((short)DAT_544a334c,(short)DAT_544a3344);
            if ((short)DAT_544a3344 < 0) {
              _DAT_544a38c4 = _DAT_544a38c4 + -0x10000;
            }
            DAT_544a3344 = (float *)(int)ROUND(_DAT_544a3880 * _DAT_544983b0);
            dVar8 = _DAT_544a3344;
            DAT_544a334c = (float *)(int)ROUND(_DAT_544a3898 * _DAT_544983b0);
            _DAT_544a38d0 = CONCAT22((short)DAT_544a334c,(short)DAT_544a3344);
            if ((short)DAT_544a3344 < 0) {
              _DAT_544a38d0 = _DAT_544a38d0 + -0x10000;
            }
            _DAT_544a3344 = dVar8;
            DAT_544a341c = pfVar12;
            DAT_544a38c8 = _DAT_544a38c4;
            fVar22 = (float10)FUN_5447f177(pfVar10,pfVar12);
            _DAT_544a33b4 =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)*pfVar15 - fVar20) *
                            (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
            _DAT_544a33bc =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)*pfVar15 - fVar21) *
                            (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
            DAT_544a339c = (int)ROUND(_DAT_544983b4 *
                                      (pfVar15[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544984d8 + iVar17 * 4));
            _DAT_544a3394 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
            _DAT_544a335c = (double)((float10)_DAT_54498450 + fVar21);
            _DAT_544a33ac = (double)((float10)_DAT_54498450 + fVar20);
            _DAT_544a33f4 = DAT_544a339c;
            _DAT_544a33f0 = extraout_EDX_00;
            _DAT_544a33f8 = iVar17;
            (*DAT_544a3440)();
            param_4 = DAT_544a33cc;
          }
        }
        else if (pfVar16 == pfVar18) {
          iVar17 = (int)pfVar18 - (int)pfVar12;
          if (iVar17 != 1) {
            fVar20 = (float10)*pfVar13;
            fVar21 = (float10)*pfVar15;
            if (fVar20 < fVar21) {
              fVar22 = (float10)1 / (fVar21 - fVar20);
              _DAT_544a386c = pfVar13[6];
              _DAT_544a3870 = pfVar15[6];
              DAT_544a3874 = pfVar10[6];
              _DAT_544a3884 = pfVar13[7];
              _DAT_544a3888 = pfVar15[7];
              DAT_544a388c = pfVar10[7];
              if (_DAT_544a3858 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a386c - _DAT_544a3870)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a3874 - _DAT_544a3870) - (_DAT_544a386c - _DAT_544a3870)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a3874 - _DAT_544a3870));
                if (cVar11 == '\x06') {
                  if (DAT_544a3874 <= _DAT_544a386c) {
                    _DAT_544a386c = _DAT_544a386c - 1.0;
                  }
                  else {
                    _DAT_544a386c = _DAT_544a386c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a3870 <= DAT_544a3874) {
                    DAT_544a3874 = DAT_544a3874 - 1.0;
                  }
                  else {
                    DAT_544a3874 = DAT_544a3874 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a386c <= _DAT_544a3870) {
                    _DAT_544a3870 = _DAT_544a3870 - 1.0;
                  }
                  else {
                    _DAT_544a3870 = _DAT_544a3870 + 1.0;
                  }
                }
              }
              if (_DAT_544a385c != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a3884 - _DAT_544a3888)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a388c - _DAT_544a3888) - (_DAT_544a3884 - _DAT_544a3888)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a388c - _DAT_544a3888));
                if (cVar11 == '\x06') {
                  if (DAT_544a388c <= _DAT_544a3884) {
                    _DAT_544a3884 = _DAT_544a3884 - 1.0;
                  }
                  else {
                    _DAT_544a3884 = _DAT_544a3884 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a3888 <= DAT_544a388c) {
                    DAT_544a388c = DAT_544a388c - 1.0;
                  }
                  else {
                    DAT_544a388c = DAT_544a388c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a3884 <= _DAT_544a3888) {
                    _DAT_544a3888 = _DAT_544a3888 - 1.0;
                  }
                  else {
                    _DAT_544a3888 = _DAT_544a3888 + 1.0;
                  }
                }
              }
              DAT_544a3408 = (int)ROUND(_DAT_544983b4 * pfVar10[2]);
              _DAT_544a338c = (double)(pfVar13[2] + (float)_DAT_54498490);
              if (iVar17 != 1) {
                _DAT_544a3878 =
                     (_DAT_544a386c - DAT_544a3874) * *(float *)(&DAT_544984d8 + iVar17 * 4);
              }
              _DAT_544a3880 = (float)(((float10)_DAT_544a3870 - (float10)_DAT_544a386c) * fVar22);
              if (iVar17 != 1) {
                _DAT_544a3890 =
                     (_DAT_544a3884 - DAT_544a388c) * *(float *)(&DAT_544984d8 + iVar17 * 4);
              }
              _DAT_544a3898 = (float)(((float10)_DAT_544a3888 - (float10)_DAT_544a3884) * fVar22);
              _DAT_544a386c = DAT_544a3874;
              _DAT_544a3884 = DAT_544a388c;
              DAT_544a3344 = (float *)(int)ROUND(DAT_544a3874 * _DAT_544983b0);
              DAT_544a334c = (float *)(int)ROUND(DAT_544a388c * _DAT_544983b0);
              DAT_544a38c0 = CONCAT22((short)DAT_544a334c,(short)DAT_544a3344);
              DAT_544a3344 = (float *)(int)ROUND(_DAT_544a3878 * _DAT_544983b0);
              DAT_544a334c = (float *)(int)ROUND(_DAT_544a3890 * _DAT_544983b0);
              _DAT_544a38c4 = CONCAT22((short)DAT_544a334c,(short)DAT_544a3344);
              if ((short)DAT_544a3344 < 0) {
                _DAT_544a38c4 = _DAT_544a38c4 + -0x10000;
              }
              DAT_544a3344 = (float *)(int)ROUND(_DAT_544a3880 * _DAT_544983b0);
              dVar8 = _DAT_544a3344;
              DAT_544a334c = (float *)(int)ROUND(_DAT_544a3898 * _DAT_544983b0);
              _DAT_544a38d0 = CONCAT22((short)DAT_544a334c,(short)DAT_544a3344);
              if ((short)DAT_544a3344 < 0) {
                _DAT_544a38d0 = _DAT_544a38d0 + -0x10000;
              }
              _DAT_544a3344 = dVar8;
              DAT_544a341c = pfVar12;
              DAT_544a38c8 = _DAT_544a38c4;
              fVar22 = (float10)FUN_5447f177(pfVar13,pfVar12);
              fVar19 = (float10)*pfVar10;
              _DAT_544a33a4 = (double)((float10)_DAT_54498450 + fVar19);
              _DAT_544a33b4 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              (fVar20 - fVar19) * (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
              _DAT_544a33bc =
                   (int)ROUND((float10)_DAT_544983b0 *
                              (fVar21 - fVar19) * (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
              DAT_544a339c = (int)ROUND(_DAT_544983b4 *
                                        (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                        *(float *)(&DAT_544984d8 + iVar17 * 4));
              _DAT_544a3394 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
              _DAT_544a335c = (double)((float10)_DAT_54498450 + fVar21);
              _DAT_544a33ac = (double)((float10)_DAT_54498450 + fVar20);
              _DAT_544a33f4 = DAT_544a339c;
              _DAT_544a33f0 = extraout_EDX;
              _DAT_544a33f8 = iVar17;
              (*DAT_544a3440)();
              param_4 = DAT_544a33cc;
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            iVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_5447f8b9;
          }
          DAT_544a3418 = pfVar12;
          DAT_544a341c = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_544a3430 = (int)pfVar16 - (int)pfVar12;
            DAT_544a3428 = (int)pfVar18 - (int)pfVar12;
            DAT_544a342c = DAT_544a3430 - DAT_544a3428;
            fVar5 = (float)DAT_544a3430 * (fVar3 - fVar2) - (float)DAT_544a3428 * (fVar4 - fVar2);
            if (0.0 <= fVar5) {
              _DAT_544a33a4 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a335c = (double)(fVar3 + (float)_DAT_54498450);
              _DAT_544a33ac = (double)(fVar4 + (float)_DAT_54498450);
              fVar5 = 1.0 / fVar5;
              _DAT_544a3434 = (float)DAT_544a3428 * fVar5;
              _DAT_544a3438 = (float)DAT_544a3430 * fVar5;
              _DAT_544a386c = pfVar13[6];
              _DAT_544a3870 = pfVar15[6];
              DAT_544a3874 = pfVar10[6];
              _DAT_544a3884 = pfVar13[7];
              _DAT_544a3888 = pfVar15[7];
              DAT_544a388c = pfVar10[7];
              if (_DAT_544a3858 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a386c - _DAT_544a3870)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a3874 - _DAT_544a3870) - (_DAT_544a386c - _DAT_544a3870)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a3874 - _DAT_544a3870));
                if (cVar11 == '\x06') {
                  if (DAT_544a3874 <= _DAT_544a386c) {
                    _DAT_544a386c = _DAT_544a386c - 1.0;
                  }
                  else {
                    _DAT_544a386c = _DAT_544a386c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a3870 <= DAT_544a3874) {
                    DAT_544a3874 = DAT_544a3874 - 1.0;
                  }
                  else {
                    DAT_544a3874 = DAT_544a3874 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a386c <= _DAT_544a3870) {
                    _DAT_544a3870 = _DAT_544a3870 - 1.0;
                  }
                  else {
                    _DAT_544a3870 = _DAT_544a3870 + 1.0;
                  }
                }
              }
              if (_DAT_544a385c != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a3884 - _DAT_544a3888)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a388c - _DAT_544a3888) - (_DAT_544a3884 - _DAT_544a3888)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a388c - _DAT_544a3888));
                if (cVar11 == '\x06') {
                  if (DAT_544a388c <= _DAT_544a3884) {
                    _DAT_544a3884 = _DAT_544a3884 - 1.0;
                  }
                  else {
                    _DAT_544a3884 = _DAT_544a3884 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a3888 <= DAT_544a388c) {
                    DAT_544a388c = DAT_544a388c - 1.0;
                  }
                  else {
                    DAT_544a388c = DAT_544a388c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a3884 <= _DAT_544a3888) {
                    _DAT_544a3888 = _DAT_544a3888 - 1.0;
                  }
                  else {
                    _DAT_544a3888 = _DAT_544a3888 + 1.0;
                  }
                }
              }
              _DAT_544a3880 =
                   (_DAT_544a3870 - DAT_544a3874) * _DAT_544a3438 -
                   (_DAT_544a386c - DAT_544a3874) * _DAT_544a3434;
              _DAT_544a3878 =
                   (_DAT_544a386c - DAT_544a3874) * *(float *)(&DAT_544984d8 + DAT_544a3430 * 4);
              _DAT_544a3898 =
                   (_DAT_544a3888 - DAT_544a388c) * _DAT_544a3438 -
                   (_DAT_544a3884 - DAT_544a388c) * _DAT_544a3434;
              _DAT_544a3890 =
                   (_DAT_544a3884 - DAT_544a388c) * *(float *)(&DAT_544984d8 + DAT_544a3430 * 4);
              _DAT_544a38bc =
                   (_DAT_544a38ac - DAT_544a38b0) * _DAT_544a3438 -
                   (_DAT_544a38a8 - DAT_544a38b0) * _DAT_544a3434;
              _DAT_544a38b4 =
                   (_DAT_544a38a8 - DAT_544a38b0) * *(float *)(&DAT_544984d8 + DAT_544a3430 * 4);
              _DAT_544a386c = DAT_544a3874;
              _DAT_544a3884 = DAT_544a388c;
              _DAT_544a38a8 = DAT_544a38b0;
              DAT_544a3344 = (float *)(int)ROUND(DAT_544a3874 * _DAT_544983b0);
              DAT_544a334c = (float *)(int)ROUND(DAT_544a388c * _DAT_544983b0);
              DAT_544a38c0 = CONCAT22((short)DAT_544a334c,(short)DAT_544a3344);
              DAT_544a3344 = (float *)(int)ROUND(_DAT_544a3878 * _DAT_544983b0);
              DAT_544a334c = (float *)(int)ROUND(_DAT_544a3890 * _DAT_544983b0);
              _DAT_544a38c4 = CONCAT22((short)DAT_544a334c,(short)DAT_544a3344);
              if ((short)DAT_544a3344 < 0) {
                _DAT_544a38c4 = _DAT_544a38c4 + -0x10000;
              }
              DAT_544a3344 = (float *)(int)ROUND(_DAT_544a3880 * _DAT_544983b0);
              dVar8 = _DAT_544a3344;
              DAT_544a334c = (float *)(int)ROUND(_DAT_544a3898 * _DAT_544983b0);
              _DAT_544a38d0 = CONCAT22((short)DAT_544a334c,(short)DAT_544a3344);
              if ((short)DAT_544a3344 < 0) {
                _DAT_544a38d0 = _DAT_544a38d0 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_544a338c = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
              DAT_544a3408 = (int)ROUND(_DAT_544983b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_544a3394 =
                   (int)ROUND(_DAT_544983b4 *
                              ((pfVar15[2] - fVar5) * _DAT_544a3438 - fVar7 * _DAT_544a3434));
              _DAT_544a33b4 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a3430 * 4));
              DAT_544a339c = (int)ROUND(_DAT_544983b4 *
                                        fVar7 * *(float *)(&DAT_544984d8 + DAT_544a3430 * 4));
              _DAT_544a33bc =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a3428 * 4));
              DAT_544a33c4 = (int)ROUND(_DAT_544983b0 *
                                        (fVar4 - fVar3) *
                                        *(float *)(&DAT_544984d8 + DAT_544a342c * 4));
              _DAT_544a3344 = dVar8;
              _DAT_544a387c = _DAT_544a3878;
              _DAT_544a3894 = _DAT_544a3890;
              _DAT_544a38b8 = _DAT_544a38b4;
              DAT_544a38c8 = _DAT_544a38c4;
              FUN_5447f177(pfVar13,pfVar12);
              _DAT_544a33f4 = DAT_544a339c;
              DAT_544a38c0 = DAT_544a38c0 + _DAT_544a38c4;
              _DAT_544a38a4 = _DAT_544a38a4 + 1;
              _DAT_544a33f8 = DAT_544a3428 + -1;
              _DAT_544a33f0 = extraout_EDX_01;
              if (_DAT_544a33f8 != 0) {
                (*DAT_544a3440)();
                DAT_544a38c0 = DAT_544a38c0 + _DAT_544a38c4;
                _DAT_544a38a4 = _DAT_544a38a4 + 1;
              }
              _DAT_544a38c4 = DAT_544a38c8;
              _DAT_544a33bc = DAT_544a33c4;
              _DAT_544a33f8 = DAT_544a342c;
              (*DAT_544a3440)();
              param_4 = DAT_544a33cc;
            }
          }
          else {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_544a3430 = (int)pfVar16 - (int)pfVar12;
            DAT_544a3428 = (int)pfVar18 - (int)pfVar12;
            iVar17 = DAT_544a3430 - DAT_544a3428;
            fVar5 = (float)DAT_544a3430 * (fVar3 - fVar2) - (float)DAT_544a3428 * (fVar4 - fVar2);
            DAT_544a342c = iVar17;
            if (0.0 <= fVar5) {
              _DAT_544a33a4 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a335c = (double)(fVar3 + (float)_DAT_54498450);
              _DAT_544a33ac = (double)(fVar4 + (float)_DAT_54498450);
              fVar5 = 1.0 / fVar5;
              _DAT_544a3434 = (float)DAT_544a3428 * fVar5;
              _DAT_544a3438 = (float)DAT_544a3430 * fVar5;
              _DAT_544a386c = pfVar13[6];
              _DAT_544a3870 = pfVar15[6];
              DAT_544a3874 = pfVar10[6];
              _DAT_544a3884 = pfVar13[7];
              _DAT_544a3888 = pfVar15[7];
              DAT_544a388c = pfVar10[7];
              if (_DAT_544a3858 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a386c - _DAT_544a3870)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a3874 - _DAT_544a3870) - (_DAT_544a386c - _DAT_544a3870)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a3874 - _DAT_544a3870));
                if (cVar11 == '\x06') {
                  if (DAT_544a3874 <= _DAT_544a386c) {
                    _DAT_544a386c = _DAT_544a386c - 1.0;
                  }
                  else {
                    _DAT_544a386c = _DAT_544a386c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a3870 <= DAT_544a3874) {
                    DAT_544a3874 = DAT_544a3874 - 1.0;
                  }
                  else {
                    DAT_544a3874 = DAT_544a3874 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a386c <= _DAT_544a3870) {
                    _DAT_544a3870 = _DAT_544a3870 - 1.0;
                  }
                  else {
                    _DAT_544a3870 = _DAT_544a3870 + 1.0;
                  }
                }
              }
              if (_DAT_544a385c != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a3884 - _DAT_544a3888)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a388c - _DAT_544a3888) - (_DAT_544a3884 - _DAT_544a3888)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a388c - _DAT_544a3888));
                if (cVar11 == '\x06') {
                  if (DAT_544a388c <= _DAT_544a3884) {
                    _DAT_544a3884 = _DAT_544a3884 - 1.0;
                  }
                  else {
                    _DAT_544a3884 = _DAT_544a3884 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a3888 <= DAT_544a388c) {
                    DAT_544a388c = DAT_544a388c - 1.0;
                  }
                  else {
                    DAT_544a388c = DAT_544a388c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a3884 <= _DAT_544a3888) {
                    _DAT_544a3888 = _DAT_544a3888 - 1.0;
                  }
                  else {
                    _DAT_544a3888 = _DAT_544a3888 + 1.0;
                  }
                }
              }
              _DAT_544a3880 =
                   (_DAT_544a3870 - DAT_544a3874) * _DAT_544a3438 -
                   (_DAT_544a386c - DAT_544a3874) * _DAT_544a3434;
              _DAT_544a387c =
                   (_DAT_544a3870 - _DAT_544a386c) * *(float *)(&DAT_544984d8 + iVar17 * -4);
              _DAT_544a3878 =
                   (_DAT_544a386c - DAT_544a3874) * *(float *)(&DAT_544984d8 + DAT_544a3430 * 4);
              _DAT_544a3898 =
                   (_DAT_544a3888 - DAT_544a388c) * _DAT_544a3438 -
                   (_DAT_544a3884 - DAT_544a388c) * _DAT_544a3434;
              _DAT_544a3894 =
                   (_DAT_544a3888 - _DAT_544a3884) * *(float *)(&DAT_544984d8 + iVar17 * -4);
              _DAT_544a3890 =
                   (_DAT_544a3884 - DAT_544a388c) * *(float *)(&DAT_544984d8 + DAT_544a3430 * 4);
              _DAT_544a38bc =
                   (_DAT_544a38ac - DAT_544a38b0) * _DAT_544a3438 -
                   (_DAT_544a38a8 - DAT_544a38b0) * _DAT_544a3434;
              _DAT_544a38b8 =
                   (_DAT_544a38ac - _DAT_544a38a8) * *(float *)(&DAT_544984d8 + iVar17 * -4);
              _DAT_544a38b4 =
                   (_DAT_544a38a8 - DAT_544a38b0) * *(float *)(&DAT_544984d8 + DAT_544a3430 * 4);
              _DAT_544a386c = DAT_544a3874;
              _DAT_544a3884 = DAT_544a388c;
              _DAT_544a38a8 = DAT_544a38b0;
              DAT_544a3344 = (float *)(int)ROUND(DAT_544a3874 * _DAT_544983b0);
              DAT_544a334c = (float *)(int)ROUND(DAT_544a388c * _DAT_544983b0);
              DAT_544a38c0 = CONCAT22((short)DAT_544a334c,(short)DAT_544a3344);
              DAT_544a3344 = (float *)(int)ROUND(_DAT_544a3878 * _DAT_544983b0);
              DAT_544a334c = (float *)(int)ROUND(_DAT_544a3890 * _DAT_544983b0);
              _DAT_544a38c4 = CONCAT22((short)DAT_544a334c,(short)DAT_544a3344);
              if ((short)DAT_544a3344 < 0) {
                _DAT_544a38c4 = _DAT_544a38c4 + -0x10000;
              }
              DAT_544a3344 = (float *)(int)ROUND(_DAT_544a387c * _DAT_544983b0);
              DAT_544a334c = (float *)(int)ROUND(_DAT_544a3894 * _DAT_544983b0);
              DAT_544a38c8 = CONCAT22((short)DAT_544a334c,(short)DAT_544a3344);
              if ((short)DAT_544a3344 < 0) {
                DAT_544a38c8 = DAT_544a38c8 + -0x10000;
              }
              DAT_544a3344 = (float *)(int)ROUND(_DAT_544a3880 * _DAT_544983b0);
              dVar8 = _DAT_544a3344;
              DAT_544a334c = (float *)(int)ROUND(_DAT_544a3898 * _DAT_544983b0);
              _DAT_544a38d0 = CONCAT22((short)DAT_544a334c,(short)DAT_544a3344);
              if ((short)DAT_544a3344 < 0) {
                _DAT_544a38d0 = _DAT_544a38d0 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_544a338c = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
              DAT_544a3408 = (int)ROUND(_DAT_544983b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_544a3394 =
                   (int)ROUND(_DAT_544983b4 *
                              ((pfVar15[2] - fVar5) * _DAT_544a3438 - fVar7 * _DAT_544a3434));
              _DAT_544a33b4 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a3430 * 4));
              DAT_544a339c = (int)ROUND(_DAT_544983b4 *
                                        fVar7 * *(float *)(&DAT_544984d8 + DAT_544a3430 * 4));
              _DAT_544a33bc =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a3428 * 4));
              DAT_544a342c = -iVar17;
              DAT_544a3414 = (int)ROUND(_DAT_544983b0 *
                                        (fVar3 - fVar4) * *(float *)(&DAT_544984d8 + iVar17 * -4));
              DAT_544a3410 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar15[2] - pfVar13[2]) *
                                        *(float *)(&DAT_544984d8 + iVar17 * -4));
              _DAT_544a3344 = dVar8;
              FUN_5447f177(pfVar13,pfVar12);
              _DAT_544a33f4 = DAT_544a339c;
              DAT_544a38c0 = DAT_544a38c0 + _DAT_544a38c4;
              _DAT_544a38a4 = _DAT_544a38a4 + 1;
              _DAT_544a33f8 = DAT_544a3430 + -1;
              _DAT_544a33f0 = extraout_EDX_02;
              if (_DAT_544a33f8 != 0) {
                (*DAT_544a3440)();
                DAT_544a38c0 = DAT_544a38c0 + _DAT_544a38c4;
                _DAT_544a38a4 = _DAT_544a38a4 + 1;
              }
              _DAT_544a38c4 = DAT_544a38c8;
              _DAT_544a33b4 = DAT_544a3414;
              _DAT_544a33f4 = DAT_544a3410;
              _DAT_544a33f8 = DAT_544a342c;
              (*DAT_544a3440)();
              param_4 = DAT_544a33cc;
            }
          }
        }
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


