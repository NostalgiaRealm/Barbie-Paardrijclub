
/* ==== FUN_544638f0 @ 544638f0 ==== 
 * signature: undefined __cdecl FUN_544638f0(int param_1, int param_2, int param_3, uint * param_4)
 * body: 544638f0-544654b2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_544638f0(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a0724 = (code *)0x544654f7;
    DAT_544a0650 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a0654 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a0734 = *(int **)(param_1 + 0xd0);
    _DAT_544a0738 = *(undefined4 *)(*_DAT_544a0734 + 0x2c);
    _DAT_544a0740 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a0744 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a0748 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a074c = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a07b4 = (code *)(&PTR_FUN_544a07b8)[_DAT_544a074c + _DAT_544a0748 * 0xc];
    if (DAT_544a07b4 == FUN_54463733) {
      DAT_544a0724 = FUN_544655ef;
    }
    else if (DAT_544a07b4 == FUN_544636d5) {
      DAT_544a0724 = (code *)0x544656e6;
    }
    else if (DAT_544a07b4 == FUN_54463664) {
      DAT_544a0724 = (code *)0x544657df;
    }
    else {
      if (DAT_544a07b4 == FUN_54463574) {
        DAT_544a0724 = (code *)0x544658d9;
      }
      if (DAT_544a07b4 == FUN_544634fc) {
        DAT_544a0724 = (code *)0x544659d3;
      }
    }
    DAT_544a06d0 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a06e0 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_544a06c8 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_544a06b4 = CONCAT22(DAT_544a06b4_2,in_FPUControlWord);
    _DAT_544a06b8 = _DAT_544a06b4;
    _DAT_544a06b4 = _DAT_544a06b4 | 0xc00;
    do {
      uVar6 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar6 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar6 & 0xffff) * 0x20 + param_3);
      pfVar12 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar11 = pfVar12;
      pfVar16 = pfVar15;
      if (((DAT_544a0650 != 1) && (pfVar11 = pfVar15, pfVar16 = pfVar12, DAT_544a0654 == 0)) &&
         (pfVar11 = pfVar12, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar12[1] - pfVar10[1]) <=
         (*pfVar12 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar11 = pfVar15;
        pfVar16 = pfVar12;
      }
      _DAT_544a0620 = (double)(pfVar11[1] + _DAT_544a06c0);
      _DAT_544a0610 = (double)(pfVar10[1] + _DAT_544a06c0);
      _DAT_544a0618 = (double)(pfVar16[1] + _DAT_544a06c0);
      if ((DAT_544a0610 != DAT_544a0618) || (pfVar12 = DAT_544a06c4, DAT_544a0618 != DAT_544a0620))
      {
        if ((((int)DAT_544a0610 < (int)DAT_544a0618) ||
            (pfVar15 = pfVar16, DAT_544a06c4 = pfVar10, pfVar14 = DAT_544a0618, pfVar17 = pfVar11,
            pfVar18 = DAT_544a0610, pfVar20 = DAT_544a0620, (int)DAT_544a0620 < (int)DAT_544a0618))
           && ((pfVar15 = pfVar10, DAT_544a06c4 = pfVar11, pfVar14 = DAT_544a0610, pfVar17 = pfVar16
               , pfVar18 = DAT_544a0620, pfVar20 = DAT_544a0618,
               (int)DAT_544a0620 <= (int)DAT_544a0610 && ((int)DAT_544a0620 <= (int)DAT_544a0618))))
        {
          pfVar15 = pfVar11;
          DAT_544a06c4 = pfVar16;
          pfVar14 = DAT_544a0620;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a0618;
          pfVar20 = DAT_544a0610;
        }
        DAT_544a06b0 = param_4;
        if (pfVar14 == pfVar20) {
          iVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = DAT_544a06c4;
LAB_5446408b:
          fVar22 = (float10)*pfVar15;
          fVar23 = (float10)*pfVar11;
          pfVar12 = pfVar15;
          if (fVar22 < fVar23) {
            fVar24 = (float10)1 / (fVar23 - fVar22);
            _DAT_544a0728 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
            _DAT_544a072c = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
            _DAT_544a06b4 = (int)pfVar17[4] << 8;
            DAT_544a0658 = (float)(int)_DAT_544a06b4 * _DAT_544983a8;
            _DAT_544a0754 = pfVar15[6];
            _DAT_544a0758 = pfVar11[6];
            DAT_544a075c = pfVar17[6];
            _DAT_544a076c = pfVar15[7];
            _DAT_544a0770 = pfVar11[7];
            DAT_544a0774 = pfVar17[7];
            if (_DAT_544a0740 != 0) {
              cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a0754 - _DAT_544a0758)) * '\x02' +
                       (_DAT_544983c8 <=
                       ABS((DAT_544a075c - _DAT_544a0758) - (_DAT_544a0754 - _DAT_544a0758)))) *
                       '\x02' + (_DAT_544983c8 <= ABS(DAT_544a075c - _DAT_544a0758));
              if (cVar13 == '\x06') {
                if (DAT_544a075c <= _DAT_544a0754) {
                  _DAT_544a0754 = _DAT_544a0754 - 1.0;
                }
                else {
                  _DAT_544a0754 = _DAT_544a0754 + 1.0;
                }
              }
              else if (cVar13 == '\x03') {
                if (_DAT_544a0758 <= DAT_544a075c) {
                  DAT_544a075c = DAT_544a075c - 1.0;
                }
                else {
                  DAT_544a075c = DAT_544a075c + 1.0;
                }
              }
              else if (cVar13 == '\x05') {
                if (_DAT_544a0754 <= _DAT_544a0758) {
                  _DAT_544a0758 = _DAT_544a0758 - 1.0;
                }
                else {
                  _DAT_544a0758 = _DAT_544a0758 + 1.0;
                }
              }
            }
            if (_DAT_544a0744 != 0) {
              cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a076c - _DAT_544a0770)) * '\x02' +
                       (_DAT_544983c8 <=
                       ABS((DAT_544a0774 - _DAT_544a0770) - (_DAT_544a076c - _DAT_544a0770)))) *
                       '\x02' + (_DAT_544983c8 <= ABS(DAT_544a0774 - _DAT_544a0770));
              if (cVar13 == '\x06') {
                if (DAT_544a0774 <= _DAT_544a076c) {
                  _DAT_544a076c = _DAT_544a076c - 1.0;
                }
                else {
                  _DAT_544a076c = _DAT_544a076c + 1.0;
                }
              }
              else if (cVar13 == '\x03') {
                if (_DAT_544a0770 <= DAT_544a0774) {
                  DAT_544a0774 = DAT_544a0774 - 1.0;
                }
                else {
                  DAT_544a0774 = DAT_544a0774 + 1.0;
                }
              }
              else if (cVar13 == '\x05') {
                if (_DAT_544a076c <= _DAT_544a0770) {
                  _DAT_544a0770 = _DAT_544a0770 - 1.0;
                }
                else {
                  _DAT_544a0770 = _DAT_544a0770 + 1.0;
                }
              }
            }
            _DAT_544a0670 = (double)(pfVar15[2] + (float)_DAT_54498490);
            _DAT_544a0668 =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)_DAT_544a072c - (float10)_DAT_544a0728) * fVar24);
            if (iVar19 != 1) {
              _DAT_544a0760 =
                   (DAT_544a075c - _DAT_544a0754) * *(float *)(&DAT_544984d8 + iVar19 * 4);
            }
            _DAT_544a0768 = (float)(((float10)_DAT_544a0758 - (float10)_DAT_544a0754) * fVar24);
            if (iVar19 != 1) {
              _DAT_544a0778 =
                   (DAT_544a0774 - _DAT_544a076c) * *(float *)(&DAT_544984d8 + iVar19 * 4);
            }
            _DAT_544a0780 = (float)(((float10)_DAT_544a0770 - (float10)_DAT_544a076c) * fVar24);
            DAT_544a0610 = (float *)(int)ROUND(_DAT_544a0754 * _DAT_544983b0);
            DAT_544a0618 = (float *)(int)ROUND(_DAT_544a076c * _DAT_544983b0);
            DAT_544a079c = CONCAT22((short)DAT_544a0618,(short)DAT_544a0610);
            DAT_544a0610 = (float *)(int)ROUND(_DAT_544a0760 * _DAT_544983b0);
            DAT_544a0618 = (float *)(int)ROUND(_DAT_544a0778 * _DAT_544983b0);
            _DAT_544a07a0 = CONCAT22((short)DAT_544a0618,(short)DAT_544a0610);
            if ((short)DAT_544a0610 < 0) {
              _DAT_544a07a0 = _DAT_544a07a0 + -0x10000;
            }
            DAT_544a0610 = (float *)(int)ROUND(_DAT_544a0768 * _DAT_544983b0);
            dVar9 = _DAT_544a0610;
            DAT_544a0618 = (float *)(int)ROUND(_DAT_544a0780 * _DAT_544983b0);
            _DAT_544a07b0 = CONCAT22((short)DAT_544a0618,(short)DAT_544a0610);
            if ((short)DAT_544a0610 < 0) {
              _DAT_544a07b0 = _DAT_544a07b0 + -0x10000;
            }
            _DAT_544a0610 = dVar9;
            DAT_544a06c4 = pfVar15;
            DAT_544a0700 = pfVar14;
            DAT_544a07a4 = _DAT_544a07a0;
            fVar24 = (float10)FUN_544638bf();
            fVar2 = DAT_544a0658;
            _DAT_544a0698 =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)*pfVar17 - fVar22) *
                            (float10)*(float *)(&DAT_544984d8 + iVar19 * 4));
            _DAT_544a06a0 =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)*pfVar17 - fVar23) *
                            (float10)*(float *)(&DAT_544984d8 + iVar19 * 4));
            DAT_544a0680 = (int)ROUND(_DAT_544983b4 *
                                      (pfVar17[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544984d8 + iVar19 * 4));
            _DAT_544a0678 = (int)ROUND((float10)_DAT_544983b4 * fVar24);
            _DAT_544a0628 = (double)((float10)_DAT_54498450 + fVar23);
            _DAT_544a0690 = (double)((float10)_DAT_54498450 + fVar22);
            DAT_544a0658 = (float)(int)ROUND(_DAT_544983b0 * _DAT_544a0728);
            _DAT_544a0660 =
                 (int)ROUND(_DAT_544983b0 *
                            (fVar2 - _DAT_544a0728) * *(float *)(&DAT_544984d8 + iVar19 * 4));
            _DAT_544a06d8 = DAT_544a0680;
            _DAT_544a06d4 = extraout_EDX_00;
            _DAT_544a06dc = iVar19;
            (*DAT_544a0724)();
            param_4 = DAT_544a06b0;
            pfVar12 = DAT_544a06c4;
          }
        }
        else if (pfVar18 == pfVar20) {
          iVar19 = (int)pfVar20 - (int)pfVar14;
          pfVar12 = DAT_544a06c4;
          if (iVar19 != 1) {
            fVar22 = (float10)*DAT_544a06c4;
            fVar23 = (float10)*pfVar17;
            if (fVar22 < fVar23) {
              fVar24 = (float10)1 / (fVar23 - fVar22);
              _DAT_544a0728 = (float)((int)DAT_544a06c4[4] << 8) * _DAT_544983a8;
              _DAT_544a072c = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
              _DAT_544a06b4 = (int)pfVar15[4] << 8;
              DAT_544a0658 = (float)(int)_DAT_544a06b4 * _DAT_544983a8;
              _DAT_544a0754 = DAT_544a06c4[6];
              _DAT_544a0758 = pfVar17[6];
              DAT_544a075c = pfVar15[6];
              _DAT_544a076c = DAT_544a06c4[7];
              _DAT_544a0770 = pfVar17[7];
              DAT_544a0774 = pfVar15[7];
              if (_DAT_544a0740 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a0754 - _DAT_544a0758)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a075c - _DAT_544a0758) - (_DAT_544a0754 - _DAT_544a0758)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a075c - _DAT_544a0758));
                if (cVar13 == '\x06') {
                  if (DAT_544a075c <= _DAT_544a0754) {
                    _DAT_544a0754 = _DAT_544a0754 - 1.0;
                  }
                  else {
                    _DAT_544a0754 = _DAT_544a0754 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a0758 <= DAT_544a075c) {
                    DAT_544a075c = DAT_544a075c - 1.0;
                  }
                  else {
                    DAT_544a075c = DAT_544a075c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a0754 <= _DAT_544a0758) {
                    _DAT_544a0758 = _DAT_544a0758 - 1.0;
                  }
                  else {
                    _DAT_544a0758 = _DAT_544a0758 + 1.0;
                  }
                }
              }
              if (_DAT_544a0744 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a076c - _DAT_544a0770)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a0774 - _DAT_544a0770) - (_DAT_544a076c - _DAT_544a0770)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a0774 - _DAT_544a0770));
                if (cVar13 == '\x06') {
                  if (DAT_544a0774 <= _DAT_544a076c) {
                    _DAT_544a076c = _DAT_544a076c - 1.0;
                  }
                  else {
                    _DAT_544a076c = _DAT_544a076c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a0770 <= DAT_544a0774) {
                    DAT_544a0774 = DAT_544a0774 - 1.0;
                  }
                  else {
                    DAT_544a0774 = DAT_544a0774 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a076c <= _DAT_544a0770) {
                    _DAT_544a0770 = _DAT_544a0770 - 1.0;
                  }
                  else {
                    _DAT_544a0770 = _DAT_544a0770 + 1.0;
                  }
                }
              }
              DAT_544a06ec = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
              _DAT_544a0670 = (double)(DAT_544a06c4[2] + (float)_DAT_54498490);
              _DAT_544a0668 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)_DAT_544a072c - (float10)_DAT_544a0728) * fVar24);
              if (iVar19 != 1) {
                _DAT_544a0760 =
                     (_DAT_544a0754 - DAT_544a075c) * *(float *)(&DAT_544984d8 + iVar19 * 4);
              }
              _DAT_544a0768 = (float)(((float10)_DAT_544a0758 - (float10)_DAT_544a0754) * fVar24);
              if (iVar19 != 1) {
                _DAT_544a0778 =
                     (_DAT_544a076c - DAT_544a0774) * *(float *)(&DAT_544984d8 + iVar19 * 4);
              }
              _DAT_544a0780 = (float)(((float10)_DAT_544a0770 - (float10)_DAT_544a076c) * fVar24);
              _DAT_544a0754 = DAT_544a075c;
              _DAT_544a076c = DAT_544a0774;
              DAT_544a0610 = (float *)(int)ROUND(DAT_544a075c * _DAT_544983b0);
              DAT_544a0618 = (float *)(int)ROUND(DAT_544a0774 * _DAT_544983b0);
              DAT_544a079c = CONCAT22((short)DAT_544a0618,(short)DAT_544a0610);
              DAT_544a0610 = (float *)(int)ROUND(_DAT_544a0760 * _DAT_544983b0);
              DAT_544a0618 = (float *)(int)ROUND(_DAT_544a0778 * _DAT_544983b0);
              _DAT_544a07a0 = CONCAT22((short)DAT_544a0618,(short)DAT_544a0610);
              if ((short)DAT_544a0610 < 0) {
                _DAT_544a07a0 = _DAT_544a07a0 + -0x10000;
              }
              DAT_544a0610 = (float *)(int)ROUND(_DAT_544a0768 * _DAT_544983b0);
              dVar9 = _DAT_544a0610;
              DAT_544a0618 = (float *)(int)ROUND(_DAT_544a0780 * _DAT_544983b0);
              _DAT_544a07b0 = CONCAT22((short)DAT_544a0618,(short)DAT_544a0610);
              if ((short)DAT_544a0610 < 0) {
                _DAT_544a07b0 = _DAT_544a07b0 + -0x10000;
              }
              _DAT_544a0610 = dVar9;
              DAT_544a0700 = pfVar14;
              DAT_544a07a4 = _DAT_544a07a0;
              fVar24 = (float10)FUN_544638bf();
              fVar2 = DAT_544a0658;
              fVar21 = (float10)*pfVar15;
              _DAT_544a0688 = (double)((float10)_DAT_54498450 + fVar21);
              _DAT_544a0698 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              (fVar22 - fVar21) * (float10)*(float *)(&DAT_544984d8 + iVar19 * 4));
              _DAT_544a06a0 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              (fVar23 - fVar21) * (float10)*(float *)(&DAT_544984d8 + iVar19 * 4));
              DAT_544a0680 = (int)ROUND(_DAT_544983b4 *
                                        (*(float *)(extraout_ECX + 8) - pfVar15[2]) *
                                        *(float *)(&DAT_544984d8 + iVar19 * 4));
              _DAT_544a0678 = (int)ROUND((float10)_DAT_544983b4 * fVar24);
              _DAT_544a0628 = (double)((float10)_DAT_54498450 + fVar23);
              _DAT_544a0690 = (double)((float10)_DAT_54498450 + fVar22);
              DAT_544a0658 = (float)(int)ROUND(_DAT_544983b0 * DAT_544a0658);
              _DAT_544a0660 =
                   (int)ROUND(_DAT_544983b0 *
                              (_DAT_544a0728 - fVar2) * *(float *)(&DAT_544984d8 + iVar19 * 4));
              _DAT_544a06d8 = DAT_544a0680;
              _DAT_544a06d4 = extraout_EDX;
              _DAT_544a06dc = iVar19;
              (*DAT_544a0724)();
              param_4 = DAT_544a06b0;
              pfVar12 = DAT_544a06c4;
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            iVar19 = (int)pfVar20 - (int)pfVar14;
            pfVar11 = pfVar15;
            pfVar15 = DAT_544a06c4;
            goto LAB_5446408b;
          }
          pfVar12 = pfVar15;
          DAT_544a06fc = pfVar14;
          DAT_544a0700 = pfVar15;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar2 = *pfVar15;
            fVar3 = *pfVar17;
            fVar4 = *DAT_544a06c4;
            DAT_544a0714 = (int)pfVar18 - (int)pfVar14;
            DAT_544a070c = (int)pfVar20 - (int)pfVar14;
            DAT_544a0710 = DAT_544a0714 - DAT_544a070c;
            fVar7 = (float)DAT_544a0714 * (fVar3 - fVar2) - (float)DAT_544a070c * (fVar4 - fVar2);
            if (0.0 <= fVar7) {
              _DAT_544a0688 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a0628 = (double)(fVar3 + (float)_DAT_54498450);
              _DAT_544a0690 = (double)(fVar4 + (float)_DAT_54498450);
              fVar7 = 1.0 / fVar7;
              _DAT_544a0718 = (float)DAT_544a070c * fVar7;
              _DAT_544a071c = (float)DAT_544a0714 * fVar7;
              _DAT_544a072c = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
              fVar7 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
              _DAT_544a06b4 = (int)DAT_544a06c4[4] << 8;
              _DAT_544a0728 = (float)(int)_DAT_544a06b4 * _DAT_544983a8;
              _DAT_544a0754 = DAT_544a06c4[6];
              _DAT_544a0758 = pfVar17[6];
              DAT_544a075c = pfVar15[6];
              _DAT_544a076c = DAT_544a06c4[7];
              _DAT_544a0770 = pfVar17[7];
              DAT_544a0774 = pfVar15[7];
              if (_DAT_544a0740 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a0754 - _DAT_544a0758)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a075c - _DAT_544a0758) - (_DAT_544a0754 - _DAT_544a0758)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a075c - _DAT_544a0758));
                if (cVar13 == '\x06') {
                  if (DAT_544a075c <= _DAT_544a0754) {
                    _DAT_544a0754 = _DAT_544a0754 - 1.0;
                  }
                  else {
                    _DAT_544a0754 = _DAT_544a0754 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a0758 <= DAT_544a075c) {
                    DAT_544a075c = DAT_544a075c - 1.0;
                  }
                  else {
                    DAT_544a075c = DAT_544a075c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a0754 <= _DAT_544a0758) {
                    _DAT_544a0758 = _DAT_544a0758 - 1.0;
                  }
                  else {
                    _DAT_544a0758 = _DAT_544a0758 + 1.0;
                  }
                }
              }
              if (_DAT_544a0744 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a076c - _DAT_544a0770)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a0774 - _DAT_544a0770) - (_DAT_544a076c - _DAT_544a0770)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a0774 - _DAT_544a0770));
                if (cVar13 == '\x06') {
                  if (DAT_544a0774 <= _DAT_544a076c) {
                    _DAT_544a076c = _DAT_544a076c - 1.0;
                  }
                  else {
                    _DAT_544a076c = _DAT_544a076c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a0770 <= DAT_544a0774) {
                    DAT_544a0774 = DAT_544a0774 - 1.0;
                  }
                  else {
                    DAT_544a0774 = DAT_544a0774 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a076c <= _DAT_544a0770) {
                    _DAT_544a0770 = _DAT_544a0770 - 1.0;
                  }
                  else {
                    _DAT_544a0770 = _DAT_544a0770 + 1.0;
                  }
                }
              }
              _DAT_544a0768 =
                   (_DAT_544a0758 - DAT_544a075c) * _DAT_544a071c -
                   (_DAT_544a0754 - DAT_544a075c) * _DAT_544a0718;
              _DAT_544a0760 =
                   (_DAT_544a0754 - DAT_544a075c) * *(float *)(&DAT_544984d8 + DAT_544a0714 * 4);
              _DAT_544a0780 =
                   (_DAT_544a0770 - DAT_544a0774) * _DAT_544a071c -
                   (_DAT_544a076c - DAT_544a0774) * _DAT_544a0718;
              _DAT_544a0778 =
                   (_DAT_544a076c - DAT_544a0774) * *(float *)(&DAT_544984d8 + DAT_544a0714 * 4);
              _DAT_544a0798 =
                   (_DAT_544a0788 - DAT_544a078c) * _DAT_544a071c -
                   (_DAT_544a0784 - DAT_544a078c) * _DAT_544a0718;
              _DAT_544a0790 =
                   (_DAT_544a0784 - DAT_544a078c) * *(float *)(&DAT_544984d8 + DAT_544a0714 * 4);
              _DAT_544a0754 = DAT_544a075c;
              _DAT_544a076c = DAT_544a0774;
              _DAT_544a0784 = DAT_544a078c;
              DAT_544a0610 = (float *)(int)ROUND(DAT_544a075c * _DAT_544983b0);
              DAT_544a0618 = (float *)(int)ROUND(DAT_544a0774 * _DAT_544983b0);
              DAT_544a079c = CONCAT22((short)DAT_544a0618,(short)DAT_544a0610);
              DAT_544a0610 = (float *)(int)ROUND(_DAT_544a0760 * _DAT_544983b0);
              DAT_544a0618 = (float *)(int)ROUND(_DAT_544a0778 * _DAT_544983b0);
              _DAT_544a07a0 = CONCAT22((short)DAT_544a0618,(short)DAT_544a0610);
              if ((short)DAT_544a0610 < 0) {
                _DAT_544a07a0 = _DAT_544a07a0 + -0x10000;
              }
              DAT_544a0610 = (float *)(int)ROUND(_DAT_544a0768 * _DAT_544983b0);
              dVar9 = _DAT_544a0610;
              DAT_544a0618 = (float *)(int)ROUND(_DAT_544a0780 * _DAT_544983b0);
              _DAT_544a07b0 = CONCAT22((short)DAT_544a0618,(short)DAT_544a0610);
              if ((short)DAT_544a0610 < 0) {
                _DAT_544a07b0 = _DAT_544a07b0 + -0x10000;
              }
              fVar5 = pfVar15[2];
              DAT_544a0670 = (int)ROUND(_DAT_544983b4 * DAT_544a06c4[2]);
              DAT_544a06ec = (int)ROUND(_DAT_544983b4 * fVar5);
              fVar8 = DAT_544a06c4[2] - fVar5;
              _DAT_544a0678 =
                   (int)ROUND(_DAT_544983b4 *
                              ((pfVar17[2] - fVar5) * _DAT_544a071c - fVar8 * _DAT_544a0718));
              _DAT_544a0668 =
                   (int)ROUND(_DAT_544983b0 *
                              ((_DAT_544a072c - fVar7) * _DAT_544a071c -
                              (_DAT_544a0728 - fVar7) * _DAT_544a0718));
              _DAT_544a0698 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a0714 * 4));
              DAT_544a0680 = (int)ROUND(_DAT_544983b4 *
                                        fVar8 * *(float *)(&DAT_544984d8 + DAT_544a0714 * 4));
              _DAT_544a0660 =
                   (int)ROUND(_DAT_544983b0 *
                              (_DAT_544a0728 - fVar7) * *(float *)(&DAT_544984d8 + DAT_544a0714 * 4)
                             );
              _DAT_544a0658 = (double)(fVar7 + (float)_DAT_54498450);
              _DAT_544a06a0 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a070c * 4));
              DAT_544a06a8 = (int)ROUND(_DAT_544983b0 *
                                        (fVar4 - fVar3) *
                                        *(float *)(&DAT_544984d8 + DAT_544a0710 * 4));
              _DAT_544a0610 = dVar9;
              DAT_544a06c4 = pfVar15;
              _DAT_544a0764 = _DAT_544a0760;
              _DAT_544a077c = _DAT_544a0778;
              _DAT_544a0794 = _DAT_544a0790;
              DAT_544a07a4 = _DAT_544a07a0;
              FUN_544638bf();
              _DAT_544a06d8 = DAT_544a0680;
              DAT_544a079c = DAT_544a079c + _DAT_544a07a0;
              _DAT_544a0658 = (double)CONCAT44(DAT_544a0658_4,(int)DAT_544a0658 + _DAT_544a0660);
              _DAT_544a06dc = DAT_544a070c + -1;
              _DAT_544a06d4 = extraout_EDX_01;
              if (_DAT_544a06dc != 0) {
                (*DAT_544a0724)();
                DAT_544a079c = DAT_544a079c + _DAT_544a07a0;
                _DAT_544a0658 = (double)CONCAT44(DAT_544a0658_4,(int)DAT_544a0658 + _DAT_544a0660);
              }
              _DAT_544a07a0 = DAT_544a07a4;
              _DAT_544a06a0 = DAT_544a06a8;
              _DAT_544a06dc = DAT_544a0710;
              (*DAT_544a0724)();
              param_4 = DAT_544a06b0;
              pfVar12 = DAT_544a06c4;
            }
          }
          else {
            fVar2 = *pfVar15;
            fVar3 = *pfVar17;
            fVar4 = *DAT_544a06c4;
            DAT_544a0714 = (int)pfVar18 - (int)pfVar14;
            DAT_544a070c = (int)pfVar20 - (int)pfVar14;
            iVar19 = DAT_544a0714 - DAT_544a070c;
            fVar7 = (float)DAT_544a0714 * (fVar3 - fVar2) - (float)DAT_544a070c * (fVar4 - fVar2);
            DAT_544a0710 = iVar19;
            if (0.0 <= fVar7) {
              _DAT_544a0688 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a0628 = (double)(fVar3 + (float)_DAT_54498450);
              _DAT_544a0690 = (double)(fVar4 + (float)_DAT_54498450);
              fVar7 = 1.0 / fVar7;
              _DAT_544a0718 = (float)DAT_544a070c * fVar7;
              _DAT_544a071c = (float)DAT_544a0714 * fVar7;
              _DAT_544a072c = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
              fVar7 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
              _DAT_544a06b4 = (int)DAT_544a06c4[4] << 8;
              _DAT_544a0728 = (float)(int)_DAT_544a06b4 * _DAT_544983a8;
              _DAT_544a0754 = DAT_544a06c4[6];
              _DAT_544a0758 = pfVar17[6];
              DAT_544a075c = pfVar15[6];
              _DAT_544a076c = DAT_544a06c4[7];
              _DAT_544a0770 = pfVar17[7];
              DAT_544a0774 = pfVar15[7];
              if (_DAT_544a0740 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a0754 - _DAT_544a0758)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a075c - _DAT_544a0758) - (_DAT_544a0754 - _DAT_544a0758)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a075c - _DAT_544a0758));
                if (cVar13 == '\x06') {
                  if (DAT_544a075c <= _DAT_544a0754) {
                    _DAT_544a0754 = _DAT_544a0754 - 1.0;
                  }
                  else {
                    _DAT_544a0754 = _DAT_544a0754 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a0758 <= DAT_544a075c) {
                    DAT_544a075c = DAT_544a075c - 1.0;
                  }
                  else {
                    DAT_544a075c = DAT_544a075c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a0754 <= _DAT_544a0758) {
                    _DAT_544a0758 = _DAT_544a0758 - 1.0;
                  }
                  else {
                    _DAT_544a0758 = _DAT_544a0758 + 1.0;
                  }
                }
              }
              if (_DAT_544a0744 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a076c - _DAT_544a0770)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a0774 - _DAT_544a0770) - (_DAT_544a076c - _DAT_544a0770)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a0774 - _DAT_544a0770));
                if (cVar13 == '\x06') {
                  if (DAT_544a0774 <= _DAT_544a076c) {
                    _DAT_544a076c = _DAT_544a076c - 1.0;
                  }
                  else {
                    _DAT_544a076c = _DAT_544a076c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a0770 <= DAT_544a0774) {
                    DAT_544a0774 = DAT_544a0774 - 1.0;
                  }
                  else {
                    DAT_544a0774 = DAT_544a0774 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a076c <= _DAT_544a0770) {
                    _DAT_544a0770 = _DAT_544a0770 - 1.0;
                  }
                  else {
                    _DAT_544a0770 = _DAT_544a0770 + 1.0;
                  }
                }
              }
              _DAT_544a0768 =
                   (_DAT_544a0758 - DAT_544a075c) * _DAT_544a071c -
                   (_DAT_544a0754 - DAT_544a075c) * _DAT_544a0718;
              _DAT_544a0764 =
                   (_DAT_544a0758 - _DAT_544a0754) * *(float *)(&DAT_544984d8 + iVar19 * -4);
              _DAT_544a0760 =
                   (_DAT_544a0754 - DAT_544a075c) * *(float *)(&DAT_544984d8 + DAT_544a0714 * 4);
              _DAT_544a0780 =
                   (_DAT_544a0770 - DAT_544a0774) * _DAT_544a071c -
                   (_DAT_544a076c - DAT_544a0774) * _DAT_544a0718;
              _DAT_544a077c =
                   (_DAT_544a0770 - _DAT_544a076c) * *(float *)(&DAT_544984d8 + iVar19 * -4);
              _DAT_544a0778 =
                   (_DAT_544a076c - DAT_544a0774) * *(float *)(&DAT_544984d8 + DAT_544a0714 * 4);
              _DAT_544a0798 =
                   (_DAT_544a0788 - DAT_544a078c) * _DAT_544a071c -
                   (_DAT_544a0784 - DAT_544a078c) * _DAT_544a0718;
              _DAT_544a0794 =
                   (_DAT_544a0788 - _DAT_544a0784) * *(float *)(&DAT_544984d8 + iVar19 * -4);
              _DAT_544a0790 =
                   (_DAT_544a0784 - DAT_544a078c) * *(float *)(&DAT_544984d8 + DAT_544a0714 * 4);
              _DAT_544a0754 = DAT_544a075c;
              _DAT_544a076c = DAT_544a0774;
              _DAT_544a0784 = DAT_544a078c;
              DAT_544a0610 = (float *)(int)ROUND(DAT_544a075c * _DAT_544983b0);
              DAT_544a0618 = (float *)(int)ROUND(DAT_544a0774 * _DAT_544983b0);
              DAT_544a079c = CONCAT22((short)DAT_544a0618,(short)DAT_544a0610);
              DAT_544a0610 = (float *)(int)ROUND(_DAT_544a0760 * _DAT_544983b0);
              DAT_544a0618 = (float *)(int)ROUND(_DAT_544a0778 * _DAT_544983b0);
              _DAT_544a07a0 = CONCAT22((short)DAT_544a0618,(short)DAT_544a0610);
              if ((short)DAT_544a0610 < 0) {
                _DAT_544a07a0 = _DAT_544a07a0 + -0x10000;
              }
              DAT_544a0610 = (float *)(int)ROUND(_DAT_544a0764 * _DAT_544983b0);
              DAT_544a0618 = (float *)(int)ROUND(_DAT_544a077c * _DAT_544983b0);
              DAT_544a07a4 = CONCAT22((short)DAT_544a0618,(short)DAT_544a0610);
              if ((short)DAT_544a0610 < 0) {
                DAT_544a07a4 = DAT_544a07a4 + -0x10000;
              }
              DAT_544a0610 = (float *)(int)ROUND(_DAT_544a0768 * _DAT_544983b0);
              dVar9 = _DAT_544a0610;
              DAT_544a0618 = (float *)(int)ROUND(_DAT_544a0780 * _DAT_544983b0);
              _DAT_544a07b0 = CONCAT22((short)DAT_544a0618,(short)DAT_544a0610);
              if ((short)DAT_544a0610 < 0) {
                _DAT_544a07b0 = _DAT_544a07b0 + -0x10000;
              }
              fVar5 = pfVar15[2];
              DAT_544a0670 = (int)ROUND(_DAT_544983b4 * DAT_544a06c4[2]);
              DAT_544a06ec = (int)ROUND(_DAT_544983b4 * fVar5);
              fVar8 = DAT_544a06c4[2] - fVar5;
              _DAT_544a0678 =
                   (int)ROUND(_DAT_544983b4 *
                              ((pfVar17[2] - fVar5) * _DAT_544a071c - fVar8 * _DAT_544a0718));
              _DAT_544a0668 =
                   (int)ROUND(_DAT_544983b0 *
                              ((_DAT_544a072c - fVar7) * _DAT_544a071c -
                              (_DAT_544a0728 - fVar7) * _DAT_544a0718));
              _DAT_544a0698 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a0714 * 4));
              DAT_544a0680 = (int)ROUND(_DAT_544983b4 *
                                        fVar8 * *(float *)(&DAT_544984d8 + DAT_544a0714 * 4));
              _DAT_544a0660 =
                   (int)ROUND(_DAT_544983b0 *
                              (_DAT_544a0728 - fVar7) * *(float *)(&DAT_544984d8 + DAT_544a0714 * 4)
                             );
              _DAT_544a0658 = (double)(fVar7 + (float)_DAT_54498450);
              _DAT_544a06a0 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a070c * 4));
              DAT_544a0710 = -iVar19;
              DAT_544a06f8 = (int)ROUND(_DAT_544983b0 *
                                        (fVar3 - fVar4) * *(float *)(&DAT_544984d8 + iVar19 * -4));
              DAT_544a06f4 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar17[2] - DAT_544a06c4[2]) *
                                        *(float *)(&DAT_544984d8 + iVar19 * -4));
              DAT_544a0730 = (int)ROUND(_DAT_544983b0 *
                                        (_DAT_544a072c - _DAT_544a0728) *
                                        *(float *)(&DAT_544984d8 + iVar19 * -4));
              _DAT_544a0610 = dVar9;
              DAT_544a06c4 = pfVar15;
              FUN_544638bf();
              _DAT_544a06d8 = DAT_544a0680;
              DAT_544a079c = DAT_544a079c + _DAT_544a07a0;
              _DAT_544a0658 = (double)CONCAT44(DAT_544a0658_4,(int)DAT_544a0658 + _DAT_544a0660);
              _DAT_544a06dc = DAT_544a0714 + -1;
              _DAT_544a06d4 = extraout_EDX_02;
              if (_DAT_544a06dc != 0) {
                (*DAT_544a0724)();
                DAT_544a079c = DAT_544a079c + _DAT_544a07a0;
                _DAT_544a0658 = (double)CONCAT44(DAT_544a0658_4,(int)DAT_544a0658 + _DAT_544a0660);
              }
              _DAT_544a07a0 = DAT_544a07a4;
              _DAT_544a0660 = DAT_544a0730;
              _DAT_544a0698 = DAT_544a06f8;
              _DAT_544a06d8 = DAT_544a06f4;
              _DAT_544a06dc = DAT_544a0710;
              (*DAT_544a0724)();
              param_4 = DAT_544a06b0;
              pfVar12 = DAT_544a06c4;
            }
          }
        }
      }
      DAT_544a06c4 = pfVar12;
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


