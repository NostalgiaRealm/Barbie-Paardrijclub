
/* ==== FUN_5446a2e4 @ 5446a2e4 ==== 
 * signature: undefined __stdcall FUN_5446a2e4(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5446a2e4-5446d05b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446a2e4(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a1234 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a1238 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a1700 = *(int **)(param_1 + 0xd0);
    DAT_544a1750 = DAT_544a1700[0xc];
    DAT_544a1704 = *(undefined4 *)(*DAT_544a1700 + 0x2c);
    _DAT_544a170c = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a1710 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a1714 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a1718 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a17a4 = (&PTR_FUN_544a17a8)[_DAT_544a1718 + _DAT_544a1714 * 0xc];
    DAT_544a12f4 = FUN_5446d0b8;
    DAT_544a12f0 = FUN_5446d2b4;
    DAT_544a16fc = 0xffffffff;
    DAT_544a129c = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a12ac = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_544a1294 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_544a1280 = CONCAT22(DAT_544a1280_2,in_FPUControlWord);
    _DAT_544a1284 = _DAT_544a1280;
    _DAT_544a1280 = _DAT_544a1280 | 0xc00;
    do {
      uVar17 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar17 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a12f8 = (float *)((uVar17 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a1234 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a1238 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_544a12f8) * (pfVar10[1] - DAT_544a12f8[1]) <=
         (*pfVar10 - *DAT_544a12f8) * (pfVar13[1] - DAT_544a12f8[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a1204 = (double)(pfVar9[1] + _DAT_544a128c);
      _DAT_544a11f4 = (double)(DAT_544a12f8[1] + _DAT_544a128c);
      _DAT_544a11fc = (double)(pfVar14[1] + _DAT_544a128c);
      if ((DAT_544a11f4 != DAT_544a11fc) || (DAT_544a11fc != DAT_544a1204)) {
        if ((((int)DAT_544a11f4 < (int)DAT_544a11fc) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_544a12f8, pfVar12 = DAT_544a11fc, pfVar15 = pfVar9,
            pfVar16 = DAT_544a11f4, pfVar18 = DAT_544a1204, (int)DAT_544a1204 < (int)DAT_544a11fc))
           && ((pfVar10 = DAT_544a12f8, pfVar13 = pfVar9, pfVar12 = DAT_544a11f4, pfVar15 = pfVar14,
               pfVar16 = DAT_544a1204, pfVar18 = DAT_544a11fc,
               (int)DAT_544a1204 <= (int)DAT_544a11f4 && ((int)DAT_544a1204 <= (int)DAT_544a11fc))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_544a1204;
          pfVar15 = DAT_544a12f8;
          pfVar16 = DAT_544a11fc;
          pfVar18 = DAT_544a11f4;
        }
        DAT_544a127c = param_4;
        if (pfVar12 == pfVar18) {
          uVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_5446adf3:
          fVar19 = (float10)*pfVar10;
          fVar20 = (float10)*pfVar9;
          if (fVar19 < fVar20) {
            if (uVar17 < 0xc) {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a1720 = pfVar10[6];
              _DAT_544a1724 = pfVar9[6];
              DAT_544a1728 = pfVar15[6];
              _DAT_544a1738 = pfVar10[7];
              _DAT_544a173c = pfVar9[7];
              DAT_544a1740 = pfVar15[7];
              if (_DAT_544a170c != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1720 - _DAT_544a1724)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a1728 - _DAT_544a1724) - (_DAT_544a1720 - _DAT_544a1724)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1728 - _DAT_544a1724));
                if (cVar11 == '\x06') {
                  if (DAT_544a1728 <= _DAT_544a1720) {
                    _DAT_544a1720 = _DAT_544a1720 - 1.0;
                  }
                  else {
                    _DAT_544a1720 = _DAT_544a1720 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a1724 <= DAT_544a1728) {
                    DAT_544a1728 = DAT_544a1728 - 1.0;
                  }
                  else {
                    DAT_544a1728 = DAT_544a1728 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a1720 <= _DAT_544a1724) {
                    _DAT_544a1724 = _DAT_544a1724 - 1.0;
                  }
                  else {
                    _DAT_544a1724 = _DAT_544a1724 + 1.0;
                  }
                }
              }
              if (_DAT_544a1710 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1738 - _DAT_544a173c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a1740 - _DAT_544a173c) - (_DAT_544a1738 - _DAT_544a173c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1740 - _DAT_544a173c));
                if (cVar11 == '\x06') {
                  if (DAT_544a1740 <= _DAT_544a1738) {
                    _DAT_544a1738 = _DAT_544a1738 - 1.0;
                  }
                  else {
                    _DAT_544a1738 = _DAT_544a1738 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a173c <= DAT_544a1740) {
                    DAT_544a1740 = DAT_544a1740 - 1.0;
                  }
                  else {
                    DAT_544a1740 = DAT_544a1740 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a1738 <= _DAT_544a173c) {
                    _DAT_544a173c = _DAT_544a173c - 1.0;
                  }
                  else {
                    _DAT_544a173c = _DAT_544a173c + 1.0;
                  }
                }
              }
              _DAT_544a123c = (double)(pfVar10[2] + (float)_DAT_54498490);
              if (uVar17 != 1) {
                _DAT_544a172c =
                     (DAT_544a1728 - _DAT_544a1720) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              _DAT_544a1734 = (float)(((float10)_DAT_544a1724 - (float10)_DAT_544a1720) * fVar22);
              if (uVar17 != 1) {
                _DAT_544a1744 =
                     (DAT_544a1740 - _DAT_544a1738) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              _DAT_544a174c = (float)(((float10)_DAT_544a173c - (float10)_DAT_544a1738) * fVar22);
              DAT_544a11f4 = (float *)(int)ROUND(_DAT_544a1720 * _DAT_544983b0);
              DAT_544a11fc = (float *)(int)ROUND(_DAT_544a1738 * _DAT_544983b0);
              DAT_544a1788 = CONCAT22((short)DAT_544a11fc,(short)DAT_544a11f4);
              DAT_544a11f4 = (float *)(int)ROUND(_DAT_544a172c * _DAT_544983b0);
              DAT_544a11fc = (float *)(int)ROUND(_DAT_544a1744 * _DAT_544983b0);
              _DAT_544a178c = CONCAT22((short)DAT_544a11fc,(short)DAT_544a11f4);
              if ((short)DAT_544a11f4 < 0) {
                _DAT_544a178c = _DAT_544a178c + -0x10000;
              }
              DAT_544a11f4 = (float *)(int)ROUND(_DAT_544a1734 * _DAT_544983b0);
              dVar8 = _DAT_544a11f4;
              DAT_544a11fc = (float *)(int)ROUND(_DAT_544a174c * _DAT_544983b0);
              _DAT_544a17a0 = CONCAT22((short)DAT_544a11fc,(short)DAT_544a11f4);
              if ((short)DAT_544a11f4 < 0) {
                _DAT_544a17a0 = _DAT_544a17a0 + -0x10000;
              }
              _DAT_544a11f4 = dVar8;
              DAT_544a12cc = pfVar12;
              DAT_544a1790 = _DAT_544a178c;
              fVar22 = (float10)FUN_5446a257(pfVar10,pfVar12);
              _DAT_544a1264 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544984d8 + uVar17 * 4));
              _DAT_544a126c =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544984d8 + uVar17 * 4));
              DAT_544a124c = (int)ROUND(_DAT_544983b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar17 * 4));
              _DAT_544a1244 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
              _DAT_544a120c = (double)((float10)_DAT_54498450 + fVar20);
              _DAT_544a125c = (double)((float10)_DAT_54498450 + fVar19);
              _DAT_544a12a4 = DAT_544a124c;
              _DAT_544a12a0 = extraout_EDX_01;
              _DAT_544a12a8 = uVar17;
              (*DAT_544a12f0)();
              param_4 = DAT_544a127c;
            }
            else {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a1720 = pfVar10[6];
              _DAT_544a1724 = pfVar9[6];
              DAT_544a1728 = pfVar15[6];
              _DAT_544a1738 = pfVar10[7];
              _DAT_544a173c = pfVar9[7];
              DAT_544a1740 = pfVar15[7];
              if (_DAT_544a170c != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1720 - _DAT_544a1724)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a1728 - _DAT_544a1724) - (_DAT_544a1720 - _DAT_544a1724)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1728 - _DAT_544a1724));
                if (cVar11 == '\x06') {
                  if (DAT_544a1728 <= _DAT_544a1720) {
                    _DAT_544a1720 = _DAT_544a1720 - 1.0;
                  }
                  else {
                    _DAT_544a1720 = _DAT_544a1720 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a1724 <= DAT_544a1728) {
                    DAT_544a1728 = DAT_544a1728 - 1.0;
                  }
                  else {
                    DAT_544a1728 = DAT_544a1728 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a1720 <= _DAT_544a1724) {
                    _DAT_544a1724 = _DAT_544a1724 - 1.0;
                  }
                  else {
                    _DAT_544a1724 = _DAT_544a1724 + 1.0;
                  }
                }
              }
              if (_DAT_544a1710 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1738 - _DAT_544a173c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a1740 - _DAT_544a173c) - (_DAT_544a1738 - _DAT_544a173c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1740 - _DAT_544a173c));
                if (cVar11 == '\x06') {
                  if (DAT_544a1740 <= _DAT_544a1738) {
                    _DAT_544a1738 = _DAT_544a1738 - 1.0;
                  }
                  else {
                    _DAT_544a1738 = _DAT_544a1738 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a173c <= DAT_544a1740) {
                    DAT_544a1740 = DAT_544a1740 - 1.0;
                  }
                  else {
                    DAT_544a1740 = DAT_544a1740 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a1738 <= _DAT_544a173c) {
                    _DAT_544a173c = _DAT_544a173c - 1.0;
                  }
                  else {
                    _DAT_544a173c = _DAT_544a173c + 1.0;
                  }
                }
              }
              _DAT_544a1770 = pfVar10[3];
              _DAT_544a1774 = pfVar9[3];
              DAT_544a1778 = pfVar15[3];
              _DAT_544a1720 = _DAT_544a1770 * _DAT_544a1720;
              _DAT_544a1738 = _DAT_544a1770 * _DAT_544a1738;
              _DAT_544a1724 = _DAT_544a1774 * _DAT_544a1724;
              _DAT_544a173c = _DAT_544a1774 * _DAT_544a173c;
              DAT_544a1728 = DAT_544a1778 * DAT_544a1728;
              DAT_544a1740 = DAT_544a1778 * DAT_544a1740;
              _DAT_544a123c = (double)(pfVar10[2] + (float)_DAT_54498490);
              if (uVar17 != 1) {
                _DAT_544a172c =
                     (DAT_544a1728 - _DAT_544a1720) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a1724 - (float10)_DAT_544a1720) * fVar22;
              _DAT_544a1734 = (float)fVar21;
              _DAT_544a175c = (float)(fVar21 * (float10)_DAT_544983c0);
              if (uVar17 != 1) {
                _DAT_544a1744 =
                     (DAT_544a1740 - _DAT_544a1738) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a173c - (float10)_DAT_544a1738) * fVar22;
              _DAT_544a174c = (float)fVar21;
              _DAT_544a1760 = (float)(fVar21 * (float10)_DAT_544983c0);
              if (uVar17 != 1) {
                _DAT_544a177c =
                     (DAT_544a1778 - _DAT_544a1770) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              fVar22 = ((float10)_DAT_544a1774 - (float10)_DAT_544a1770) * fVar22;
              _DAT_544a1784 = (float)fVar22;
              _DAT_544a1764 = (float)(fVar22 * (float10)_DAT_544983c0);
              DAT_544a12cc = pfVar12;
              fVar22 = (float10)FUN_5446a257(pfVar10,pfVar12);
              _DAT_544a1264 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544984d8 + uVar17 * 4));
              _DAT_544a126c =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544984d8 + uVar17 * 4));
              DAT_544a124c = (int)ROUND(_DAT_544983b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar17 * 4));
              _DAT_544a1244 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
              _DAT_544a120c = (double)((float10)_DAT_54498450 + fVar20);
              _DAT_544a125c = (double)((float10)_DAT_54498450 + fVar19);
              _DAT_544a12a4 = DAT_544a124c;
              _DAT_544a12a0 = extraout_EDX_02;
              _DAT_544a12a8 = uVar17;
              (*DAT_544a12f4)();
              param_4 = DAT_544a127c;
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
                _DAT_544a1720 = pfVar13[6];
                _DAT_544a1724 = pfVar15[6];
                DAT_544a1728 = pfVar10[6];
                _DAT_544a1738 = pfVar13[7];
                _DAT_544a173c = pfVar15[7];
                DAT_544a1740 = pfVar10[7];
                if (_DAT_544a170c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1720 - _DAT_544a1724)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1728 - _DAT_544a1724) - (_DAT_544a1720 - _DAT_544a1724)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1728 - _DAT_544a1724));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1728 <= _DAT_544a1720) {
                      _DAT_544a1720 = _DAT_544a1720 - 1.0;
                    }
                    else {
                      _DAT_544a1720 = _DAT_544a1720 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1724 <= DAT_544a1728) {
                      DAT_544a1728 = DAT_544a1728 - 1.0;
                    }
                    else {
                      DAT_544a1728 = DAT_544a1728 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1720 <= _DAT_544a1724) {
                      _DAT_544a1724 = _DAT_544a1724 - 1.0;
                    }
                    else {
                      _DAT_544a1724 = _DAT_544a1724 + 1.0;
                    }
                  }
                }
                if (_DAT_544a1710 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1738 - _DAT_544a173c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1740 - _DAT_544a173c) - (_DAT_544a1738 - _DAT_544a173c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1740 - _DAT_544a173c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1740 <= _DAT_544a1738) {
                      _DAT_544a1738 = _DAT_544a1738 - 1.0;
                    }
                    else {
                      _DAT_544a1738 = _DAT_544a1738 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a173c <= DAT_544a1740) {
                      DAT_544a1740 = DAT_544a1740 - 1.0;
                    }
                    else {
                      DAT_544a1740 = DAT_544a1740 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1738 <= _DAT_544a173c) {
                      _DAT_544a173c = _DAT_544a173c - 1.0;
                    }
                    else {
                      _DAT_544a173c = _DAT_544a173c + 1.0;
                    }
                  }
                }
                DAT_544a12b8 = (int)ROUND(_DAT_544983b4 * pfVar10[2]);
                _DAT_544a123c = (double)(pfVar13[2] + (float)_DAT_54498490);
                if (uVar17 != 1) {
                  _DAT_544a172c =
                       (_DAT_544a1720 - DAT_544a1728) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                _DAT_544a1734 = (float)(((float10)_DAT_544a1724 - (float10)_DAT_544a1720) * fVar22);
                if (uVar17 != 1) {
                  _DAT_544a1744 =
                       (_DAT_544a1738 - DAT_544a1740) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                _DAT_544a174c = (float)(((float10)_DAT_544a173c - (float10)_DAT_544a1738) * fVar22);
                _DAT_544a1720 = DAT_544a1728;
                _DAT_544a1738 = DAT_544a1740;
                DAT_544a11f4 = (float *)(int)ROUND(DAT_544a1728 * _DAT_544983b0);
                DAT_544a11fc = (float *)(int)ROUND(DAT_544a1740 * _DAT_544983b0);
                DAT_544a1788 = CONCAT22((short)DAT_544a11fc,(short)DAT_544a11f4);
                DAT_544a11f4 = (float *)(int)ROUND(_DAT_544a172c * _DAT_544983b0);
                DAT_544a11fc = (float *)(int)ROUND(_DAT_544a1744 * _DAT_544983b0);
                _DAT_544a178c = CONCAT22((short)DAT_544a11fc,(short)DAT_544a11f4);
                if ((short)DAT_544a11f4 < 0) {
                  _DAT_544a178c = _DAT_544a178c + -0x10000;
                }
                DAT_544a11f4 = (float *)(int)ROUND(_DAT_544a1734 * _DAT_544983b0);
                dVar8 = _DAT_544a11f4;
                DAT_544a11fc = (float *)(int)ROUND(_DAT_544a174c * _DAT_544983b0);
                _DAT_544a17a0 = CONCAT22((short)DAT_544a11fc,(short)DAT_544a11f4);
                if ((short)DAT_544a11f4 < 0) {
                  _DAT_544a17a0 = _DAT_544a17a0 + -0x10000;
                }
                _DAT_544a11f4 = dVar8;
                DAT_544a12cc = pfVar12;
                DAT_544a1790 = _DAT_544a178c;
                fVar22 = (float10)FUN_5446a257(pfVar13,pfVar12);
                fVar21 = (float10)*pfVar10;
                _DAT_544a1254 = (double)((float10)_DAT_54498450 + fVar21);
                _DAT_544a1264 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544984d8 + uVar17 * 4))
                ;
                _DAT_544a126c =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544984d8 + uVar17 * 4))
                ;
                DAT_544a124c = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544984d8 + uVar17 * 4));
                _DAT_544a1244 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
                _DAT_544a120c = (double)((float10)_DAT_54498450 + fVar20);
                _DAT_544a125c = (double)((float10)_DAT_54498450 + fVar19);
                _DAT_544a12a4 = DAT_544a124c;
                _DAT_544a12a0 = extraout_EDX;
                _DAT_544a12a8 = uVar17;
                (*DAT_544a12f0)();
                param_4 = DAT_544a127c;
              }
              else {
                fVar22 = (float10)1 / (fVar20 - fVar19);
                _DAT_544a1720 = pfVar13[6];
                _DAT_544a1724 = pfVar15[6];
                DAT_544a1728 = pfVar10[6];
                _DAT_544a1738 = pfVar13[7];
                _DAT_544a173c = pfVar15[7];
                DAT_544a1740 = pfVar10[7];
                if (_DAT_544a170c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1720 - _DAT_544a1724)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1728 - _DAT_544a1724) - (_DAT_544a1720 - _DAT_544a1724)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1728 - _DAT_544a1724));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1728 <= _DAT_544a1720) {
                      _DAT_544a1720 = _DAT_544a1720 - 1.0;
                    }
                    else {
                      _DAT_544a1720 = _DAT_544a1720 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1724 <= DAT_544a1728) {
                      DAT_544a1728 = DAT_544a1728 - 1.0;
                    }
                    else {
                      DAT_544a1728 = DAT_544a1728 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1720 <= _DAT_544a1724) {
                      _DAT_544a1724 = _DAT_544a1724 - 1.0;
                    }
                    else {
                      _DAT_544a1724 = _DAT_544a1724 + 1.0;
                    }
                  }
                }
                if (_DAT_544a1710 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1738 - _DAT_544a173c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1740 - _DAT_544a173c) - (_DAT_544a1738 - _DAT_544a173c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1740 - _DAT_544a173c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1740 <= _DAT_544a1738) {
                      _DAT_544a1738 = _DAT_544a1738 - 1.0;
                    }
                    else {
                      _DAT_544a1738 = _DAT_544a1738 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a173c <= DAT_544a1740) {
                      DAT_544a1740 = DAT_544a1740 - 1.0;
                    }
                    else {
                      DAT_544a1740 = DAT_544a1740 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1738 <= _DAT_544a173c) {
                      _DAT_544a173c = _DAT_544a173c - 1.0;
                    }
                    else {
                      _DAT_544a173c = _DAT_544a173c + 1.0;
                    }
                  }
                }
                fVar5 = pfVar13[3];
                _DAT_544a1774 = pfVar15[3];
                _DAT_544a1770 = pfVar10[3];
                fVar2 = fVar5 * _DAT_544a1720;
                fVar3 = fVar5 * _DAT_544a1738;
                _DAT_544a1724 = _DAT_544a1774 * _DAT_544a1724;
                _DAT_544a173c = _DAT_544a1774 * _DAT_544a173c;
                _DAT_544a1720 = _DAT_544a1770 * DAT_544a1728;
                _DAT_544a1738 = _DAT_544a1770 * DAT_544a1740;
                DAT_544a12b8 = (int)ROUND(_DAT_544983b4 * pfVar10[2]);
                _DAT_544a123c = (double)(pfVar13[2] + (float)_DAT_54498490);
                if (uVar17 != 1) {
                  _DAT_544a172c = (fVar2 - _DAT_544a1720) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a1724 - (float10)fVar2) * fVar22;
                _DAT_544a1734 = (float)fVar21;
                _DAT_544a175c = (float)(fVar21 * (float10)_DAT_544983c0);
                if (uVar17 != 1) {
                  _DAT_544a1744 = (fVar3 - _DAT_544a1738) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a173c - (float10)fVar3) * fVar22;
                _DAT_544a174c = (float)fVar21;
                _DAT_544a1760 = (float)(fVar21 * (float10)_DAT_544983c0);
                if (uVar17 != 1) {
                  _DAT_544a177c = (fVar5 - _DAT_544a1770) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                fVar22 = ((float10)_DAT_544a1774 - (float10)fVar5) * fVar22;
                _DAT_544a1784 = (float)fVar22;
                _DAT_544a1764 = (float)(fVar22 * (float10)_DAT_544983c0);
                DAT_544a12cc = pfVar12;
                DAT_544a1728 = _DAT_544a1720;
                DAT_544a1740 = _DAT_544a1738;
                DAT_544a1778 = _DAT_544a1770;
                fVar22 = (float10)FUN_5446a257(pfVar13,pfVar12);
                fVar21 = (float10)*pfVar10;
                _DAT_544a1254 = (double)((float10)_DAT_54498450 + fVar21);
                _DAT_544a1264 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544984d8 + uVar17 * 4))
                ;
                _DAT_544a126c =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544984d8 + uVar17 * 4))
                ;
                DAT_544a124c = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544984d8 + uVar17 * 4));
                _DAT_544a1244 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
                _DAT_544a120c = (double)((float10)_DAT_54498450 + fVar20);
                _DAT_544a125c = (double)((float10)_DAT_54498450 + fVar19);
                _DAT_544a12a4 = DAT_544a124c;
                _DAT_544a12a0 = extraout_EDX_00;
                _DAT_544a12a8 = uVar17;
                (*DAT_544a12f4)();
                param_4 = DAT_544a127c;
              }
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            uVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_5446adf3;
          }
          DAT_544a12c8 = pfVar12;
          DAT_544a12cc = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a12e0 = (int)pfVar16 - (int)pfVar12;
            DAT_544a12d8 = (int)pfVar18 - (int)pfVar12;
            DAT_544a12dc = DAT_544a12e0 - DAT_544a12d8;
            fVar4 = (float)DAT_544a12e0 * (fVar2 - fVar5) - (float)DAT_544a12d8 * (fVar3 - fVar5);
            if (0.0 <= fVar4) {
              _DAT_544a1254 = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a120c = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a125c = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar4) || (0x18 < DAT_544a12e0)) {
                _DAT_544a12e4 = (float)DAT_544a12d8 * (1.0 / fVar4);
                _DAT_544a12e8 = (float)DAT_544a12e0 * (1.0 / fVar4);
                _DAT_544a1720 = pfVar13[6];
                _DAT_544a1724 = pfVar15[6];
                DAT_544a1728 = pfVar10[6];
                _DAT_544a1738 = pfVar13[7];
                _DAT_544a173c = pfVar15[7];
                DAT_544a1740 = pfVar10[7];
                if (_DAT_544a170c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1720 - _DAT_544a1724)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1728 - _DAT_544a1724) - (_DAT_544a1720 - _DAT_544a1724)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1728 - _DAT_544a1724));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1728 <= _DAT_544a1720) {
                      _DAT_544a1720 = _DAT_544a1720 - 1.0;
                    }
                    else {
                      _DAT_544a1720 = _DAT_544a1720 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1724 <= DAT_544a1728) {
                      DAT_544a1728 = DAT_544a1728 - 1.0;
                    }
                    else {
                      DAT_544a1728 = DAT_544a1728 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1720 <= _DAT_544a1724) {
                      _DAT_544a1724 = _DAT_544a1724 - 1.0;
                    }
                    else {
                      _DAT_544a1724 = _DAT_544a1724 + 1.0;
                    }
                  }
                }
                if (_DAT_544a1710 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1738 - _DAT_544a173c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1740 - _DAT_544a173c) - (_DAT_544a1738 - _DAT_544a173c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1740 - _DAT_544a173c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1740 <= _DAT_544a1738) {
                      _DAT_544a1738 = _DAT_544a1738 - 1.0;
                    }
                    else {
                      _DAT_544a1738 = _DAT_544a1738 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a173c <= DAT_544a1740) {
                      DAT_544a1740 = DAT_544a1740 - 1.0;
                    }
                    else {
                      DAT_544a1740 = DAT_544a1740 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1738 <= _DAT_544a173c) {
                      _DAT_544a173c = _DAT_544a173c - 1.0;
                    }
                    else {
                      _DAT_544a173c = _DAT_544a173c + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a1774 = pfVar15[3];
                _DAT_544a1770 = pfVar10[3];
                _DAT_544a172c = fVar4 * _DAT_544a1720;
                _DAT_544a1744 = fVar4 * _DAT_544a1738;
                _DAT_544a1724 = _DAT_544a1774 * _DAT_544a1724;
                _DAT_544a173c = _DAT_544a1774 * _DAT_544a173c;
                _DAT_544a1720 = _DAT_544a1770 * DAT_544a1728;
                _DAT_544a1738 = _DAT_544a1770 * DAT_544a1740;
                _DAT_544a172c = _DAT_544a172c - _DAT_544a1720;
                _DAT_544a1734 =
                     (_DAT_544a1724 - _DAT_544a1720) * _DAT_544a12e8 - _DAT_544a172c * _DAT_544a12e4
                ;
                _DAT_544a175c = _DAT_544a1734 * _DAT_544983c0;
                _DAT_544a172c = _DAT_544a172c * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4);
                _DAT_544a1744 = _DAT_544a1744 - _DAT_544a1738;
                _DAT_544a174c =
                     (_DAT_544a173c - _DAT_544a1738) * _DAT_544a12e8 - _DAT_544a1744 * _DAT_544a12e4
                ;
                _DAT_544a1760 = _DAT_544a174c * _DAT_544983c0;
                _DAT_544a1744 = _DAT_544a1744 * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4);
                _DAT_544a1784 =
                     (_DAT_544a1774 - _DAT_544a1770) * _DAT_544a12e8 -
                     (fVar4 - _DAT_544a1770) * _DAT_544a12e4;
                _DAT_544a1764 = _DAT_544a1784 * _DAT_544983c0;
                _DAT_544a177c =
                     (fVar4 - _DAT_544a1770) * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4);
                fVar4 = pfVar10[2];
                DAT_544a123c = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
                DAT_544a12b8 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a1244 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a12e8 - fVar6 * _DAT_544a12e4));
                _DAT_544a1264 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4));
                DAT_544a124c = (int)ROUND(_DAT_544983b4 *
                                          fVar6 * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4));
                _DAT_544a126c =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a12d8 * 4));
                DAT_544a1274 = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a12dc * 4));
                DAT_544a1728 = _DAT_544a1720;
                DAT_544a1730 = _DAT_544a172c;
                DAT_544a1740 = _DAT_544a1738;
                DAT_544a1748 = _DAT_544a1744;
                DAT_544a1778 = _DAT_544a1770;
                DAT_544a1780 = _DAT_544a177c;
                FUN_5446a257(pfVar13,pfVar12);
                _DAT_544a12a4 = DAT_544a124c;
                _DAT_544a1720 = _DAT_544a1720 + _DAT_544a172c;
                _DAT_544a1738 = _DAT_544a1738 + _DAT_544a1744;
                _DAT_544a1770 = _DAT_544a1770 + _DAT_544a177c;
                _DAT_544a1758 = _DAT_544a1758 + 1;
                _DAT_544a12a8 = DAT_544a12d8 + -1;
                _DAT_544a12a0 = extraout_EDX_04;
                if (_DAT_544a12a8 != 0) {
                  (*DAT_544a12f4)();
                  _DAT_544a1720 = _DAT_544a1720 + _DAT_544a172c;
                  _DAT_544a1738 = _DAT_544a1738 + _DAT_544a1744;
                  _DAT_544a1770 = _DAT_544a1770 + _DAT_544a177c;
                  _DAT_544a1758 = _DAT_544a1758 + 1;
                }
                _DAT_544a172c = DAT_544a1730;
                _DAT_544a1744 = DAT_544a1748;
                _DAT_544a177c = DAT_544a1780;
                _DAT_544a126c = DAT_544a1274;
                _DAT_544a12a8 = DAT_544a12dc;
                (*DAT_544a12f4)();
                param_4 = DAT_544a127c;
              }
              else {
                _DAT_544a12e4 = (float)DAT_544a12d8 * (1.0 / fVar4);
                _DAT_544a12e8 = (float)DAT_544a12e0 * (1.0 / fVar4);
                _DAT_544a1720 = pfVar13[6];
                _DAT_544a1724 = pfVar15[6];
                DAT_544a1728 = pfVar10[6];
                _DAT_544a1738 = pfVar13[7];
                _DAT_544a173c = pfVar15[7];
                DAT_544a1740 = pfVar10[7];
                if (_DAT_544a170c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1720 - _DAT_544a1724)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1728 - _DAT_544a1724) - (_DAT_544a1720 - _DAT_544a1724)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1728 - _DAT_544a1724));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1728 <= _DAT_544a1720) {
                      _DAT_544a1720 = _DAT_544a1720 - 1.0;
                    }
                    else {
                      _DAT_544a1720 = _DAT_544a1720 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1724 <= DAT_544a1728) {
                      DAT_544a1728 = DAT_544a1728 - 1.0;
                    }
                    else {
                      DAT_544a1728 = DAT_544a1728 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1720 <= _DAT_544a1724) {
                      _DAT_544a1724 = _DAT_544a1724 - 1.0;
                    }
                    else {
                      _DAT_544a1724 = _DAT_544a1724 + 1.0;
                    }
                  }
                }
                if (_DAT_544a1710 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1738 - _DAT_544a173c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1740 - _DAT_544a173c) - (_DAT_544a1738 - _DAT_544a173c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1740 - _DAT_544a173c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1740 <= _DAT_544a1738) {
                      _DAT_544a1738 = _DAT_544a1738 - 1.0;
                    }
                    else {
                      _DAT_544a1738 = _DAT_544a1738 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a173c <= DAT_544a1740) {
                      DAT_544a1740 = DAT_544a1740 - 1.0;
                    }
                    else {
                      DAT_544a1740 = DAT_544a1740 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1738 <= _DAT_544a173c) {
                      _DAT_544a173c = _DAT_544a173c - 1.0;
                    }
                    else {
                      _DAT_544a173c = _DAT_544a173c + 1.0;
                    }
                  }
                }
                _DAT_544a1734 =
                     (_DAT_544a1724 - DAT_544a1728) * _DAT_544a12e8 -
                     (_DAT_544a1720 - DAT_544a1728) * _DAT_544a12e4;
                _DAT_544a172c =
                     (_DAT_544a1720 - DAT_544a1728) * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4);
                _DAT_544a174c =
                     (_DAT_544a173c - DAT_544a1740) * _DAT_544a12e8 -
                     (_DAT_544a1738 - DAT_544a1740) * _DAT_544a12e4;
                _DAT_544a1744 =
                     (_DAT_544a1738 - DAT_544a1740) * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4);
                _DAT_544a1784 =
                     (_DAT_544a1774 - DAT_544a1778) * _DAT_544a12e8 -
                     (_DAT_544a1770 - DAT_544a1778) * _DAT_544a12e4;
                _DAT_544a177c =
                     (_DAT_544a1770 - DAT_544a1778) * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4);
                _DAT_544a1720 = DAT_544a1728;
                _DAT_544a1738 = DAT_544a1740;
                _DAT_544a1770 = DAT_544a1778;
                DAT_544a11f4 = (float *)(int)ROUND(DAT_544a1728 * _DAT_544983b0);
                DAT_544a11fc = (float *)(int)ROUND(DAT_544a1740 * _DAT_544983b0);
                DAT_544a1788 = CONCAT22((short)DAT_544a11fc,(short)DAT_544a11f4);
                DAT_544a11f4 = (float *)(int)ROUND(_DAT_544a172c * _DAT_544983b0);
                DAT_544a11fc = (float *)(int)ROUND(_DAT_544a1744 * _DAT_544983b0);
                _DAT_544a178c = CONCAT22((short)DAT_544a11fc,(short)DAT_544a11f4);
                if ((short)DAT_544a11f4 < 0) {
                  _DAT_544a178c = _DAT_544a178c + -0x10000;
                }
                DAT_544a11f4 = (float *)(int)ROUND(_DAT_544a1734 * _DAT_544983b0);
                dVar8 = _DAT_544a11f4;
                DAT_544a11fc = (float *)(int)ROUND(_DAT_544a174c * _DAT_544983b0);
                _DAT_544a17a0 = CONCAT22((short)DAT_544a11fc,(short)DAT_544a11f4);
                if ((short)DAT_544a11f4 < 0) {
                  _DAT_544a17a0 = _DAT_544a17a0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a123c = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
                DAT_544a12b8 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a1244 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a12e8 - fVar6 * _DAT_544a12e4));
                _DAT_544a1264 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4));
                DAT_544a124c = (int)ROUND(_DAT_544983b4 *
                                          fVar6 * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4));
                _DAT_544a126c =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a12d8 * 4));
                DAT_544a1274 = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a12dc * 4));
                _DAT_544a11f4 = dVar8;
                DAT_544a1730 = _DAT_544a172c;
                DAT_544a1748 = _DAT_544a1744;
                DAT_544a1780 = _DAT_544a177c;
                DAT_544a1790 = _DAT_544a178c;
                FUN_5446a257(pfVar13,pfVar12);
                _DAT_544a12a4 = DAT_544a124c;
                DAT_544a1788 = DAT_544a1788 + _DAT_544a178c;
                _DAT_544a1758 = _DAT_544a1758 + 1;
                _DAT_544a12a8 = DAT_544a12d8 + -1;
                _DAT_544a12a0 = extraout_EDX_03;
                if (_DAT_544a12a8 != 0) {
                  (*DAT_544a12f0)();
                  DAT_544a1788 = DAT_544a1788 + _DAT_544a178c;
                  _DAT_544a1758 = _DAT_544a1758 + 1;
                }
                _DAT_544a178c = DAT_544a1790;
                _DAT_544a126c = DAT_544a1274;
                _DAT_544a12a8 = DAT_544a12dc;
                (*DAT_544a12f0)();
                param_4 = DAT_544a127c;
              }
            }
          }
          else {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a12e0 = (int)pfVar16 - (int)pfVar12;
            DAT_544a12d8 = (int)pfVar18 - (int)pfVar12;
            uVar17 = DAT_544a12e0 - DAT_544a12d8;
            fVar4 = (float)DAT_544a12e0 * (fVar2 - fVar5) - (float)DAT_544a12d8 * (fVar3 - fVar5);
            DAT_544a12dc = uVar17;
            if (0.0 <= fVar4) {
              _DAT_544a1254 = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a120c = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a125c = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar4) || (0x18 < DAT_544a12d8)) {
                _DAT_544a12e4 = (float)DAT_544a12d8 * (1.0 / fVar4);
                _DAT_544a12e8 = (float)DAT_544a12e0 * (1.0 / fVar4);
                _DAT_544a1720 = pfVar13[6];
                _DAT_544a1724 = pfVar15[6];
                DAT_544a1728 = pfVar10[6];
                _DAT_544a1738 = pfVar13[7];
                _DAT_544a173c = pfVar15[7];
                DAT_544a1740 = pfVar10[7];
                if (_DAT_544a170c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1720 - _DAT_544a1724)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1728 - _DAT_544a1724) - (_DAT_544a1720 - _DAT_544a1724)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1728 - _DAT_544a1724));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1728 <= _DAT_544a1720) {
                      _DAT_544a1720 = _DAT_544a1720 - 1.0;
                    }
                    else {
                      _DAT_544a1720 = _DAT_544a1720 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1724 <= DAT_544a1728) {
                      DAT_544a1728 = DAT_544a1728 - 1.0;
                    }
                    else {
                      DAT_544a1728 = DAT_544a1728 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1720 <= _DAT_544a1724) {
                      _DAT_544a1724 = _DAT_544a1724 - 1.0;
                    }
                    else {
                      _DAT_544a1724 = _DAT_544a1724 + 1.0;
                    }
                  }
                }
                if (_DAT_544a1710 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1738 - _DAT_544a173c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1740 - _DAT_544a173c) - (_DAT_544a1738 - _DAT_544a173c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1740 - _DAT_544a173c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1740 <= _DAT_544a1738) {
                      _DAT_544a1738 = _DAT_544a1738 - 1.0;
                    }
                    else {
                      _DAT_544a1738 = _DAT_544a1738 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a173c <= DAT_544a1740) {
                      DAT_544a1740 = DAT_544a1740 - 1.0;
                    }
                    else {
                      DAT_544a1740 = DAT_544a1740 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1738 <= _DAT_544a173c) {
                      _DAT_544a173c = _DAT_544a173c - 1.0;
                    }
                    else {
                      _DAT_544a173c = _DAT_544a173c + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a1774 = pfVar15[3];
                _DAT_544a1770 = pfVar10[3];
                fVar6 = fVar4 * _DAT_544a1720;
                fVar7 = fVar4 * _DAT_544a1738;
                _DAT_544a1724 = _DAT_544a1774 * _DAT_544a1724;
                _DAT_544a173c = _DAT_544a1774 * _DAT_544a173c;
                _DAT_544a1720 = _DAT_544a1770 * DAT_544a1728;
                _DAT_544a1738 = _DAT_544a1770 * DAT_544a1740;
                _DAT_544a172c = fVar6 - _DAT_544a1720;
                _DAT_544a1734 =
                     (_DAT_544a1724 - _DAT_544a1720) * _DAT_544a12e8 - _DAT_544a172c * _DAT_544a12e4
                ;
                _DAT_544a175c = _DAT_544a1734 * _DAT_544983c0;
                DAT_544a1730 = (_DAT_544a1724 - fVar6) * *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a172c = _DAT_544a172c * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4);
                _DAT_544a1744 = fVar7 - _DAT_544a1738;
                _DAT_544a174c =
                     (_DAT_544a173c - _DAT_544a1738) * _DAT_544a12e8 - _DAT_544a1744 * _DAT_544a12e4
                ;
                _DAT_544a1760 = _DAT_544a174c * _DAT_544983c0;
                DAT_544a1748 = (_DAT_544a173c - fVar7) * *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a1744 = _DAT_544a1744 * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4);
                _DAT_544a1784 =
                     (_DAT_544a1774 - _DAT_544a1770) * _DAT_544a12e8 -
                     (fVar4 - _DAT_544a1770) * _DAT_544a12e4;
                _DAT_544a1764 = _DAT_544a1784 * _DAT_544983c0;
                DAT_544a1780 = (_DAT_544a1774 - fVar4) * *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a177c =
                     (fVar4 - _DAT_544a1770) * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4);
                fVar4 = pfVar10[2];
                DAT_544a123c = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
                DAT_544a12b8 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a1244 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a12e8 - fVar6 * _DAT_544a12e4));
                _DAT_544a1264 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4));
                DAT_544a124c = (int)ROUND(_DAT_544983b4 *
                                          fVar6 * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4));
                _DAT_544a126c =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a12d8 * 4));
                DAT_544a12dc = -uVar17;
                DAT_544a12c4 = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar17 * -4))
                ;
                DAT_544a12c0 = (int)ROUND(_DAT_544983b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544984d8 + uVar17 * -4));
                DAT_544a1728 = _DAT_544a1720;
                DAT_544a1740 = _DAT_544a1738;
                DAT_544a1778 = _DAT_544a1770;
                FUN_5446a257(pfVar13,pfVar12);
                _DAT_544a12a4 = DAT_544a124c;
                _DAT_544a1720 = _DAT_544a1720 + _DAT_544a172c;
                _DAT_544a1738 = _DAT_544a1738 + _DAT_544a1744;
                _DAT_544a1770 = _DAT_544a1770 + _DAT_544a177c;
                _DAT_544a1758 = _DAT_544a1758 + 1;
                _DAT_544a12a8 = DAT_544a12e0 + -1;
                _DAT_544a12a0 = extraout_EDX_06;
                if (_DAT_544a12a8 != 0) {
                  (*DAT_544a12f4)();
                  _DAT_544a1720 = _DAT_544a1720 + _DAT_544a172c;
                  _DAT_544a1738 = _DAT_544a1738 + _DAT_544a1744;
                  _DAT_544a1770 = _DAT_544a1770 + _DAT_544a177c;
                  _DAT_544a1758 = _DAT_544a1758 + 1;
                }
                _DAT_544a172c = DAT_544a1730;
                _DAT_544a1744 = DAT_544a1748;
                _DAT_544a177c = DAT_544a1780;
                _DAT_544a1264 = DAT_544a12c4;
                _DAT_544a12a4 = DAT_544a12c0;
                _DAT_544a12a8 = DAT_544a12dc;
                (*DAT_544a12f4)();
                param_4 = DAT_544a127c;
              }
              else {
                _DAT_544a12e4 = (float)DAT_544a12d8 * (1.0 / fVar4);
                _DAT_544a12e8 = (float)DAT_544a12e0 * (1.0 / fVar4);
                _DAT_544a1720 = pfVar13[6];
                _DAT_544a1724 = pfVar15[6];
                DAT_544a1728 = pfVar10[6];
                _DAT_544a1738 = pfVar13[7];
                _DAT_544a173c = pfVar15[7];
                DAT_544a1740 = pfVar10[7];
                if (_DAT_544a170c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1720 - _DAT_544a1724)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1728 - _DAT_544a1724) - (_DAT_544a1720 - _DAT_544a1724)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1728 - _DAT_544a1724));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1728 <= _DAT_544a1720) {
                      _DAT_544a1720 = _DAT_544a1720 - 1.0;
                    }
                    else {
                      _DAT_544a1720 = _DAT_544a1720 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a1724 <= DAT_544a1728) {
                      DAT_544a1728 = DAT_544a1728 - 1.0;
                    }
                    else {
                      DAT_544a1728 = DAT_544a1728 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1720 <= _DAT_544a1724) {
                      _DAT_544a1724 = _DAT_544a1724 - 1.0;
                    }
                    else {
                      _DAT_544a1724 = _DAT_544a1724 + 1.0;
                    }
                  }
                }
                if (_DAT_544a1710 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a1738 - _DAT_544a173c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a1740 - _DAT_544a173c) - (_DAT_544a1738 - _DAT_544a173c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a1740 - _DAT_544a173c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a1740 <= _DAT_544a1738) {
                      _DAT_544a1738 = _DAT_544a1738 - 1.0;
                    }
                    else {
                      _DAT_544a1738 = _DAT_544a1738 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a173c <= DAT_544a1740) {
                      DAT_544a1740 = DAT_544a1740 - 1.0;
                    }
                    else {
                      DAT_544a1740 = DAT_544a1740 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a1738 <= _DAT_544a173c) {
                      _DAT_544a173c = _DAT_544a173c - 1.0;
                    }
                    else {
                      _DAT_544a173c = _DAT_544a173c + 1.0;
                    }
                  }
                }
                _DAT_544a1734 =
                     (_DAT_544a1724 - DAT_544a1728) * _DAT_544a12e8 -
                     (_DAT_544a1720 - DAT_544a1728) * _DAT_544a12e4;
                DAT_544a1730 = (_DAT_544a1724 - _DAT_544a1720) *
                               *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a172c =
                     (_DAT_544a1720 - DAT_544a1728) * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4);
                _DAT_544a174c =
                     (_DAT_544a173c - DAT_544a1740) * _DAT_544a12e8 -
                     (_DAT_544a1738 - DAT_544a1740) * _DAT_544a12e4;
                DAT_544a1748 = (_DAT_544a173c - _DAT_544a1738) *
                               *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a1744 =
                     (_DAT_544a1738 - DAT_544a1740) * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4);
                _DAT_544a1784 =
                     (_DAT_544a1774 - DAT_544a1778) * _DAT_544a12e8 -
                     (_DAT_544a1770 - DAT_544a1778) * _DAT_544a12e4;
                DAT_544a1780 = (_DAT_544a1774 - _DAT_544a1770) *
                               *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a177c =
                     (_DAT_544a1770 - DAT_544a1778) * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4);
                _DAT_544a1720 = DAT_544a1728;
                _DAT_544a1738 = DAT_544a1740;
                _DAT_544a1770 = DAT_544a1778;
                DAT_544a11f4 = (float *)(int)ROUND(DAT_544a1728 * _DAT_544983b0);
                DAT_544a11fc = (float *)(int)ROUND(DAT_544a1740 * _DAT_544983b0);
                DAT_544a1788 = CONCAT22((short)DAT_544a11fc,(short)DAT_544a11f4);
                DAT_544a11f4 = (float *)(int)ROUND(_DAT_544a172c * _DAT_544983b0);
                DAT_544a11fc = (float *)(int)ROUND(_DAT_544a1744 * _DAT_544983b0);
                _DAT_544a178c = CONCAT22((short)DAT_544a11fc,(short)DAT_544a11f4);
                if ((short)DAT_544a11f4 < 0) {
                  _DAT_544a178c = _DAT_544a178c + -0x10000;
                }
                DAT_544a11f4 = (float *)(int)ROUND(DAT_544a1730 * _DAT_544983b0);
                DAT_544a11fc = (float *)(int)ROUND(DAT_544a1748 * _DAT_544983b0);
                DAT_544a1790 = CONCAT22((short)DAT_544a11fc,(short)DAT_544a11f4);
                if ((short)DAT_544a11f4 < 0) {
                  DAT_544a1790 = DAT_544a1790 + -0x10000;
                }
                DAT_544a11f4 = (float *)(int)ROUND(_DAT_544a1734 * _DAT_544983b0);
                dVar8 = _DAT_544a11f4;
                DAT_544a11fc = (float *)(int)ROUND(_DAT_544a174c * _DAT_544983b0);
                _DAT_544a17a0 = CONCAT22((short)DAT_544a11fc,(short)DAT_544a11f4);
                if ((short)DAT_544a11f4 < 0) {
                  _DAT_544a17a0 = _DAT_544a17a0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a123c = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
                DAT_544a12b8 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a1244 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a12e8 - fVar6 * _DAT_544a12e4));
                _DAT_544a1264 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4));
                DAT_544a124c = (int)ROUND(_DAT_544983b4 *
                                          fVar6 * *(float *)(&DAT_544984d8 + DAT_544a12e0 * 4));
                _DAT_544a126c =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a12d8 * 4));
                DAT_544a12dc = -uVar17;
                DAT_544a12c4 = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar17 * -4))
                ;
                DAT_544a12c0 = (int)ROUND(_DAT_544983b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544984d8 + uVar17 * -4));
                _DAT_544a11f4 = dVar8;
                FUN_5446a257(pfVar13,pfVar12);
                _DAT_544a12a4 = DAT_544a124c;
                DAT_544a1788 = DAT_544a1788 + _DAT_544a178c;
                _DAT_544a1758 = _DAT_544a1758 + 1;
                _DAT_544a12a8 = DAT_544a12e0 + -1;
                _DAT_544a12a0 = extraout_EDX_05;
                if (_DAT_544a12a8 != 0) {
                  (*DAT_544a12f0)();
                  DAT_544a1788 = DAT_544a1788 + _DAT_544a178c;
                  _DAT_544a1758 = _DAT_544a1758 + 1;
                }
                _DAT_544a178c = DAT_544a1790;
                _DAT_544a1264 = DAT_544a12c4;
                _DAT_544a12a4 = DAT_544a12c0;
                _DAT_544a12a8 = DAT_544a12dc;
                (*DAT_544a12f0)();
                param_4 = DAT_544a127c;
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


