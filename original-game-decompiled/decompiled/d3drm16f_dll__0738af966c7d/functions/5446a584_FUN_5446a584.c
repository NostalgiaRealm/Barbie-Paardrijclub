
/* ==== FUN_5446a584 @ 5446a584 ==== 
 * signature: undefined __stdcall FUN_5446a584(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5446a584-5446d2fb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446a584(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a2234 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a2238 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a2700 = *(int **)(param_1 + 0xd0);
    DAT_544a2750 = DAT_544a2700[0xc];
    DAT_544a2704 = *(undefined4 *)(*DAT_544a2700 + 0x2c);
    _DAT_544a270c = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a2710 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a2714 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a2718 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a27a4 = (&PTR_FUN_544a27a8)[_DAT_544a2718 + _DAT_544a2714 * 0xc];
    DAT_544a22f4 = FUN_5446d358;
    DAT_544a22f0 = FUN_5446d558;
    DAT_544a26fc = 0xffffffff;
    DAT_544a229c = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a22ac = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_544a2294 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_544a2280 = CONCAT22(DAT_544a2280_2,in_FPUControlWord);
    _DAT_544a2284 = _DAT_544a2280;
    _DAT_544a2280 = _DAT_544a2280 | 0xc00;
    do {
      uVar17 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar17 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a22f8 = (float *)((uVar17 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a2234 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a2238 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_544a22f8) * (pfVar10[1] - DAT_544a22f8[1]) <=
         (*pfVar10 - *DAT_544a22f8) * (pfVar13[1] - DAT_544a22f8[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a2204 = (double)(pfVar9[1] + _DAT_544a228c);
      _DAT_544a21f4 = (double)(DAT_544a22f8[1] + _DAT_544a228c);
      _DAT_544a21fc = (double)(pfVar14[1] + _DAT_544a228c);
      if ((DAT_544a21f4 != DAT_544a21fc) || (DAT_544a21fc != DAT_544a2204)) {
        if ((((int)DAT_544a21f4 < (int)DAT_544a21fc) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_544a22f8, pfVar12 = DAT_544a21fc, pfVar15 = pfVar9,
            pfVar16 = DAT_544a21f4, pfVar18 = DAT_544a2204, (int)DAT_544a2204 < (int)DAT_544a21fc))
           && ((pfVar10 = DAT_544a22f8, pfVar13 = pfVar9, pfVar12 = DAT_544a21f4, pfVar15 = pfVar14,
               pfVar16 = DAT_544a2204, pfVar18 = DAT_544a21fc,
               (int)DAT_544a2204 <= (int)DAT_544a21f4 && ((int)DAT_544a2204 <= (int)DAT_544a21fc))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_544a2204;
          pfVar15 = DAT_544a22f8;
          pfVar16 = DAT_544a21fc;
          pfVar18 = DAT_544a21f4;
        }
        DAT_544a227c = param_4;
        if (pfVar12 == pfVar18) {
          uVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_5446b093:
          fVar19 = (float10)*pfVar10;
          fVar20 = (float10)*pfVar9;
          if (fVar19 < fVar20) {
            if (uVar17 < 0xc) {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a2720 = pfVar10[6];
              _DAT_544a2724 = pfVar9[6];
              DAT_544a2728 = pfVar15[6];
              _DAT_544a2738 = pfVar10[7];
              _DAT_544a273c = pfVar9[7];
              DAT_544a2740 = pfVar15[7];
              if (_DAT_544a270c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2720 - _DAT_544a2724)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2728 - _DAT_544a2724) - (_DAT_544a2720 - _DAT_544a2724)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2728 - _DAT_544a2724));
                if (cVar11 == '\x06') {
                  if (DAT_544a2728 <= _DAT_544a2720) {
                    _DAT_544a2720 = _DAT_544a2720 - 1.0;
                  }
                  else {
                    _DAT_544a2720 = _DAT_544a2720 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a2724 <= DAT_544a2728) {
                    DAT_544a2728 = DAT_544a2728 - 1.0;
                  }
                  else {
                    DAT_544a2728 = DAT_544a2728 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a2720 <= _DAT_544a2724) {
                    _DAT_544a2724 = _DAT_544a2724 - 1.0;
                  }
                  else {
                    _DAT_544a2724 = _DAT_544a2724 + 1.0;
                  }
                }
              }
              if (_DAT_544a2710 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2738 - _DAT_544a273c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2740 - _DAT_544a273c) - (_DAT_544a2738 - _DAT_544a273c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2740 - _DAT_544a273c));
                if (cVar11 == '\x06') {
                  if (DAT_544a2740 <= _DAT_544a2738) {
                    _DAT_544a2738 = _DAT_544a2738 - 1.0;
                  }
                  else {
                    _DAT_544a2738 = _DAT_544a2738 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a273c <= DAT_544a2740) {
                    DAT_544a2740 = DAT_544a2740 - 1.0;
                  }
                  else {
                    DAT_544a2740 = DAT_544a2740 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a2738 <= _DAT_544a273c) {
                    _DAT_544a273c = _DAT_544a273c - 1.0;
                  }
                  else {
                    _DAT_544a273c = _DAT_544a273c + 1.0;
                  }
                }
              }
              _DAT_544a223c = (double)(pfVar10[2] + (float)_DAT_54499490);
              if (uVar17 != 1) {
                _DAT_544a272c =
                     (DAT_544a2728 - _DAT_544a2720) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              _DAT_544a2734 = (float)(((float10)_DAT_544a2724 - (float10)_DAT_544a2720) * fVar22);
              if (uVar17 != 1) {
                _DAT_544a2744 =
                     (DAT_544a2740 - _DAT_544a2738) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              _DAT_544a274c = (float)(((float10)_DAT_544a273c - (float10)_DAT_544a2738) * fVar22);
              DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a2720 * _DAT_544993b0);
              DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2738 * _DAT_544993b0);
              DAT_544a2788 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
              DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a272c * _DAT_544993b0);
              DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2744 * _DAT_544993b0);
              _DAT_544a278c = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
              if ((short)DAT_544a21f4 < 0) {
                _DAT_544a278c = _DAT_544a278c + -0x10000;
              }
              DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a2734 * _DAT_544993b0);
              dVar8 = _DAT_544a21f4;
              DAT_544a21fc = (float *)(int)ROUND(_DAT_544a274c * _DAT_544993b0);
              _DAT_544a27a0 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
              if ((short)DAT_544a21f4 < 0) {
                _DAT_544a27a0 = _DAT_544a27a0 + -0x10000;
              }
              _DAT_544a21f4 = dVar8;
              DAT_544a22cc = pfVar12;
              DAT_544a2790 = _DAT_544a278c;
              fVar22 = (float10)FUN_5446a4f7(pfVar10,pfVar12);
              _DAT_544a2264 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a226c =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              DAT_544a224c = (int)ROUND(_DAT_544993b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a2244 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
              _DAT_544a220c = (double)((float10)_DAT_54499450 + fVar20);
              _DAT_544a225c = (double)((float10)_DAT_54499450 + fVar19);
              _DAT_544a22a4 = DAT_544a224c;
              _DAT_544a22a0 = extraout_EDX_01;
              _DAT_544a22a8 = uVar17;
              (*DAT_544a22f0)();
              param_4 = DAT_544a227c;
            }
            else {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a2720 = pfVar10[6];
              _DAT_544a2724 = pfVar9[6];
              DAT_544a2728 = pfVar15[6];
              _DAT_544a2738 = pfVar10[7];
              _DAT_544a273c = pfVar9[7];
              DAT_544a2740 = pfVar15[7];
              if (_DAT_544a270c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2720 - _DAT_544a2724)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2728 - _DAT_544a2724) - (_DAT_544a2720 - _DAT_544a2724)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2728 - _DAT_544a2724));
                if (cVar11 == '\x06') {
                  if (DAT_544a2728 <= _DAT_544a2720) {
                    _DAT_544a2720 = _DAT_544a2720 - 1.0;
                  }
                  else {
                    _DAT_544a2720 = _DAT_544a2720 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a2724 <= DAT_544a2728) {
                    DAT_544a2728 = DAT_544a2728 - 1.0;
                  }
                  else {
                    DAT_544a2728 = DAT_544a2728 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a2720 <= _DAT_544a2724) {
                    _DAT_544a2724 = _DAT_544a2724 - 1.0;
                  }
                  else {
                    _DAT_544a2724 = _DAT_544a2724 + 1.0;
                  }
                }
              }
              if (_DAT_544a2710 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2738 - _DAT_544a273c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2740 - _DAT_544a273c) - (_DAT_544a2738 - _DAT_544a273c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2740 - _DAT_544a273c));
                if (cVar11 == '\x06') {
                  if (DAT_544a2740 <= _DAT_544a2738) {
                    _DAT_544a2738 = _DAT_544a2738 - 1.0;
                  }
                  else {
                    _DAT_544a2738 = _DAT_544a2738 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a273c <= DAT_544a2740) {
                    DAT_544a2740 = DAT_544a2740 - 1.0;
                  }
                  else {
                    DAT_544a2740 = DAT_544a2740 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a2738 <= _DAT_544a273c) {
                    _DAT_544a273c = _DAT_544a273c - 1.0;
                  }
                  else {
                    _DAT_544a273c = _DAT_544a273c + 1.0;
                  }
                }
              }
              _DAT_544a2770 = pfVar10[3];
              _DAT_544a2774 = pfVar9[3];
              DAT_544a2778 = pfVar15[3];
              _DAT_544a2720 = _DAT_544a2770 * _DAT_544a2720;
              _DAT_544a2738 = _DAT_544a2770 * _DAT_544a2738;
              _DAT_544a2724 = _DAT_544a2774 * _DAT_544a2724;
              _DAT_544a273c = _DAT_544a2774 * _DAT_544a273c;
              DAT_544a2728 = DAT_544a2778 * DAT_544a2728;
              DAT_544a2740 = DAT_544a2778 * DAT_544a2740;
              _DAT_544a223c = (double)(pfVar10[2] + (float)_DAT_54499490);
              if (uVar17 != 1) {
                _DAT_544a272c =
                     (DAT_544a2728 - _DAT_544a2720) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a2724 - (float10)_DAT_544a2720) * fVar22;
              _DAT_544a2734 = (float)fVar21;
              _DAT_544a275c = (float)(fVar21 * (float10)_DAT_544993c0);
              if (uVar17 != 1) {
                _DAT_544a2744 =
                     (DAT_544a2740 - _DAT_544a2738) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a273c - (float10)_DAT_544a2738) * fVar22;
              _DAT_544a274c = (float)fVar21;
              _DAT_544a2760 = (float)(fVar21 * (float10)_DAT_544993c0);
              if (uVar17 != 1) {
                _DAT_544a277c =
                     (DAT_544a2778 - _DAT_544a2770) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              fVar22 = ((float10)_DAT_544a2774 - (float10)_DAT_544a2770) * fVar22;
              _DAT_544a2784 = (float)fVar22;
              _DAT_544a2764 = (float)(fVar22 * (float10)_DAT_544993c0);
              DAT_544a22cc = pfVar12;
              fVar22 = (float10)FUN_5446a4f7(pfVar10,pfVar12);
              _DAT_544a2264 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a226c =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              DAT_544a224c = (int)ROUND(_DAT_544993b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a2244 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
              _DAT_544a220c = (double)((float10)_DAT_54499450 + fVar20);
              _DAT_544a225c = (double)((float10)_DAT_54499450 + fVar19);
              _DAT_544a22a4 = DAT_544a224c;
              _DAT_544a22a0 = extraout_EDX_02;
              _DAT_544a22a8 = uVar17;
              (*DAT_544a22f4)();
              param_4 = DAT_544a227c;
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
                _DAT_544a2720 = pfVar13[6];
                _DAT_544a2724 = pfVar15[6];
                DAT_544a2728 = pfVar10[6];
                _DAT_544a2738 = pfVar13[7];
                _DAT_544a273c = pfVar15[7];
                DAT_544a2740 = pfVar10[7];
                if (_DAT_544a270c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2720 - _DAT_544a2724)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2728 - _DAT_544a2724) - (_DAT_544a2720 - _DAT_544a2724)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2728 - _DAT_544a2724));
                  if (cVar11 == '\x06') {
                    if (DAT_544a2728 <= _DAT_544a2720) {
                      _DAT_544a2720 = _DAT_544a2720 - 1.0;
                    }
                    else {
                      _DAT_544a2720 = _DAT_544a2720 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a2724 <= DAT_544a2728) {
                      DAT_544a2728 = DAT_544a2728 - 1.0;
                    }
                    else {
                      DAT_544a2728 = DAT_544a2728 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a2720 <= _DAT_544a2724) {
                      _DAT_544a2724 = _DAT_544a2724 - 1.0;
                    }
                    else {
                      _DAT_544a2724 = _DAT_544a2724 + 1.0;
                    }
                  }
                }
                if (_DAT_544a2710 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2738 - _DAT_544a273c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2740 - _DAT_544a273c) - (_DAT_544a2738 - _DAT_544a273c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2740 - _DAT_544a273c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a2740 <= _DAT_544a2738) {
                      _DAT_544a2738 = _DAT_544a2738 - 1.0;
                    }
                    else {
                      _DAT_544a2738 = _DAT_544a2738 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a273c <= DAT_544a2740) {
                      DAT_544a2740 = DAT_544a2740 - 1.0;
                    }
                    else {
                      DAT_544a2740 = DAT_544a2740 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a2738 <= _DAT_544a273c) {
                      _DAT_544a273c = _DAT_544a273c - 1.0;
                    }
                    else {
                      _DAT_544a273c = _DAT_544a273c + 1.0;
                    }
                  }
                }
                DAT_544a22b8 = (int)ROUND(_DAT_544993b4 * pfVar10[2]);
                _DAT_544a223c = (double)(pfVar13[2] + (float)_DAT_54499490);
                if (uVar17 != 1) {
                  _DAT_544a272c =
                       (_DAT_544a2720 - DAT_544a2728) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                _DAT_544a2734 = (float)(((float10)_DAT_544a2724 - (float10)_DAT_544a2720) * fVar22);
                if (uVar17 != 1) {
                  _DAT_544a2744 =
                       (_DAT_544a2738 - DAT_544a2740) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                _DAT_544a274c = (float)(((float10)_DAT_544a273c - (float10)_DAT_544a2738) * fVar22);
                _DAT_544a2720 = DAT_544a2728;
                _DAT_544a2738 = DAT_544a2740;
                DAT_544a21f4 = (float *)(int)ROUND(DAT_544a2728 * _DAT_544993b0);
                DAT_544a21fc = (float *)(int)ROUND(DAT_544a2740 * _DAT_544993b0);
                DAT_544a2788 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a272c * _DAT_544993b0);
                DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2744 * _DAT_544993b0);
                _DAT_544a278c = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  _DAT_544a278c = _DAT_544a278c + -0x10000;
                }
                DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a2734 * _DAT_544993b0);
                dVar8 = _DAT_544a21f4;
                DAT_544a21fc = (float *)(int)ROUND(_DAT_544a274c * _DAT_544993b0);
                _DAT_544a27a0 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  _DAT_544a27a0 = _DAT_544a27a0 + -0x10000;
                }
                _DAT_544a21f4 = dVar8;
                DAT_544a22cc = pfVar12;
                DAT_544a2790 = _DAT_544a278c;
                fVar22 = (float10)FUN_5446a4f7(pfVar13,pfVar12);
                fVar21 = (float10)*pfVar10;
                _DAT_544a2254 = (double)((float10)_DAT_54499450 + fVar21);
                _DAT_544a2264 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                _DAT_544a226c =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                DAT_544a224c = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * 4));
                _DAT_544a2244 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
                _DAT_544a220c = (double)((float10)_DAT_54499450 + fVar20);
                _DAT_544a225c = (double)((float10)_DAT_54499450 + fVar19);
                _DAT_544a22a4 = DAT_544a224c;
                _DAT_544a22a0 = extraout_EDX;
                _DAT_544a22a8 = uVar17;
                (*DAT_544a22f0)();
                param_4 = DAT_544a227c;
              }
              else {
                fVar22 = (float10)1 / (fVar20 - fVar19);
                _DAT_544a2720 = pfVar13[6];
                _DAT_544a2724 = pfVar15[6];
                DAT_544a2728 = pfVar10[6];
                _DAT_544a2738 = pfVar13[7];
                _DAT_544a273c = pfVar15[7];
                DAT_544a2740 = pfVar10[7];
                if (_DAT_544a270c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2720 - _DAT_544a2724)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2728 - _DAT_544a2724) - (_DAT_544a2720 - _DAT_544a2724)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2728 - _DAT_544a2724));
                  if (cVar11 == '\x06') {
                    if (DAT_544a2728 <= _DAT_544a2720) {
                      _DAT_544a2720 = _DAT_544a2720 - 1.0;
                    }
                    else {
                      _DAT_544a2720 = _DAT_544a2720 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a2724 <= DAT_544a2728) {
                      DAT_544a2728 = DAT_544a2728 - 1.0;
                    }
                    else {
                      DAT_544a2728 = DAT_544a2728 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a2720 <= _DAT_544a2724) {
                      _DAT_544a2724 = _DAT_544a2724 - 1.0;
                    }
                    else {
                      _DAT_544a2724 = _DAT_544a2724 + 1.0;
                    }
                  }
                }
                if (_DAT_544a2710 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2738 - _DAT_544a273c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2740 - _DAT_544a273c) - (_DAT_544a2738 - _DAT_544a273c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2740 - _DAT_544a273c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a2740 <= _DAT_544a2738) {
                      _DAT_544a2738 = _DAT_544a2738 - 1.0;
                    }
                    else {
                      _DAT_544a2738 = _DAT_544a2738 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a273c <= DAT_544a2740) {
                      DAT_544a2740 = DAT_544a2740 - 1.0;
                    }
                    else {
                      DAT_544a2740 = DAT_544a2740 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a2738 <= _DAT_544a273c) {
                      _DAT_544a273c = _DAT_544a273c - 1.0;
                    }
                    else {
                      _DAT_544a273c = _DAT_544a273c + 1.0;
                    }
                  }
                }
                fVar5 = pfVar13[3];
                _DAT_544a2774 = pfVar15[3];
                _DAT_544a2770 = pfVar10[3];
                fVar2 = fVar5 * _DAT_544a2720;
                fVar3 = fVar5 * _DAT_544a2738;
                _DAT_544a2724 = _DAT_544a2774 * _DAT_544a2724;
                _DAT_544a273c = _DAT_544a2774 * _DAT_544a273c;
                _DAT_544a2720 = _DAT_544a2770 * DAT_544a2728;
                _DAT_544a2738 = _DAT_544a2770 * DAT_544a2740;
                DAT_544a22b8 = (int)ROUND(_DAT_544993b4 * pfVar10[2]);
                _DAT_544a223c = (double)(pfVar13[2] + (float)_DAT_54499490);
                if (uVar17 != 1) {
                  _DAT_544a272c = (fVar2 - _DAT_544a2720) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a2724 - (float10)fVar2) * fVar22;
                _DAT_544a2734 = (float)fVar21;
                _DAT_544a275c = (float)(fVar21 * (float10)_DAT_544993c0);
                if (uVar17 != 1) {
                  _DAT_544a2744 = (fVar3 - _DAT_544a2738) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a273c - (float10)fVar3) * fVar22;
                _DAT_544a274c = (float)fVar21;
                _DAT_544a2760 = (float)(fVar21 * (float10)_DAT_544993c0);
                if (uVar17 != 1) {
                  _DAT_544a277c = (fVar5 - _DAT_544a2770) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                fVar22 = ((float10)_DAT_544a2774 - (float10)fVar5) * fVar22;
                _DAT_544a2784 = (float)fVar22;
                _DAT_544a2764 = (float)(fVar22 * (float10)_DAT_544993c0);
                DAT_544a22cc = pfVar12;
                DAT_544a2728 = _DAT_544a2720;
                DAT_544a2740 = _DAT_544a2738;
                DAT_544a2778 = _DAT_544a2770;
                fVar22 = (float10)FUN_5446a4f7(pfVar13,pfVar12);
                fVar21 = (float10)*pfVar10;
                _DAT_544a2254 = (double)((float10)_DAT_54499450 + fVar21);
                _DAT_544a2264 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                _DAT_544a226c =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                DAT_544a224c = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * 4));
                _DAT_544a2244 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
                _DAT_544a220c = (double)((float10)_DAT_54499450 + fVar20);
                _DAT_544a225c = (double)((float10)_DAT_54499450 + fVar19);
                _DAT_544a22a4 = DAT_544a224c;
                _DAT_544a22a0 = extraout_EDX_00;
                _DAT_544a22a8 = uVar17;
                (*DAT_544a22f4)();
                param_4 = DAT_544a227c;
              }
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            uVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_5446b093;
          }
          DAT_544a22c8 = pfVar12;
          DAT_544a22cc = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a22e0 = (int)pfVar16 - (int)pfVar12;
            DAT_544a22d8 = (int)pfVar18 - (int)pfVar12;
            DAT_544a22dc = DAT_544a22e0 - DAT_544a22d8;
            fVar4 = (float)DAT_544a22e0 * (fVar2 - fVar5) - (float)DAT_544a22d8 * (fVar3 - fVar5);
            if (0.0 <= fVar4) {
              _DAT_544a2254 = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a220c = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a225c = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar4) || (0x18 < DAT_544a22e0)) {
                _DAT_544a22e4 = (float)DAT_544a22d8 * (1.0 / fVar4);
                _DAT_544a22e8 = (float)DAT_544a22e0 * (1.0 / fVar4);
                _DAT_544a2720 = pfVar13[6];
                _DAT_544a2724 = pfVar15[6];
                DAT_544a2728 = pfVar10[6];
                _DAT_544a2738 = pfVar13[7];
                _DAT_544a273c = pfVar15[7];
                DAT_544a2740 = pfVar10[7];
                if (_DAT_544a270c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2720 - _DAT_544a2724)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2728 - _DAT_544a2724) - (_DAT_544a2720 - _DAT_544a2724)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2728 - _DAT_544a2724));
                  if (cVar11 == '\x06') {
                    if (DAT_544a2728 <= _DAT_544a2720) {
                      _DAT_544a2720 = _DAT_544a2720 - 1.0;
                    }
                    else {
                      _DAT_544a2720 = _DAT_544a2720 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a2724 <= DAT_544a2728) {
                      DAT_544a2728 = DAT_544a2728 - 1.0;
                    }
                    else {
                      DAT_544a2728 = DAT_544a2728 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a2720 <= _DAT_544a2724) {
                      _DAT_544a2724 = _DAT_544a2724 - 1.0;
                    }
                    else {
                      _DAT_544a2724 = _DAT_544a2724 + 1.0;
                    }
                  }
                }
                if (_DAT_544a2710 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2738 - _DAT_544a273c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2740 - _DAT_544a273c) - (_DAT_544a2738 - _DAT_544a273c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2740 - _DAT_544a273c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a2740 <= _DAT_544a2738) {
                      _DAT_544a2738 = _DAT_544a2738 - 1.0;
                    }
                    else {
                      _DAT_544a2738 = _DAT_544a2738 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a273c <= DAT_544a2740) {
                      DAT_544a2740 = DAT_544a2740 - 1.0;
                    }
                    else {
                      DAT_544a2740 = DAT_544a2740 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a2738 <= _DAT_544a273c) {
                      _DAT_544a273c = _DAT_544a273c - 1.0;
                    }
                    else {
                      _DAT_544a273c = _DAT_544a273c + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a2774 = pfVar15[3];
                _DAT_544a2770 = pfVar10[3];
                _DAT_544a272c = fVar4 * _DAT_544a2720;
                _DAT_544a2744 = fVar4 * _DAT_544a2738;
                _DAT_544a2724 = _DAT_544a2774 * _DAT_544a2724;
                _DAT_544a273c = _DAT_544a2774 * _DAT_544a273c;
                _DAT_544a2720 = _DAT_544a2770 * DAT_544a2728;
                _DAT_544a2738 = _DAT_544a2770 * DAT_544a2740;
                _DAT_544a272c = _DAT_544a272c - _DAT_544a2720;
                _DAT_544a2734 =
                     (_DAT_544a2724 - _DAT_544a2720) * _DAT_544a22e8 - _DAT_544a272c * _DAT_544a22e4
                ;
                _DAT_544a275c = _DAT_544a2734 * _DAT_544993c0;
                _DAT_544a272c = _DAT_544a272c * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4);
                _DAT_544a2744 = _DAT_544a2744 - _DAT_544a2738;
                _DAT_544a274c =
                     (_DAT_544a273c - _DAT_544a2738) * _DAT_544a22e8 - _DAT_544a2744 * _DAT_544a22e4
                ;
                _DAT_544a2760 = _DAT_544a274c * _DAT_544993c0;
                _DAT_544a2744 = _DAT_544a2744 * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4);
                _DAT_544a2784 =
                     (_DAT_544a2774 - _DAT_544a2770) * _DAT_544a22e8 -
                     (fVar4 - _DAT_544a2770) * _DAT_544a22e4;
                _DAT_544a2764 = _DAT_544a2784 * _DAT_544993c0;
                _DAT_544a277c =
                     (fVar4 - _DAT_544a2770) * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4);
                fVar4 = pfVar10[2];
                DAT_544a223c = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a22b8 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a2244 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a22e8 - fVar6 * _DAT_544a22e4));
                _DAT_544a2264 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4));
                DAT_544a224c = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4));
                _DAT_544a226c =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a22d8 * 4));
                DAT_544a2274 = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a22dc * 4));
                DAT_544a2728 = _DAT_544a2720;
                DAT_544a2730 = _DAT_544a272c;
                DAT_544a2740 = _DAT_544a2738;
                DAT_544a2748 = _DAT_544a2744;
                DAT_544a2778 = _DAT_544a2770;
                DAT_544a2780 = _DAT_544a277c;
                FUN_5446a4f7(pfVar13,pfVar12);
                _DAT_544a22a4 = DAT_544a224c;
                _DAT_544a2720 = _DAT_544a2720 + _DAT_544a272c;
                _DAT_544a2738 = _DAT_544a2738 + _DAT_544a2744;
                _DAT_544a2770 = _DAT_544a2770 + _DAT_544a277c;
                _DAT_544a2758 = _DAT_544a2758 + 1;
                _DAT_544a22a8 = DAT_544a22d8 + -1;
                _DAT_544a22a0 = extraout_EDX_04;
                if (_DAT_544a22a8 != 0) {
                  (*DAT_544a22f4)();
                  _DAT_544a2720 = _DAT_544a2720 + _DAT_544a272c;
                  _DAT_544a2738 = _DAT_544a2738 + _DAT_544a2744;
                  _DAT_544a2770 = _DAT_544a2770 + _DAT_544a277c;
                  _DAT_544a2758 = _DAT_544a2758 + 1;
                }
                _DAT_544a272c = DAT_544a2730;
                _DAT_544a2744 = DAT_544a2748;
                _DAT_544a277c = DAT_544a2780;
                _DAT_544a226c = DAT_544a2274;
                _DAT_544a22a8 = DAT_544a22dc;
                (*DAT_544a22f4)();
                param_4 = DAT_544a227c;
              }
              else {
                _DAT_544a22e4 = (float)DAT_544a22d8 * (1.0 / fVar4);
                _DAT_544a22e8 = (float)DAT_544a22e0 * (1.0 / fVar4);
                _DAT_544a2720 = pfVar13[6];
                _DAT_544a2724 = pfVar15[6];
                DAT_544a2728 = pfVar10[6];
                _DAT_544a2738 = pfVar13[7];
                _DAT_544a273c = pfVar15[7];
                DAT_544a2740 = pfVar10[7];
                if (_DAT_544a270c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2720 - _DAT_544a2724)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2728 - _DAT_544a2724) - (_DAT_544a2720 - _DAT_544a2724)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2728 - _DAT_544a2724));
                  if (cVar11 == '\x06') {
                    if (DAT_544a2728 <= _DAT_544a2720) {
                      _DAT_544a2720 = _DAT_544a2720 - 1.0;
                    }
                    else {
                      _DAT_544a2720 = _DAT_544a2720 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a2724 <= DAT_544a2728) {
                      DAT_544a2728 = DAT_544a2728 - 1.0;
                    }
                    else {
                      DAT_544a2728 = DAT_544a2728 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a2720 <= _DAT_544a2724) {
                      _DAT_544a2724 = _DAT_544a2724 - 1.0;
                    }
                    else {
                      _DAT_544a2724 = _DAT_544a2724 + 1.0;
                    }
                  }
                }
                if (_DAT_544a2710 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2738 - _DAT_544a273c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2740 - _DAT_544a273c) - (_DAT_544a2738 - _DAT_544a273c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2740 - _DAT_544a273c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a2740 <= _DAT_544a2738) {
                      _DAT_544a2738 = _DAT_544a2738 - 1.0;
                    }
                    else {
                      _DAT_544a2738 = _DAT_544a2738 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a273c <= DAT_544a2740) {
                      DAT_544a2740 = DAT_544a2740 - 1.0;
                    }
                    else {
                      DAT_544a2740 = DAT_544a2740 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a2738 <= _DAT_544a273c) {
                      _DAT_544a273c = _DAT_544a273c - 1.0;
                    }
                    else {
                      _DAT_544a273c = _DAT_544a273c + 1.0;
                    }
                  }
                }
                _DAT_544a2734 =
                     (_DAT_544a2724 - DAT_544a2728) * _DAT_544a22e8 -
                     (_DAT_544a2720 - DAT_544a2728) * _DAT_544a22e4;
                _DAT_544a272c =
                     (_DAT_544a2720 - DAT_544a2728) * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4);
                _DAT_544a274c =
                     (_DAT_544a273c - DAT_544a2740) * _DAT_544a22e8 -
                     (_DAT_544a2738 - DAT_544a2740) * _DAT_544a22e4;
                _DAT_544a2744 =
                     (_DAT_544a2738 - DAT_544a2740) * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4);
                _DAT_544a2784 =
                     (_DAT_544a2774 - DAT_544a2778) * _DAT_544a22e8 -
                     (_DAT_544a2770 - DAT_544a2778) * _DAT_544a22e4;
                _DAT_544a277c =
                     (_DAT_544a2770 - DAT_544a2778) * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4);
                _DAT_544a2720 = DAT_544a2728;
                _DAT_544a2738 = DAT_544a2740;
                _DAT_544a2770 = DAT_544a2778;
                DAT_544a21f4 = (float *)(int)ROUND(DAT_544a2728 * _DAT_544993b0);
                DAT_544a21fc = (float *)(int)ROUND(DAT_544a2740 * _DAT_544993b0);
                DAT_544a2788 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a272c * _DAT_544993b0);
                DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2744 * _DAT_544993b0);
                _DAT_544a278c = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  _DAT_544a278c = _DAT_544a278c + -0x10000;
                }
                DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a2734 * _DAT_544993b0);
                dVar8 = _DAT_544a21f4;
                DAT_544a21fc = (float *)(int)ROUND(_DAT_544a274c * _DAT_544993b0);
                _DAT_544a27a0 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  _DAT_544a27a0 = _DAT_544a27a0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a223c = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a22b8 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a2244 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a22e8 - fVar6 * _DAT_544a22e4));
                _DAT_544a2264 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4));
                DAT_544a224c = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4));
                _DAT_544a226c =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a22d8 * 4));
                DAT_544a2274 = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a22dc * 4));
                _DAT_544a21f4 = dVar8;
                DAT_544a2730 = _DAT_544a272c;
                DAT_544a2748 = _DAT_544a2744;
                DAT_544a2780 = _DAT_544a277c;
                DAT_544a2790 = _DAT_544a278c;
                FUN_5446a4f7(pfVar13,pfVar12);
                _DAT_544a22a4 = DAT_544a224c;
                DAT_544a2788 = DAT_544a2788 + _DAT_544a278c;
                _DAT_544a2758 = _DAT_544a2758 + 1;
                _DAT_544a22a8 = DAT_544a22d8 + -1;
                _DAT_544a22a0 = extraout_EDX_03;
                if (_DAT_544a22a8 != 0) {
                  (*DAT_544a22f0)();
                  DAT_544a2788 = DAT_544a2788 + _DAT_544a278c;
                  _DAT_544a2758 = _DAT_544a2758 + 1;
                }
                _DAT_544a278c = DAT_544a2790;
                _DAT_544a226c = DAT_544a2274;
                _DAT_544a22a8 = DAT_544a22dc;
                (*DAT_544a22f0)();
                param_4 = DAT_544a227c;
              }
            }
          }
          else {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a22e0 = (int)pfVar16 - (int)pfVar12;
            DAT_544a22d8 = (int)pfVar18 - (int)pfVar12;
            uVar17 = DAT_544a22e0 - DAT_544a22d8;
            fVar4 = (float)DAT_544a22e0 * (fVar2 - fVar5) - (float)DAT_544a22d8 * (fVar3 - fVar5);
            DAT_544a22dc = uVar17;
            if (0.0 <= fVar4) {
              _DAT_544a2254 = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a220c = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a225c = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar4) || (0x18 < DAT_544a22d8)) {
                _DAT_544a22e4 = (float)DAT_544a22d8 * (1.0 / fVar4);
                _DAT_544a22e8 = (float)DAT_544a22e0 * (1.0 / fVar4);
                _DAT_544a2720 = pfVar13[6];
                _DAT_544a2724 = pfVar15[6];
                DAT_544a2728 = pfVar10[6];
                _DAT_544a2738 = pfVar13[7];
                _DAT_544a273c = pfVar15[7];
                DAT_544a2740 = pfVar10[7];
                if (_DAT_544a270c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2720 - _DAT_544a2724)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2728 - _DAT_544a2724) - (_DAT_544a2720 - _DAT_544a2724)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2728 - _DAT_544a2724));
                  if (cVar11 == '\x06') {
                    if (DAT_544a2728 <= _DAT_544a2720) {
                      _DAT_544a2720 = _DAT_544a2720 - 1.0;
                    }
                    else {
                      _DAT_544a2720 = _DAT_544a2720 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a2724 <= DAT_544a2728) {
                      DAT_544a2728 = DAT_544a2728 - 1.0;
                    }
                    else {
                      DAT_544a2728 = DAT_544a2728 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a2720 <= _DAT_544a2724) {
                      _DAT_544a2724 = _DAT_544a2724 - 1.0;
                    }
                    else {
                      _DAT_544a2724 = _DAT_544a2724 + 1.0;
                    }
                  }
                }
                if (_DAT_544a2710 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2738 - _DAT_544a273c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2740 - _DAT_544a273c) - (_DAT_544a2738 - _DAT_544a273c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2740 - _DAT_544a273c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a2740 <= _DAT_544a2738) {
                      _DAT_544a2738 = _DAT_544a2738 - 1.0;
                    }
                    else {
                      _DAT_544a2738 = _DAT_544a2738 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a273c <= DAT_544a2740) {
                      DAT_544a2740 = DAT_544a2740 - 1.0;
                    }
                    else {
                      DAT_544a2740 = DAT_544a2740 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a2738 <= _DAT_544a273c) {
                      _DAT_544a273c = _DAT_544a273c - 1.0;
                    }
                    else {
                      _DAT_544a273c = _DAT_544a273c + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a2774 = pfVar15[3];
                _DAT_544a2770 = pfVar10[3];
                fVar6 = fVar4 * _DAT_544a2720;
                fVar7 = fVar4 * _DAT_544a2738;
                _DAT_544a2724 = _DAT_544a2774 * _DAT_544a2724;
                _DAT_544a273c = _DAT_544a2774 * _DAT_544a273c;
                _DAT_544a2720 = _DAT_544a2770 * DAT_544a2728;
                _DAT_544a2738 = _DAT_544a2770 * DAT_544a2740;
                _DAT_544a272c = fVar6 - _DAT_544a2720;
                _DAT_544a2734 =
                     (_DAT_544a2724 - _DAT_544a2720) * _DAT_544a22e8 - _DAT_544a272c * _DAT_544a22e4
                ;
                _DAT_544a275c = _DAT_544a2734 * _DAT_544993c0;
                DAT_544a2730 = (_DAT_544a2724 - fVar6) * *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a272c = _DAT_544a272c * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4);
                _DAT_544a2744 = fVar7 - _DAT_544a2738;
                _DAT_544a274c =
                     (_DAT_544a273c - _DAT_544a2738) * _DAT_544a22e8 - _DAT_544a2744 * _DAT_544a22e4
                ;
                _DAT_544a2760 = _DAT_544a274c * _DAT_544993c0;
                DAT_544a2748 = (_DAT_544a273c - fVar7) * *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a2744 = _DAT_544a2744 * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4);
                _DAT_544a2784 =
                     (_DAT_544a2774 - _DAT_544a2770) * _DAT_544a22e8 -
                     (fVar4 - _DAT_544a2770) * _DAT_544a22e4;
                _DAT_544a2764 = _DAT_544a2784 * _DAT_544993c0;
                DAT_544a2780 = (_DAT_544a2774 - fVar4) * *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a277c =
                     (fVar4 - _DAT_544a2770) * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4);
                fVar4 = pfVar10[2];
                DAT_544a223c = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a22b8 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a2244 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a22e8 - fVar6 * _DAT_544a22e4));
                _DAT_544a2264 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4));
                DAT_544a224c = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4));
                _DAT_544a226c =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a22d8 * 4));
                DAT_544a22dc = -uVar17;
                DAT_544a22c4 = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar17 * -4))
                ;
                DAT_544a22c0 = (int)ROUND(_DAT_544993b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * -4));
                DAT_544a2728 = _DAT_544a2720;
                DAT_544a2740 = _DAT_544a2738;
                DAT_544a2778 = _DAT_544a2770;
                FUN_5446a4f7(pfVar13,pfVar12);
                _DAT_544a22a4 = DAT_544a224c;
                _DAT_544a2720 = _DAT_544a2720 + _DAT_544a272c;
                _DAT_544a2738 = _DAT_544a2738 + _DAT_544a2744;
                _DAT_544a2770 = _DAT_544a2770 + _DAT_544a277c;
                _DAT_544a2758 = _DAT_544a2758 + 1;
                _DAT_544a22a8 = DAT_544a22e0 + -1;
                _DAT_544a22a0 = extraout_EDX_06;
                if (_DAT_544a22a8 != 0) {
                  (*DAT_544a22f4)();
                  _DAT_544a2720 = _DAT_544a2720 + _DAT_544a272c;
                  _DAT_544a2738 = _DAT_544a2738 + _DAT_544a2744;
                  _DAT_544a2770 = _DAT_544a2770 + _DAT_544a277c;
                  _DAT_544a2758 = _DAT_544a2758 + 1;
                }
                _DAT_544a272c = DAT_544a2730;
                _DAT_544a2744 = DAT_544a2748;
                _DAT_544a277c = DAT_544a2780;
                _DAT_544a2264 = DAT_544a22c4;
                _DAT_544a22a4 = DAT_544a22c0;
                _DAT_544a22a8 = DAT_544a22dc;
                (*DAT_544a22f4)();
                param_4 = DAT_544a227c;
              }
              else {
                _DAT_544a22e4 = (float)DAT_544a22d8 * (1.0 / fVar4);
                _DAT_544a22e8 = (float)DAT_544a22e0 * (1.0 / fVar4);
                _DAT_544a2720 = pfVar13[6];
                _DAT_544a2724 = pfVar15[6];
                DAT_544a2728 = pfVar10[6];
                _DAT_544a2738 = pfVar13[7];
                _DAT_544a273c = pfVar15[7];
                DAT_544a2740 = pfVar10[7];
                if (_DAT_544a270c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2720 - _DAT_544a2724)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2728 - _DAT_544a2724) - (_DAT_544a2720 - _DAT_544a2724)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2728 - _DAT_544a2724));
                  if (cVar11 == '\x06') {
                    if (DAT_544a2728 <= _DAT_544a2720) {
                      _DAT_544a2720 = _DAT_544a2720 - 1.0;
                    }
                    else {
                      _DAT_544a2720 = _DAT_544a2720 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a2724 <= DAT_544a2728) {
                      DAT_544a2728 = DAT_544a2728 - 1.0;
                    }
                    else {
                      DAT_544a2728 = DAT_544a2728 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a2720 <= _DAT_544a2724) {
                      _DAT_544a2724 = _DAT_544a2724 - 1.0;
                    }
                    else {
                      _DAT_544a2724 = _DAT_544a2724 + 1.0;
                    }
                  }
                }
                if (_DAT_544a2710 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a2738 - _DAT_544a273c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a2740 - _DAT_544a273c) - (_DAT_544a2738 - _DAT_544a273c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2740 - _DAT_544a273c));
                  if (cVar11 == '\x06') {
                    if (DAT_544a2740 <= _DAT_544a2738) {
                      _DAT_544a2738 = _DAT_544a2738 - 1.0;
                    }
                    else {
                      _DAT_544a2738 = _DAT_544a2738 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a273c <= DAT_544a2740) {
                      DAT_544a2740 = DAT_544a2740 - 1.0;
                    }
                    else {
                      DAT_544a2740 = DAT_544a2740 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a2738 <= _DAT_544a273c) {
                      _DAT_544a273c = _DAT_544a273c - 1.0;
                    }
                    else {
                      _DAT_544a273c = _DAT_544a273c + 1.0;
                    }
                  }
                }
                _DAT_544a2734 =
                     (_DAT_544a2724 - DAT_544a2728) * _DAT_544a22e8 -
                     (_DAT_544a2720 - DAT_544a2728) * _DAT_544a22e4;
                DAT_544a2730 = (_DAT_544a2724 - _DAT_544a2720) *
                               *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a272c =
                     (_DAT_544a2720 - DAT_544a2728) * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4);
                _DAT_544a274c =
                     (_DAT_544a273c - DAT_544a2740) * _DAT_544a22e8 -
                     (_DAT_544a2738 - DAT_544a2740) * _DAT_544a22e4;
                DAT_544a2748 = (_DAT_544a273c - _DAT_544a2738) *
                               *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a2744 =
                     (_DAT_544a2738 - DAT_544a2740) * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4);
                _DAT_544a2784 =
                     (_DAT_544a2774 - DAT_544a2778) * _DAT_544a22e8 -
                     (_DAT_544a2770 - DAT_544a2778) * _DAT_544a22e4;
                DAT_544a2780 = (_DAT_544a2774 - _DAT_544a2770) *
                               *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a277c =
                     (_DAT_544a2770 - DAT_544a2778) * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4);
                _DAT_544a2720 = DAT_544a2728;
                _DAT_544a2738 = DAT_544a2740;
                _DAT_544a2770 = DAT_544a2778;
                DAT_544a21f4 = (float *)(int)ROUND(DAT_544a2728 * _DAT_544993b0);
                DAT_544a21fc = (float *)(int)ROUND(DAT_544a2740 * _DAT_544993b0);
                DAT_544a2788 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a272c * _DAT_544993b0);
                DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2744 * _DAT_544993b0);
                _DAT_544a278c = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  _DAT_544a278c = _DAT_544a278c + -0x10000;
                }
                DAT_544a21f4 = (float *)(int)ROUND(DAT_544a2730 * _DAT_544993b0);
                DAT_544a21fc = (float *)(int)ROUND(DAT_544a2748 * _DAT_544993b0);
                DAT_544a2790 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  DAT_544a2790 = DAT_544a2790 + -0x10000;
                }
                DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a2734 * _DAT_544993b0);
                dVar8 = _DAT_544a21f4;
                DAT_544a21fc = (float *)(int)ROUND(_DAT_544a274c * _DAT_544993b0);
                _DAT_544a27a0 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  _DAT_544a27a0 = _DAT_544a27a0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a223c = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a22b8 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                _DAT_544a2244 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar15[2] - fVar4) * _DAT_544a22e8 - fVar6 * _DAT_544a22e4));
                _DAT_544a2264 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4));
                DAT_544a224c = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a22e0 * 4));
                _DAT_544a226c =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a22d8 * 4));
                DAT_544a22dc = -uVar17;
                DAT_544a22c4 = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar17 * -4))
                ;
                DAT_544a22c0 = (int)ROUND(_DAT_544993b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * -4));
                _DAT_544a21f4 = dVar8;
                FUN_5446a4f7(pfVar13,pfVar12);
                _DAT_544a22a4 = DAT_544a224c;
                DAT_544a2788 = DAT_544a2788 + _DAT_544a278c;
                _DAT_544a2758 = _DAT_544a2758 + 1;
                _DAT_544a22a8 = DAT_544a22e0 + -1;
                _DAT_544a22a0 = extraout_EDX_05;
                if (_DAT_544a22a8 != 0) {
                  (*DAT_544a22f0)();
                  DAT_544a2788 = DAT_544a2788 + _DAT_544a278c;
                  _DAT_544a2758 = _DAT_544a2758 + 1;
                }
                _DAT_544a278c = DAT_544a2790;
                _DAT_544a2264 = DAT_544a22c4;
                _DAT_544a22a4 = DAT_544a22c0;
                _DAT_544a22a8 = DAT_544a22dc;
                (*DAT_544a22f0)();
                param_4 = DAT_544a227c;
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


