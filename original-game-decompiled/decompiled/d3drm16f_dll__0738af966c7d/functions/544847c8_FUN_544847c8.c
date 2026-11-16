
/* ==== FUN_544847c8 @ 544847c8 ==== 
 * signature: undefined __stdcall FUN_544847c8(int param_1, int param_2, int param_3, uint * param_4)
 * body: 544847c8-54487577
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_544847c8(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a513c = (code *)0x544875ce;
    DAT_544a5080 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a5084 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a554c = *(int **)(param_1 + 0xd0);
    DAT_544a5550 = *(undefined4 *)(*DAT_544a554c + 0x2c);
    _DAT_544a5558 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a555c = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a5560 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a5564 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a55e4 = (code *)(&PTR_FUN_544a55e8)[_DAT_544a5564 + _DAT_544a5560 * 0xc];
    if (DAT_544a55e4 == FUN_544845b7) {
      DAT_544a513c = FUN_544879f9;
    }
    else if (DAT_544a55e4 == FUN_54484559) {
      DAT_544a513c = (code *)0x54488076;
    }
    else if (DAT_544a55e4 == FUN_544844e8) {
      DAT_544a513c = (code *)0x544884a3;
    }
    else {
      if (DAT_544a55e4 == FUN_544843f8) {
        DAT_544a513c = (code *)0x544888d2;
      }
      if (DAT_544a55e4 == FUN_54484380) {
        DAT_544a513c = (code *)0x54488d01;
      }
    }
    DAT_544a5140 = DAT_544a513c;
    DAT_544a513c = FUN_5448910c;
    DAT_544a5548 = 0xffffffff;
    DAT_544a50e8 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a50f8 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a50fc = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a50e0 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a50e4 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    DAT_544a50cc = CONCAT22(DAT_544a50cc._2_2_,in_FPUControlWord);
    _DAT_544a50d0 = DAT_544a50cc;
    DAT_544a50cc = DAT_544a50cc | 0xc00;
    do {
      uVar17 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar17 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a5144 = (float *)((uVar17 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a5080 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a5084 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_544a5144) * (pfVar10[1] - DAT_544a5144[1]) <=
         (*pfVar10 - *DAT_544a5144) * (pfVar13[1] - DAT_544a5144[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a5050 = (double)(pfVar9[1] + _DAT_544a50d8);
      _DAT_544a5040 = (double)(DAT_544a5144[1] + _DAT_544a50d8);
      _DAT_544a5048 = (double)(pfVar14[1] + _DAT_544a50d8);
      if ((DAT_544a5040 != DAT_544a5048) || (DAT_544a5048 != DAT_544a5050)) {
        if ((((int)DAT_544a5040 < (int)DAT_544a5048) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_544a5144, pfVar12 = DAT_544a5048, pfVar15 = pfVar9,
            pfVar16 = DAT_544a5040, pfVar18 = DAT_544a5050, (int)DAT_544a5050 < (int)DAT_544a5048))
           && ((pfVar10 = DAT_544a5144, pfVar13 = pfVar9, pfVar12 = DAT_544a5040, pfVar15 = pfVar14,
               pfVar16 = DAT_544a5050, pfVar18 = DAT_544a5048,
               (int)DAT_544a5050 <= (int)DAT_544a5040 && ((int)DAT_544a5050 <= (int)DAT_544a5048))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_544a5050;
          pfVar15 = DAT_544a5144;
          pfVar16 = DAT_544a5048;
          pfVar18 = DAT_544a5040;
        }
        DAT_544a50c8 = param_4;
        if (pfVar12 == pfVar18) {
          uVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_5448533f:
          fVar19 = (float10)*pfVar10;
          fVar20 = (float10)*pfVar9;
          if (fVar19 < fVar20) {
            if (uVar17 < 0xc) {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a556c = pfVar10[6];
              _DAT_544a5570 = pfVar9[6];
              DAT_544a5574 = pfVar15[6];
              _DAT_544a5584 = pfVar10[7];
              _DAT_544a5588 = pfVar9[7];
              DAT_544a558c = pfVar15[7];
              if (_DAT_544a5558 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a556c - _DAT_544a5570)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a5574 - _DAT_544a5570) - (_DAT_544a556c - _DAT_544a5570)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5574 - _DAT_544a5570));
                if (cVar11 == '\x06') {
                  if (DAT_544a5574 <= _DAT_544a556c) {
                    _DAT_544a556c = _DAT_544a556c - 1.0;
                  }
                  else {
                    _DAT_544a556c = _DAT_544a556c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a5570 <= DAT_544a5574) {
                    DAT_544a5574 = DAT_544a5574 - 1.0;
                  }
                  else {
                    DAT_544a5574 = DAT_544a5574 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a556c <= _DAT_544a5570) {
                    _DAT_544a5570 = _DAT_544a5570 - 1.0;
                  }
                  else {
                    _DAT_544a5570 = _DAT_544a5570 + 1.0;
                  }
                }
              }
              if (_DAT_544a555c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5584 - _DAT_544a5588)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a558c - _DAT_544a5588) - (_DAT_544a5584 - _DAT_544a5588)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a558c - _DAT_544a5588));
                if (cVar11 == '\x06') {
                  if (DAT_544a558c <= _DAT_544a5584) {
                    _DAT_544a5584 = _DAT_544a5584 - 1.0;
                  }
                  else {
                    _DAT_544a5584 = _DAT_544a5584 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a5588 <= DAT_544a558c) {
                    DAT_544a558c = DAT_544a558c - 1.0;
                  }
                  else {
                    DAT_544a558c = DAT_544a558c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a5584 <= _DAT_544a5588) {
                    _DAT_544a5588 = _DAT_544a5588 - 1.0;
                  }
                  else {
                    _DAT_544a5588 = _DAT_544a5588 + 1.0;
                  }
                }
              }
              _DAT_544a5088 = (double)(pfVar10[2] + (float)_DAT_54499490);
              if (uVar17 != 1) {
                _DAT_544a5578 =
                     (DAT_544a5574 - _DAT_544a556c) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              _DAT_544a5580 = (float)(((float10)_DAT_544a5570 - (float10)_DAT_544a556c) * fVar22);
              if (uVar17 != 1) {
                _DAT_544a5590 =
                     (DAT_544a558c - _DAT_544a5584) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              _DAT_544a5598 = (float)(((float10)_DAT_544a5588 - (float10)_DAT_544a5584) * fVar22);
              DAT_544a5040 = (float *)(int)ROUND(_DAT_544a556c * _DAT_544993b0);
              DAT_544a5048 = (float *)(int)ROUND(_DAT_544a5584 * _DAT_544993b0);
              DAT_544a55c8 = CONCAT22((short)DAT_544a5048,(short)DAT_544a5040);
              DAT_544a5040 = (float *)(int)ROUND(_DAT_544a5578 * _DAT_544993b0);
              DAT_544a5048 = (float *)(int)ROUND(_DAT_544a5590 * _DAT_544993b0);
              _DAT_544a55cc = CONCAT22((short)DAT_544a5048,(short)DAT_544a5040);
              if ((short)DAT_544a5040 < 0) {
                _DAT_544a55cc = _DAT_544a55cc + -0x10000;
              }
              DAT_544a5040 = (float *)(int)ROUND(_DAT_544a5580 * _DAT_544993b0);
              dVar8 = _DAT_544a5040;
              DAT_544a5048 = (float *)(int)ROUND(_DAT_544a5598 * _DAT_544993b0);
              _DAT_544a55e0 = CONCAT22((short)DAT_544a5048,(short)DAT_544a5040);
              if ((short)DAT_544a5040 < 0) {
                _DAT_544a55e0 = _DAT_544a55e0 + -0x10000;
              }
              _DAT_544a5040 = dVar8;
              DAT_544a5118 = pfVar12;
              DAT_544a55d0 = _DAT_544a55cc;
              fVar22 = (float10)FUN_54484743();
              _DAT_544a50b0 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a50b8 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              DAT_544a5098 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar17 * 4));
              DAT_544a5090 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
              _DAT_544a5058 = (double)((float10)_DAT_54499450 + fVar20);
              _DAT_544a50a8 = (double)((float10)_DAT_54499450 + fVar19);
              _DAT_544a50f0 = DAT_544a5098;
              _DAT_544a50ec = extraout_EDX_01;
              _DAT_544a50f4 = uVar17;
              (*DAT_544a513c)();
              param_4 = DAT_544a50c8;
            }
            else {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a556c = pfVar10[6];
              _DAT_544a5570 = pfVar9[6];
              DAT_544a5574 = pfVar15[6];
              _DAT_544a5584 = pfVar10[7];
              _DAT_544a5588 = pfVar9[7];
              DAT_544a558c = pfVar15[7];
              if (_DAT_544a5558 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a556c - _DAT_544a5570)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a5574 - _DAT_544a5570) - (_DAT_544a556c - _DAT_544a5570)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5574 - _DAT_544a5570));
                if (cVar11 == '\x06') {
                  if (DAT_544a5574 <= _DAT_544a556c) {
                    _DAT_544a556c = _DAT_544a556c - 1.0;
                  }
                  else {
                    _DAT_544a556c = _DAT_544a556c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a5570 <= DAT_544a5574) {
                    DAT_544a5574 = DAT_544a5574 - 1.0;
                  }
                  else {
                    DAT_544a5574 = DAT_544a5574 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a556c <= _DAT_544a5570) {
                    _DAT_544a5570 = _DAT_544a5570 - 1.0;
                  }
                  else {
                    _DAT_544a5570 = _DAT_544a5570 + 1.0;
                  }
                }
              }
              if (_DAT_544a555c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5584 - _DAT_544a5588)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a558c - _DAT_544a5588) - (_DAT_544a5584 - _DAT_544a5588)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a558c - _DAT_544a5588));
                if (cVar11 == '\x06') {
                  if (DAT_544a558c <= _DAT_544a5584) {
                    _DAT_544a5584 = _DAT_544a5584 - 1.0;
                  }
                  else {
                    _DAT_544a5584 = _DAT_544a5584 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a5588 <= DAT_544a558c) {
                    DAT_544a558c = DAT_544a558c - 1.0;
                  }
                  else {
                    DAT_544a558c = DAT_544a558c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a5584 <= _DAT_544a5588) {
                    _DAT_544a5588 = _DAT_544a5588 - 1.0;
                  }
                  else {
                    _DAT_544a5588 = _DAT_544a5588 + 1.0;
                  }
                }
              }
              _DAT_544a55b0 = pfVar10[3];
              _DAT_544a55b4 = pfVar9[3];
              DAT_544a55b8 = pfVar15[3];
              _DAT_544a556c = _DAT_544a55b0 * _DAT_544a556c;
              _DAT_544a5584 = _DAT_544a55b0 * _DAT_544a5584;
              _DAT_544a5570 = _DAT_544a55b4 * _DAT_544a5570;
              _DAT_544a5588 = _DAT_544a55b4 * _DAT_544a5588;
              DAT_544a5574 = DAT_544a55b8 * DAT_544a5574;
              DAT_544a558c = DAT_544a55b8 * DAT_544a558c;
              _DAT_544a5088 = (double)(pfVar10[2] + (float)_DAT_54499490);
              if (uVar17 != 1) {
                _DAT_544a5578 =
                     (DAT_544a5574 - _DAT_544a556c) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a5570 - (float10)_DAT_544a556c) * fVar22;
              _DAT_544a5580 = (float)fVar21;
              _DAT_544a559c = (float)(fVar21 * (float10)_DAT_544993c0);
              if (uVar17 != 1) {
                _DAT_544a5590 =
                     (DAT_544a558c - _DAT_544a5584) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a5588 - (float10)_DAT_544a5584) * fVar22;
              _DAT_544a5598 = (float)fVar21;
              _DAT_544a55a0 = (float)(fVar21 * (float10)_DAT_544993c0);
              if (uVar17 != 1) {
                _DAT_544a55bc =
                     (DAT_544a55b8 - _DAT_544a55b0) * *(float *)(&DAT_544994d8 + uVar17 * 4);
              }
              fVar22 = ((float10)_DAT_544a55b4 - (float10)_DAT_544a55b0) * fVar22;
              _DAT_544a55c4 = (float)fVar22;
              _DAT_544a55a4 = (float)(fVar22 * (float10)_DAT_544993c0);
              DAT_544a5118 = pfVar12;
              fVar22 = (float10)FUN_54484743();
              _DAT_544a50b0 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              _DAT_544a50b8 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544994d8 + uVar17 * 4));
              DAT_544a5098 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar17 * 4));
              DAT_544a5090 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
              _DAT_544a5058 = (double)((float10)_DAT_54499450 + fVar20);
              _DAT_544a50a8 = (double)((float10)_DAT_54499450 + fVar19);
              _DAT_544a50f0 = DAT_544a5098;
              _DAT_544a50ec = extraout_EDX_02;
              _DAT_544a50f4 = uVar17;
              (*DAT_544a5140)();
              param_4 = DAT_544a50c8;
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
                _DAT_544a556c = pfVar13[6];
                _DAT_544a5570 = pfVar15[6];
                DAT_544a5574 = pfVar10[6];
                _DAT_544a5584 = pfVar13[7];
                _DAT_544a5588 = pfVar15[7];
                DAT_544a558c = pfVar10[7];
                if (_DAT_544a5558 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a556c - _DAT_544a5570)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5574 - _DAT_544a5570) - (_DAT_544a556c - _DAT_544a5570)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5574 - _DAT_544a5570));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5574 <= _DAT_544a556c) {
                      _DAT_544a556c = _DAT_544a556c - 1.0;
                    }
                    else {
                      _DAT_544a556c = _DAT_544a556c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5570 <= DAT_544a5574) {
                      DAT_544a5574 = DAT_544a5574 - 1.0;
                    }
                    else {
                      DAT_544a5574 = DAT_544a5574 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a556c <= _DAT_544a5570) {
                      _DAT_544a5570 = _DAT_544a5570 - 1.0;
                    }
                    else {
                      _DAT_544a5570 = _DAT_544a5570 + 1.0;
                    }
                  }
                }
                if (_DAT_544a555c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5584 - _DAT_544a5588)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a558c - _DAT_544a5588) - (_DAT_544a5584 - _DAT_544a5588)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a558c - _DAT_544a5588));
                  if (cVar11 == '\x06') {
                    if (DAT_544a558c <= _DAT_544a5584) {
                      _DAT_544a5584 = _DAT_544a5584 - 1.0;
                    }
                    else {
                      _DAT_544a5584 = _DAT_544a5584 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5588 <= DAT_544a558c) {
                      DAT_544a558c = DAT_544a558c - 1.0;
                    }
                    else {
                      DAT_544a558c = DAT_544a558c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5584 <= _DAT_544a5588) {
                      _DAT_544a5588 = _DAT_544a5588 - 1.0;
                    }
                    else {
                      _DAT_544a5588 = _DAT_544a5588 + 1.0;
                    }
                  }
                }
                DAT_544a5104 = (int)ROUND(_DAT_544993b4 * pfVar10[2]);
                _DAT_544a5088 = (double)(pfVar13[2] + (float)_DAT_54499490);
                if (uVar17 != 1) {
                  _DAT_544a5578 =
                       (_DAT_544a556c - DAT_544a5574) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                _DAT_544a5580 = (float)(((float10)_DAT_544a5570 - (float10)_DAT_544a556c) * fVar22);
                if (uVar17 != 1) {
                  _DAT_544a5590 =
                       (_DAT_544a5584 - DAT_544a558c) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                _DAT_544a5598 = (float)(((float10)_DAT_544a5588 - (float10)_DAT_544a5584) * fVar22);
                _DAT_544a556c = DAT_544a5574;
                _DAT_544a5584 = DAT_544a558c;
                DAT_544a5040 = (float *)(int)ROUND(DAT_544a5574 * _DAT_544993b0);
                DAT_544a5048 = (float *)(int)ROUND(DAT_544a558c * _DAT_544993b0);
                DAT_544a55c8 = CONCAT22((short)DAT_544a5048,(short)DAT_544a5040);
                DAT_544a5040 = (float *)(int)ROUND(_DAT_544a5578 * _DAT_544993b0);
                DAT_544a5048 = (float *)(int)ROUND(_DAT_544a5590 * _DAT_544993b0);
                _DAT_544a55cc = CONCAT22((short)DAT_544a5048,(short)DAT_544a5040);
                if ((short)DAT_544a5040 < 0) {
                  _DAT_544a55cc = _DAT_544a55cc + -0x10000;
                }
                DAT_544a5040 = (float *)(int)ROUND(_DAT_544a5580 * _DAT_544993b0);
                dVar8 = _DAT_544a5040;
                DAT_544a5048 = (float *)(int)ROUND(_DAT_544a5598 * _DAT_544993b0);
                _DAT_544a55e0 = CONCAT22((short)DAT_544a5048,(short)DAT_544a5040);
                if ((short)DAT_544a5040 < 0) {
                  _DAT_544a55e0 = _DAT_544a55e0 + -0x10000;
                }
                _DAT_544a5040 = dVar8;
                DAT_544a5118 = pfVar12;
                DAT_544a55d0 = _DAT_544a55cc;
                fVar22 = (float10)FUN_54484743();
                fVar21 = (float10)*pfVar10;
                _DAT_544a50a0 = (double)((float10)_DAT_54499450 + fVar21);
                _DAT_544a50b0 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                _DAT_544a50b8 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                DAT_544a5098 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * 4));
                DAT_544a5090 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
                _DAT_544a5058 = (double)((float10)_DAT_54499450 + fVar20);
                _DAT_544a50a8 = (double)((float10)_DAT_54499450 + fVar19);
                _DAT_544a50f0 = DAT_544a5098;
                _DAT_544a50ec = extraout_EDX;
                _DAT_544a50f4 = uVar17;
                (*DAT_544a513c)();
                param_4 = DAT_544a50c8;
              }
              else {
                fVar22 = (float10)1 / (fVar20 - fVar19);
                _DAT_544a556c = pfVar13[6];
                _DAT_544a5570 = pfVar15[6];
                DAT_544a5574 = pfVar10[6];
                _DAT_544a5584 = pfVar13[7];
                _DAT_544a5588 = pfVar15[7];
                DAT_544a558c = pfVar10[7];
                if (_DAT_544a5558 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a556c - _DAT_544a5570)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5574 - _DAT_544a5570) - (_DAT_544a556c - _DAT_544a5570)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5574 - _DAT_544a5570));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5574 <= _DAT_544a556c) {
                      _DAT_544a556c = _DAT_544a556c - 1.0;
                    }
                    else {
                      _DAT_544a556c = _DAT_544a556c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5570 <= DAT_544a5574) {
                      DAT_544a5574 = DAT_544a5574 - 1.0;
                    }
                    else {
                      DAT_544a5574 = DAT_544a5574 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a556c <= _DAT_544a5570) {
                      _DAT_544a5570 = _DAT_544a5570 - 1.0;
                    }
                    else {
                      _DAT_544a5570 = _DAT_544a5570 + 1.0;
                    }
                  }
                }
                if (_DAT_544a555c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5584 - _DAT_544a5588)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a558c - _DAT_544a5588) - (_DAT_544a5584 - _DAT_544a5588)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a558c - _DAT_544a5588));
                  if (cVar11 == '\x06') {
                    if (DAT_544a558c <= _DAT_544a5584) {
                      _DAT_544a5584 = _DAT_544a5584 - 1.0;
                    }
                    else {
                      _DAT_544a5584 = _DAT_544a5584 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5588 <= DAT_544a558c) {
                      DAT_544a558c = DAT_544a558c - 1.0;
                    }
                    else {
                      DAT_544a558c = DAT_544a558c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5584 <= _DAT_544a5588) {
                      _DAT_544a5588 = _DAT_544a5588 - 1.0;
                    }
                    else {
                      _DAT_544a5588 = _DAT_544a5588 + 1.0;
                    }
                  }
                }
                fVar5 = pfVar13[3];
                _DAT_544a55b4 = pfVar15[3];
                _DAT_544a55b0 = pfVar10[3];
                fVar2 = fVar5 * _DAT_544a556c;
                fVar3 = fVar5 * _DAT_544a5584;
                _DAT_544a5570 = _DAT_544a55b4 * _DAT_544a5570;
                _DAT_544a5588 = _DAT_544a55b4 * _DAT_544a5588;
                _DAT_544a556c = _DAT_544a55b0 * DAT_544a5574;
                _DAT_544a5584 = _DAT_544a55b0 * DAT_544a558c;
                DAT_544a5104 = (int)ROUND(_DAT_544993b4 * pfVar10[2]);
                _DAT_544a5088 = (double)(pfVar13[2] + (float)_DAT_54499490);
                if (uVar17 != 1) {
                  _DAT_544a5578 = (fVar2 - _DAT_544a556c) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a5570 - (float10)fVar2) * fVar22;
                _DAT_544a5580 = (float)fVar21;
                _DAT_544a559c = (float)(fVar21 * (float10)_DAT_544993c0);
                if (uVar17 != 1) {
                  _DAT_544a5590 = (fVar3 - _DAT_544a5584) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a5588 - (float10)fVar3) * fVar22;
                _DAT_544a5598 = (float)fVar21;
                _DAT_544a55a0 = (float)(fVar21 * (float10)_DAT_544993c0);
                if (uVar17 != 1) {
                  _DAT_544a55bc = (fVar5 - _DAT_544a55b0) * *(float *)(&DAT_544994d8 + uVar17 * 4);
                }
                fVar22 = ((float10)_DAT_544a55b4 - (float10)fVar5) * fVar22;
                _DAT_544a55c4 = (float)fVar22;
                _DAT_544a55a4 = (float)(fVar22 * (float10)_DAT_544993c0);
                DAT_544a5118 = pfVar12;
                DAT_544a5574 = _DAT_544a556c;
                DAT_544a558c = _DAT_544a5584;
                DAT_544a55b8 = _DAT_544a55b0;
                fVar22 = (float10)FUN_54484743();
                fVar21 = (float10)*pfVar10;
                _DAT_544a50a0 = (double)((float10)_DAT_54499450 + fVar21);
                _DAT_544a50b0 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                _DAT_544a50b8 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544994d8 + uVar17 * 4))
                ;
                DAT_544a5098 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * 4));
                DAT_544a5090 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
                _DAT_544a5058 = (double)((float10)_DAT_54499450 + fVar20);
                _DAT_544a50a8 = (double)((float10)_DAT_54499450 + fVar19);
                _DAT_544a50f0 = DAT_544a5098;
                _DAT_544a50ec = extraout_EDX_00;
                _DAT_544a50f4 = uVar17;
                (*DAT_544a5140)();
                param_4 = DAT_544a50c8;
              }
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            uVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_5448533f;
          }
          DAT_544a5114 = pfVar12;
          DAT_544a5118 = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a512c = (int)pfVar16 - (int)pfVar12;
            DAT_544a5124 = (int)pfVar18 - (int)pfVar12;
            DAT_544a5128 = DAT_544a512c - DAT_544a5124;
            fVar4 = (float)DAT_544a512c * (fVar2 - fVar5) - (float)DAT_544a5124 * (fVar3 - fVar5);
            if (0.0 <= fVar4) {
              _DAT_544a50a0 = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a5058 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a50a8 = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar4) || (0x18 < DAT_544a512c)) {
                _DAT_544a5130 = (float)DAT_544a5124 * (1.0 / fVar4);
                _DAT_544a5134 = (float)DAT_544a512c * (1.0 / fVar4);
                _DAT_544a556c = pfVar13[6];
                _DAT_544a5570 = pfVar15[6];
                DAT_544a5574 = pfVar10[6];
                _DAT_544a5584 = pfVar13[7];
                _DAT_544a5588 = pfVar15[7];
                DAT_544a558c = pfVar10[7];
                if (_DAT_544a5558 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a556c - _DAT_544a5570)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5574 - _DAT_544a5570) - (_DAT_544a556c - _DAT_544a5570)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5574 - _DAT_544a5570));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5574 <= _DAT_544a556c) {
                      _DAT_544a556c = _DAT_544a556c - 1.0;
                    }
                    else {
                      _DAT_544a556c = _DAT_544a556c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5570 <= DAT_544a5574) {
                      DAT_544a5574 = DAT_544a5574 - 1.0;
                    }
                    else {
                      DAT_544a5574 = DAT_544a5574 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a556c <= _DAT_544a5570) {
                      _DAT_544a5570 = _DAT_544a5570 - 1.0;
                    }
                    else {
                      _DAT_544a5570 = _DAT_544a5570 + 1.0;
                    }
                  }
                }
                if (_DAT_544a555c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5584 - _DAT_544a5588)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a558c - _DAT_544a5588) - (_DAT_544a5584 - _DAT_544a5588)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a558c - _DAT_544a5588));
                  if (cVar11 == '\x06') {
                    if (DAT_544a558c <= _DAT_544a5584) {
                      _DAT_544a5584 = _DAT_544a5584 - 1.0;
                    }
                    else {
                      _DAT_544a5584 = _DAT_544a5584 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5588 <= DAT_544a558c) {
                      DAT_544a558c = DAT_544a558c - 1.0;
                    }
                    else {
                      DAT_544a558c = DAT_544a558c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5584 <= _DAT_544a5588) {
                      _DAT_544a5588 = _DAT_544a5588 - 1.0;
                    }
                    else {
                      _DAT_544a5588 = _DAT_544a5588 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a55b4 = pfVar15[3];
                _DAT_544a55b0 = pfVar10[3];
                _DAT_544a5578 = fVar4 * _DAT_544a556c;
                _DAT_544a5590 = fVar4 * _DAT_544a5584;
                _DAT_544a5570 = _DAT_544a55b4 * _DAT_544a5570;
                _DAT_544a5588 = _DAT_544a55b4 * _DAT_544a5588;
                _DAT_544a556c = _DAT_544a55b0 * DAT_544a5574;
                _DAT_544a5584 = _DAT_544a55b0 * DAT_544a558c;
                _DAT_544a5578 = _DAT_544a5578 - _DAT_544a556c;
                _DAT_544a5580 =
                     (_DAT_544a5570 - _DAT_544a556c) * _DAT_544a5134 - _DAT_544a5578 * _DAT_544a5130
                ;
                _DAT_544a559c = _DAT_544a5580 * _DAT_544993c0;
                _DAT_544a5578 = _DAT_544a5578 * *(float *)(&DAT_544994d8 + DAT_544a512c * 4);
                _DAT_544a5590 = _DAT_544a5590 - _DAT_544a5584;
                _DAT_544a5598 =
                     (_DAT_544a5588 - _DAT_544a5584) * _DAT_544a5134 - _DAT_544a5590 * _DAT_544a5130
                ;
                _DAT_544a55a0 = _DAT_544a5598 * _DAT_544993c0;
                _DAT_544a5590 = _DAT_544a5590 * *(float *)(&DAT_544994d8 + DAT_544a512c * 4);
                _DAT_544a55c4 =
                     (_DAT_544a55b4 - _DAT_544a55b0) * _DAT_544a5134 -
                     (fVar4 - _DAT_544a55b0) * _DAT_544a5130;
                _DAT_544a55a4 = _DAT_544a55c4 * _DAT_544993c0;
                _DAT_544a55bc =
                     (fVar4 - _DAT_544a55b0) * *(float *)(&DAT_544994d8 + DAT_544a512c * 4);
                fVar4 = pfVar10[2];
                DAT_544a5088 = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a5104 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                DAT_544a5090 = (int)ROUND(_DAT_544993b4 *
                                          ((pfVar15[2] - fVar4) * _DAT_544a5134 -
                                          fVar6 * _DAT_544a5130));
                _DAT_544a50b0 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a512c * 4));
                DAT_544a5098 = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a512c * 4));
                _DAT_544a50b8 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a5124 * 4));
                DAT_544a50c0 = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a5128 * 4));
                DAT_544a5574 = _DAT_544a556c;
                DAT_544a557c = _DAT_544a5578;
                DAT_544a558c = _DAT_544a5584;
                DAT_544a5594 = _DAT_544a5590;
                DAT_544a55b8 = _DAT_544a55b0;
                DAT_544a55c0 = _DAT_544a55bc;
                FUN_54484743();
                _DAT_544a50f0 = DAT_544a5098;
                _DAT_544a556c = _DAT_544a556c + _DAT_544a5578;
                _DAT_544a5584 = _DAT_544a5584 + _DAT_544a5590;
                _DAT_544a55b0 = _DAT_544a55b0 + _DAT_544a55bc;
                _DAT_544a50f4 = DAT_544a5124 + -1;
                _DAT_544a50ec = extraout_EDX_04;
                if (_DAT_544a50f4 != 0) {
                  (*DAT_544a5140)();
                  _DAT_544a556c = _DAT_544a556c + _DAT_544a5578;
                  _DAT_544a5584 = _DAT_544a5584 + _DAT_544a5590;
                  _DAT_544a55b0 = _DAT_544a55b0 + _DAT_544a55bc;
                }
                _DAT_544a5578 = DAT_544a557c;
                _DAT_544a5590 = DAT_544a5594;
                _DAT_544a55bc = DAT_544a55c0;
                _DAT_544a50b8 = DAT_544a50c0;
                _DAT_544a50f4 = DAT_544a5128;
                (*DAT_544a5140)();
                param_4 = DAT_544a50c8;
              }
              else {
                _DAT_544a5130 = (float)DAT_544a5124 * (1.0 / fVar4);
                _DAT_544a5134 = (float)DAT_544a512c * (1.0 / fVar4);
                _DAT_544a556c = pfVar13[6];
                _DAT_544a5570 = pfVar15[6];
                DAT_544a5574 = pfVar10[6];
                _DAT_544a5584 = pfVar13[7];
                _DAT_544a5588 = pfVar15[7];
                DAT_544a558c = pfVar10[7];
                if (_DAT_544a5558 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a556c - _DAT_544a5570)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5574 - _DAT_544a5570) - (_DAT_544a556c - _DAT_544a5570)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5574 - _DAT_544a5570));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5574 <= _DAT_544a556c) {
                      _DAT_544a556c = _DAT_544a556c - 1.0;
                    }
                    else {
                      _DAT_544a556c = _DAT_544a556c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5570 <= DAT_544a5574) {
                      DAT_544a5574 = DAT_544a5574 - 1.0;
                    }
                    else {
                      DAT_544a5574 = DAT_544a5574 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a556c <= _DAT_544a5570) {
                      _DAT_544a5570 = _DAT_544a5570 - 1.0;
                    }
                    else {
                      _DAT_544a5570 = _DAT_544a5570 + 1.0;
                    }
                  }
                }
                if (_DAT_544a555c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5584 - _DAT_544a5588)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a558c - _DAT_544a5588) - (_DAT_544a5584 - _DAT_544a5588)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a558c - _DAT_544a5588));
                  if (cVar11 == '\x06') {
                    if (DAT_544a558c <= _DAT_544a5584) {
                      _DAT_544a5584 = _DAT_544a5584 - 1.0;
                    }
                    else {
                      _DAT_544a5584 = _DAT_544a5584 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5588 <= DAT_544a558c) {
                      DAT_544a558c = DAT_544a558c - 1.0;
                    }
                    else {
                      DAT_544a558c = DAT_544a558c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5584 <= _DAT_544a5588) {
                      _DAT_544a5588 = _DAT_544a5588 - 1.0;
                    }
                    else {
                      _DAT_544a5588 = _DAT_544a5588 + 1.0;
                    }
                  }
                }
                _DAT_544a5580 =
                     (_DAT_544a5570 - DAT_544a5574) * _DAT_544a5134 -
                     (_DAT_544a556c - DAT_544a5574) * _DAT_544a5130;
                _DAT_544a5578 =
                     (_DAT_544a556c - DAT_544a5574) * *(float *)(&DAT_544994d8 + DAT_544a512c * 4);
                _DAT_544a5598 =
                     (_DAT_544a5588 - DAT_544a558c) * _DAT_544a5134 -
                     (_DAT_544a5584 - DAT_544a558c) * _DAT_544a5130;
                _DAT_544a5590 =
                     (_DAT_544a5584 - DAT_544a558c) * *(float *)(&DAT_544994d8 + DAT_544a512c * 4);
                _DAT_544a55c4 =
                     (_DAT_544a55b4 - DAT_544a55b8) * _DAT_544a5134 -
                     (_DAT_544a55b0 - DAT_544a55b8) * _DAT_544a5130;
                _DAT_544a55bc =
                     (_DAT_544a55b0 - DAT_544a55b8) * *(float *)(&DAT_544994d8 + DAT_544a512c * 4);
                _DAT_544a556c = DAT_544a5574;
                _DAT_544a5584 = DAT_544a558c;
                _DAT_544a55b0 = DAT_544a55b8;
                DAT_544a5040 = (float *)(int)ROUND(DAT_544a5574 * _DAT_544993b0);
                DAT_544a5048 = (float *)(int)ROUND(DAT_544a558c * _DAT_544993b0);
                DAT_544a55c8 = CONCAT22((short)DAT_544a5048,(short)DAT_544a5040);
                DAT_544a5040 = (float *)(int)ROUND(_DAT_544a5578 * _DAT_544993b0);
                DAT_544a5048 = (float *)(int)ROUND(_DAT_544a5590 * _DAT_544993b0);
                _DAT_544a55cc = CONCAT22((short)DAT_544a5048,(short)DAT_544a5040);
                if ((short)DAT_544a5040 < 0) {
                  _DAT_544a55cc = _DAT_544a55cc + -0x10000;
                }
                DAT_544a5040 = (float *)(int)ROUND(_DAT_544a5580 * _DAT_544993b0);
                dVar8 = _DAT_544a5040;
                DAT_544a5048 = (float *)(int)ROUND(_DAT_544a5598 * _DAT_544993b0);
                _DAT_544a55e0 = CONCAT22((short)DAT_544a5048,(short)DAT_544a5040);
                if ((short)DAT_544a5040 < 0) {
                  _DAT_544a55e0 = _DAT_544a55e0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a5088 = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a5104 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                DAT_544a5090 = (int)ROUND(_DAT_544993b4 *
                                          ((pfVar15[2] - fVar4) * _DAT_544a5134 -
                                          fVar6 * _DAT_544a5130));
                _DAT_544a50b0 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a512c * 4));
                DAT_544a5098 = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a512c * 4));
                _DAT_544a50b8 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a5124 * 4));
                DAT_544a50c0 = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a5128 * 4));
                _DAT_544a5040 = dVar8;
                DAT_544a557c = _DAT_544a5578;
                DAT_544a5594 = _DAT_544a5590;
                DAT_544a55c0 = _DAT_544a55bc;
                DAT_544a55d0 = _DAT_544a55cc;
                FUN_54484743();
                _DAT_544a50f0 = DAT_544a5098;
                DAT_544a55c8 = DAT_544a55c8 + _DAT_544a55cc;
                _DAT_544a50f4 = DAT_544a5124 + -1;
                _DAT_544a50ec = extraout_EDX_03;
                if (_DAT_544a50f4 != 0) {
                  (*DAT_544a513c)();
                  DAT_544a55c8 = DAT_544a55c8 + _DAT_544a55cc;
                }
                _DAT_544a55cc = DAT_544a55d0;
                _DAT_544a50b8 = DAT_544a50c0;
                _DAT_544a50f4 = DAT_544a5128;
                (*DAT_544a513c)();
                param_4 = DAT_544a50c8;
              }
            }
          }
          else {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a512c = (int)pfVar16 - (int)pfVar12;
            DAT_544a5124 = (int)pfVar18 - (int)pfVar12;
            uVar17 = DAT_544a512c - DAT_544a5124;
            fVar4 = (float)DAT_544a512c * (fVar2 - fVar5) - (float)DAT_544a5124 * (fVar3 - fVar5);
            DAT_544a5128 = uVar17;
            if (0.0 <= fVar4) {
              _DAT_544a50a0 = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a5058 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a50a8 = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar4) || (0x18 < DAT_544a5124)) {
                _DAT_544a5130 = (float)DAT_544a5124 * (1.0 / fVar4);
                _DAT_544a5134 = (float)DAT_544a512c * (1.0 / fVar4);
                _DAT_544a556c = pfVar13[6];
                _DAT_544a5570 = pfVar15[6];
                DAT_544a5574 = pfVar10[6];
                _DAT_544a5584 = pfVar13[7];
                _DAT_544a5588 = pfVar15[7];
                DAT_544a558c = pfVar10[7];
                if (_DAT_544a5558 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a556c - _DAT_544a5570)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5574 - _DAT_544a5570) - (_DAT_544a556c - _DAT_544a5570)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5574 - _DAT_544a5570));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5574 <= _DAT_544a556c) {
                      _DAT_544a556c = _DAT_544a556c - 1.0;
                    }
                    else {
                      _DAT_544a556c = _DAT_544a556c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5570 <= DAT_544a5574) {
                      DAT_544a5574 = DAT_544a5574 - 1.0;
                    }
                    else {
                      DAT_544a5574 = DAT_544a5574 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a556c <= _DAT_544a5570) {
                      _DAT_544a5570 = _DAT_544a5570 - 1.0;
                    }
                    else {
                      _DAT_544a5570 = _DAT_544a5570 + 1.0;
                    }
                  }
                }
                if (_DAT_544a555c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5584 - _DAT_544a5588)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a558c - _DAT_544a5588) - (_DAT_544a5584 - _DAT_544a5588)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a558c - _DAT_544a5588));
                  if (cVar11 == '\x06') {
                    if (DAT_544a558c <= _DAT_544a5584) {
                      _DAT_544a5584 = _DAT_544a5584 - 1.0;
                    }
                    else {
                      _DAT_544a5584 = _DAT_544a5584 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5588 <= DAT_544a558c) {
                      DAT_544a558c = DAT_544a558c - 1.0;
                    }
                    else {
                      DAT_544a558c = DAT_544a558c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5584 <= _DAT_544a5588) {
                      _DAT_544a5588 = _DAT_544a5588 - 1.0;
                    }
                    else {
                      _DAT_544a5588 = _DAT_544a5588 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a55b4 = pfVar15[3];
                _DAT_544a55b0 = pfVar10[3];
                fVar6 = fVar4 * _DAT_544a556c;
                fVar7 = fVar4 * _DAT_544a5584;
                _DAT_544a5570 = _DAT_544a55b4 * _DAT_544a5570;
                _DAT_544a5588 = _DAT_544a55b4 * _DAT_544a5588;
                _DAT_544a556c = _DAT_544a55b0 * DAT_544a5574;
                _DAT_544a5584 = _DAT_544a55b0 * DAT_544a558c;
                _DAT_544a5578 = fVar6 - _DAT_544a556c;
                _DAT_544a5580 =
                     (_DAT_544a5570 - _DAT_544a556c) * _DAT_544a5134 - _DAT_544a5578 * _DAT_544a5130
                ;
                _DAT_544a559c = _DAT_544a5580 * _DAT_544993c0;
                DAT_544a557c = (_DAT_544a5570 - fVar6) * *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a5578 = _DAT_544a5578 * *(float *)(&DAT_544994d8 + DAT_544a512c * 4);
                _DAT_544a5590 = fVar7 - _DAT_544a5584;
                _DAT_544a5598 =
                     (_DAT_544a5588 - _DAT_544a5584) * _DAT_544a5134 - _DAT_544a5590 * _DAT_544a5130
                ;
                _DAT_544a55a0 = _DAT_544a5598 * _DAT_544993c0;
                DAT_544a5594 = (_DAT_544a5588 - fVar7) * *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a5590 = _DAT_544a5590 * *(float *)(&DAT_544994d8 + DAT_544a512c * 4);
                _DAT_544a55c4 =
                     (_DAT_544a55b4 - _DAT_544a55b0) * _DAT_544a5134 -
                     (fVar4 - _DAT_544a55b0) * _DAT_544a5130;
                _DAT_544a55a4 = _DAT_544a55c4 * _DAT_544993c0;
                DAT_544a55c0 = (_DAT_544a55b4 - fVar4) * *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a55bc =
                     (fVar4 - _DAT_544a55b0) * *(float *)(&DAT_544994d8 + DAT_544a512c * 4);
                fVar4 = pfVar10[2];
                DAT_544a5088 = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a5104 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                DAT_544a5090 = (int)ROUND(_DAT_544993b4 *
                                          ((pfVar15[2] - fVar4) * _DAT_544a5134 -
                                          fVar6 * _DAT_544a5130));
                _DAT_544a50b0 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a512c * 4));
                DAT_544a5098 = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a512c * 4));
                _DAT_544a50b8 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a5124 * 4));
                DAT_544a5128 = -uVar17;
                DAT_544a5110 = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar17 * -4))
                ;
                DAT_544a510c = (int)ROUND(_DAT_544993b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * -4));
                DAT_544a5574 = _DAT_544a556c;
                DAT_544a558c = _DAT_544a5584;
                DAT_544a55b8 = _DAT_544a55b0;
                FUN_54484743();
                _DAT_544a50f0 = DAT_544a5098;
                _DAT_544a556c = _DAT_544a556c + _DAT_544a5578;
                _DAT_544a5584 = _DAT_544a5584 + _DAT_544a5590;
                _DAT_544a55b0 = _DAT_544a55b0 + _DAT_544a55bc;
                _DAT_544a50f4 = DAT_544a512c + -1;
                _DAT_544a50ec = extraout_EDX_06;
                if (_DAT_544a50f4 != 0) {
                  (*DAT_544a5140)();
                  _DAT_544a556c = _DAT_544a556c + _DAT_544a5578;
                  _DAT_544a5584 = _DAT_544a5584 + _DAT_544a5590;
                  _DAT_544a55b0 = _DAT_544a55b0 + _DAT_544a55bc;
                }
                _DAT_544a5578 = DAT_544a557c;
                _DAT_544a5590 = DAT_544a5594;
                _DAT_544a55bc = DAT_544a55c0;
                _DAT_544a50b0 = DAT_544a5110;
                _DAT_544a50f0 = DAT_544a510c;
                _DAT_544a50f4 = DAT_544a5128;
                (*DAT_544a5140)();
                param_4 = DAT_544a50c8;
              }
              else {
                _DAT_544a5130 = (float)DAT_544a5124 * (1.0 / fVar4);
                _DAT_544a5134 = (float)DAT_544a512c * (1.0 / fVar4);
                _DAT_544a556c = pfVar13[6];
                _DAT_544a5570 = pfVar15[6];
                DAT_544a5574 = pfVar10[6];
                _DAT_544a5584 = pfVar13[7];
                _DAT_544a5588 = pfVar15[7];
                DAT_544a558c = pfVar10[7];
                if (_DAT_544a5558 != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a556c - _DAT_544a5570)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a5574 - _DAT_544a5570) - (_DAT_544a556c - _DAT_544a5570)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a5574 - _DAT_544a5570));
                  if (cVar11 == '\x06') {
                    if (DAT_544a5574 <= _DAT_544a556c) {
                      _DAT_544a556c = _DAT_544a556c - 1.0;
                    }
                    else {
                      _DAT_544a556c = _DAT_544a556c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5570 <= DAT_544a5574) {
                      DAT_544a5574 = DAT_544a5574 - 1.0;
                    }
                    else {
                      DAT_544a5574 = DAT_544a5574 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a556c <= _DAT_544a5570) {
                      _DAT_544a5570 = _DAT_544a5570 - 1.0;
                    }
                    else {
                      _DAT_544a5570 = _DAT_544a5570 + 1.0;
                    }
                  }
                }
                if (_DAT_544a555c != 0) {
                  cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a5584 - _DAT_544a5588)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a558c - _DAT_544a5588) - (_DAT_544a5584 - _DAT_544a5588)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a558c - _DAT_544a5588));
                  if (cVar11 == '\x06') {
                    if (DAT_544a558c <= _DAT_544a5584) {
                      _DAT_544a5584 = _DAT_544a5584 - 1.0;
                    }
                    else {
                      _DAT_544a5584 = _DAT_544a5584 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a5588 <= DAT_544a558c) {
                      DAT_544a558c = DAT_544a558c - 1.0;
                    }
                    else {
                      DAT_544a558c = DAT_544a558c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a5584 <= _DAT_544a5588) {
                      _DAT_544a5588 = _DAT_544a5588 - 1.0;
                    }
                    else {
                      _DAT_544a5588 = _DAT_544a5588 + 1.0;
                    }
                  }
                }
                _DAT_544a5580 =
                     (_DAT_544a5570 - DAT_544a5574) * _DAT_544a5134 -
                     (_DAT_544a556c - DAT_544a5574) * _DAT_544a5130;
                DAT_544a557c = (_DAT_544a5570 - _DAT_544a556c) *
                               *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a5578 =
                     (_DAT_544a556c - DAT_544a5574) * *(float *)(&DAT_544994d8 + DAT_544a512c * 4);
                _DAT_544a5598 =
                     (_DAT_544a5588 - DAT_544a558c) * _DAT_544a5134 -
                     (_DAT_544a5584 - DAT_544a558c) * _DAT_544a5130;
                DAT_544a5594 = (_DAT_544a5588 - _DAT_544a5584) *
                               *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a5590 =
                     (_DAT_544a5584 - DAT_544a558c) * *(float *)(&DAT_544994d8 + DAT_544a512c * 4);
                _DAT_544a55c4 =
                     (_DAT_544a55b4 - DAT_544a55b8) * _DAT_544a5134 -
                     (_DAT_544a55b0 - DAT_544a55b8) * _DAT_544a5130;
                DAT_544a55c0 = (_DAT_544a55b4 - _DAT_544a55b0) *
                               *(float *)(&DAT_544994d8 + uVar17 * -4);
                _DAT_544a55bc =
                     (_DAT_544a55b0 - DAT_544a55b8) * *(float *)(&DAT_544994d8 + DAT_544a512c * 4);
                _DAT_544a556c = DAT_544a5574;
                _DAT_544a5584 = DAT_544a558c;
                _DAT_544a55b0 = DAT_544a55b8;
                DAT_544a5040 = (float *)(int)ROUND(DAT_544a5574 * _DAT_544993b0);
                DAT_544a5048 = (float *)(int)ROUND(DAT_544a558c * _DAT_544993b0);
                DAT_544a55c8 = CONCAT22((short)DAT_544a5048,(short)DAT_544a5040);
                DAT_544a5040 = (float *)(int)ROUND(_DAT_544a5578 * _DAT_544993b0);
                DAT_544a5048 = (float *)(int)ROUND(_DAT_544a5590 * _DAT_544993b0);
                _DAT_544a55cc = CONCAT22((short)DAT_544a5048,(short)DAT_544a5040);
                if ((short)DAT_544a5040 < 0) {
                  _DAT_544a55cc = _DAT_544a55cc + -0x10000;
                }
                DAT_544a5040 = (float *)(int)ROUND(DAT_544a557c * _DAT_544993b0);
                DAT_544a5048 = (float *)(int)ROUND(DAT_544a5594 * _DAT_544993b0);
                DAT_544a55d0 = CONCAT22((short)DAT_544a5048,(short)DAT_544a5040);
                if ((short)DAT_544a5040 < 0) {
                  DAT_544a55d0 = DAT_544a55d0 + -0x10000;
                }
                DAT_544a5040 = (float *)(int)ROUND(_DAT_544a5580 * _DAT_544993b0);
                dVar8 = _DAT_544a5040;
                DAT_544a5048 = (float *)(int)ROUND(_DAT_544a5598 * _DAT_544993b0);
                _DAT_544a55e0 = CONCAT22((short)DAT_544a5048,(short)DAT_544a5040);
                if ((short)DAT_544a5040 < 0) {
                  _DAT_544a55e0 = _DAT_544a55e0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a5088 = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
                DAT_544a5104 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                DAT_544a5090 = (int)ROUND(_DAT_544993b4 *
                                          ((pfVar15[2] - fVar4) * _DAT_544a5134 -
                                          fVar6 * _DAT_544a5130));
                _DAT_544a50b0 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a512c * 4));
                DAT_544a5098 = (int)ROUND(_DAT_544993b4 *
                                          fVar6 * *(float *)(&DAT_544994d8 + DAT_544a512c * 4));
                _DAT_544a50b8 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a5124 * 4));
                DAT_544a5128 = -uVar17;
                DAT_544a5110 = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar17 * -4))
                ;
                DAT_544a510c = (int)ROUND(_DAT_544993b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544994d8 + uVar17 * -4));
                _DAT_544a5040 = dVar8;
                FUN_54484743();
                _DAT_544a50f0 = DAT_544a5098;
                DAT_544a55c8 = DAT_544a55c8 + _DAT_544a55cc;
                _DAT_544a50f4 = DAT_544a512c + -1;
                _DAT_544a50ec = extraout_EDX_05;
                if (_DAT_544a50f4 != 0) {
                  (*DAT_544a513c)();
                  DAT_544a55c8 = DAT_544a55c8 + _DAT_544a55cc;
                }
                _DAT_544a55cc = DAT_544a55d0;
                _DAT_544a50b0 = DAT_544a5110;
                _DAT_544a50f0 = DAT_544a510c;
                _DAT_544a50f4 = DAT_544a5128;
                (*DAT_544a513c)();
                param_4 = DAT_544a50c8;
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


