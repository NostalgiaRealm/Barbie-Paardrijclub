
/* ==== FUN_544843a4 @ 544843a4 ==== 
 * signature: undefined __stdcall FUN_544843a4(int param_1, int param_2, int param_3, uint * param_4)
 * body: 544843a4-54487153
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_544843a4(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a413c = (code *)0x544871aa;
    DAT_544a4080 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a4084 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a454c = *(int **)(param_1 + 0xd0);
    DAT_544a4550 = *(undefined4 *)(*DAT_544a454c + 0x2c);
    _DAT_544a4558 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a455c = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a4560 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a4564 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a45e4 = (code *)(&PTR_FUN_544a45e8)[_DAT_544a4564 + _DAT_544a4560 * 0xc];
    if (DAT_544a45e4 == FUN_54484193) {
      DAT_544a413c = FUN_544875ce;
    }
    else if (DAT_544a45e4 == FUN_54484135) {
      DAT_544a413c = (code *)0x54487c34;
    }
    else if (DAT_544a45e4 == FUN_544840c4) {
      DAT_544a413c = (code *)0x5448805a;
    }
    else {
      if (DAT_544a45e4 == FUN_54483fd4) {
        DAT_544a413c = (code *)0x54488482;
      }
      if (DAT_544a45e4 == FUN_54483f5c) {
        DAT_544a413c = (code *)0x544888aa;
      }
    }
    DAT_544a4140 = DAT_544a413c;
    DAT_544a413c = FUN_54488cae;
    DAT_544a4548 = 0xffffffff;
    DAT_544a40e8 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a40f8 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a40fc = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a40e0 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a40e4 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    DAT_544a40cc = CONCAT22(DAT_544a40cc._2_2_,in_FPUControlWord);
    _DAT_544a40d0 = DAT_544a40cc;
    DAT_544a40cc = DAT_544a40cc | 0xc00;
    do {
      uVar17 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar17 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a4144 = (float *)((uVar17 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a4080 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a4084 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_544a4144) * (pfVar10[1] - DAT_544a4144[1]) <=
         (*pfVar10 - *DAT_544a4144) * (pfVar13[1] - DAT_544a4144[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a4050 = (double)(pfVar9[1] + _DAT_544a40d8);
      _DAT_544a4040 = (double)(DAT_544a4144[1] + _DAT_544a40d8);
      _DAT_544a4048 = (double)(pfVar14[1] + _DAT_544a40d8);
      if ((DAT_544a4040 != DAT_544a4048) || (DAT_544a4048 != DAT_544a4050)) {
        if ((((int)DAT_544a4040 < (int)DAT_544a4048) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_544a4144, pfVar12 = DAT_544a4048, pfVar15 = pfVar9,
            pfVar16 = DAT_544a4040, pfVar18 = DAT_544a4050, (int)DAT_544a4050 < (int)DAT_544a4048))
           && ((pfVar10 = DAT_544a4144, pfVar13 = pfVar9, pfVar12 = DAT_544a4040, pfVar15 = pfVar14,
               pfVar16 = DAT_544a4050, pfVar18 = DAT_544a4048,
               (int)DAT_544a4050 <= (int)DAT_544a4040 && ((int)DAT_544a4050 <= (int)DAT_544a4048))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_544a4050;
          pfVar15 = DAT_544a4144;
          pfVar16 = DAT_544a4048;
          pfVar18 = DAT_544a4040;
        }
        DAT_544a40c8 = param_4;
        if (pfVar12 == pfVar18) {
          uVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_54484f1b:
          fVar19 = (float10)*pfVar10;
          fVar20 = (float10)*pfVar9;
          if (fVar19 < fVar20) {
            if (uVar17 < 0xc) {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a456c = pfVar10[6];
              _DAT_544a4570 = pfVar9[6];
              DAT_544a4574 = pfVar15[6];
              _DAT_544a4584 = pfVar10[7];
              _DAT_544a4588 = pfVar9[7];
              DAT_544a458c = pfVar15[7];
              if (_DAT_544a4558 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a456c - _DAT_544a4570)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a4574 - _DAT_544a4570) - (_DAT_544a456c - _DAT_544a4570)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4574 - _DAT_544a4570));
                if (cVar11 == '\x06') {
                  if (DAT_544a4574 <= _DAT_544a456c) {
                    _DAT_544a456c = _DAT_544a456c - 1.0;
                  }
                  else {
                    _DAT_544a456c = _DAT_544a456c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4570 <= DAT_544a4574) {
                    DAT_544a4574 = DAT_544a4574 - 1.0;
                  }
                  else {
                    DAT_544a4574 = DAT_544a4574 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a456c <= _DAT_544a4570) {
                    _DAT_544a4570 = _DAT_544a4570 - 1.0;
                  }
                  else {
                    _DAT_544a4570 = _DAT_544a4570 + 1.0;
                  }
                }
              }
              if (_DAT_544a455c != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4584 - _DAT_544a4588)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a458c - _DAT_544a4588) - (_DAT_544a4584 - _DAT_544a4588)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a458c - _DAT_544a4588));
                if (cVar11 == '\x06') {
                  if (DAT_544a458c <= _DAT_544a4584) {
                    _DAT_544a4584 = _DAT_544a4584 - 1.0;
                  }
                  else {
                    _DAT_544a4584 = _DAT_544a4584 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4588 <= DAT_544a458c) {
                    DAT_544a458c = DAT_544a458c - 1.0;
                  }
                  else {
                    DAT_544a458c = DAT_544a458c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a4584 <= _DAT_544a4588) {
                    _DAT_544a4588 = _DAT_544a4588 - 1.0;
                  }
                  else {
                    _DAT_544a4588 = _DAT_544a4588 + 1.0;
                  }
                }
              }
              _DAT_544a4088 = (double)(pfVar10[2] + (float)_DAT_54498490);
              if (uVar17 != 1) {
                _DAT_544a4578 =
                     (DAT_544a4574 - _DAT_544a456c) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              _DAT_544a4580 = (float)(((float10)_DAT_544a4570 - (float10)_DAT_544a456c) * fVar22);
              if (uVar17 != 1) {
                _DAT_544a4590 =
                     (DAT_544a458c - _DAT_544a4584) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              _DAT_544a4598 = (float)(((float10)_DAT_544a4588 - (float10)_DAT_544a4584) * fVar22);
              DAT_544a4040 = (float *)(int)ROUND(_DAT_544a456c * _DAT_544983b0);
              DAT_544a4048 = (float *)(int)ROUND(_DAT_544a4584 * _DAT_544983b0);
              DAT_544a45c8 = CONCAT22((short)DAT_544a4048,(short)DAT_544a4040);
              DAT_544a4040 = (float *)(int)ROUND(_DAT_544a4578 * _DAT_544983b0);
              DAT_544a4048 = (float *)(int)ROUND(_DAT_544a4590 * _DAT_544983b0);
              _DAT_544a45cc = CONCAT22((short)DAT_544a4048,(short)DAT_544a4040);
              if ((short)DAT_544a4040 < 0) {
                _DAT_544a45cc = _DAT_544a45cc + -0x10000;
              }
              DAT_544a4040 = (float *)(int)ROUND(_DAT_544a4580 * _DAT_544983b0);
              dVar8 = _DAT_544a4040;
              DAT_544a4048 = (float *)(int)ROUND(_DAT_544a4598 * _DAT_544983b0);
              _DAT_544a45e0 = CONCAT22((short)DAT_544a4048,(short)DAT_544a4040);
              if ((short)DAT_544a4040 < 0) {
                _DAT_544a45e0 = _DAT_544a45e0 + -0x10000;
              }
              _DAT_544a4040 = dVar8;
              DAT_544a4118 = pfVar12;
              DAT_544a45d0 = _DAT_544a45cc;
              fVar22 = (float10)FUN_5448431f();
              _DAT_544a40b0 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544984d8 + uVar17 * 4));
              _DAT_544a40b8 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544984d8 + uVar17 * 4));
              DAT_544a4098 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar17 * 4));
              DAT_544a4090 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
              _DAT_544a4058 = (double)((float10)_DAT_54498450 + fVar20);
              _DAT_544a40a8 = (double)((float10)_DAT_54498450 + fVar19);
              _DAT_544a40f0 = DAT_544a4098;
              _DAT_544a40ec = extraout_EDX_01;
              _DAT_544a40f4 = uVar17;
              (*DAT_544a413c)();
              param_4 = DAT_544a40c8;
            }
            else {
              fVar22 = (float10)1 / (fVar20 - fVar19);
              _DAT_544a456c = pfVar10[6];
              _DAT_544a4570 = pfVar9[6];
              DAT_544a4574 = pfVar15[6];
              _DAT_544a4584 = pfVar10[7];
              _DAT_544a4588 = pfVar9[7];
              DAT_544a458c = pfVar15[7];
              if (_DAT_544a4558 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a456c - _DAT_544a4570)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a4574 - _DAT_544a4570) - (_DAT_544a456c - _DAT_544a4570)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4574 - _DAT_544a4570));
                if (cVar11 == '\x06') {
                  if (DAT_544a4574 <= _DAT_544a456c) {
                    _DAT_544a456c = _DAT_544a456c - 1.0;
                  }
                  else {
                    _DAT_544a456c = _DAT_544a456c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4570 <= DAT_544a4574) {
                    DAT_544a4574 = DAT_544a4574 - 1.0;
                  }
                  else {
                    DAT_544a4574 = DAT_544a4574 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a456c <= _DAT_544a4570) {
                    _DAT_544a4570 = _DAT_544a4570 - 1.0;
                  }
                  else {
                    _DAT_544a4570 = _DAT_544a4570 + 1.0;
                  }
                }
              }
              if (_DAT_544a455c != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4584 - _DAT_544a4588)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a458c - _DAT_544a4588) - (_DAT_544a4584 - _DAT_544a4588)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a458c - _DAT_544a4588));
                if (cVar11 == '\x06') {
                  if (DAT_544a458c <= _DAT_544a4584) {
                    _DAT_544a4584 = _DAT_544a4584 - 1.0;
                  }
                  else {
                    _DAT_544a4584 = _DAT_544a4584 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4588 <= DAT_544a458c) {
                    DAT_544a458c = DAT_544a458c - 1.0;
                  }
                  else {
                    DAT_544a458c = DAT_544a458c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a4584 <= _DAT_544a4588) {
                    _DAT_544a4588 = _DAT_544a4588 - 1.0;
                  }
                  else {
                    _DAT_544a4588 = _DAT_544a4588 + 1.0;
                  }
                }
              }
              _DAT_544a45b0 = pfVar10[3];
              _DAT_544a45b4 = pfVar9[3];
              DAT_544a45b8 = pfVar15[3];
              _DAT_544a456c = _DAT_544a45b0 * _DAT_544a456c;
              _DAT_544a4584 = _DAT_544a45b0 * _DAT_544a4584;
              _DAT_544a4570 = _DAT_544a45b4 * _DAT_544a4570;
              _DAT_544a4588 = _DAT_544a45b4 * _DAT_544a4588;
              DAT_544a4574 = DAT_544a45b8 * DAT_544a4574;
              DAT_544a458c = DAT_544a45b8 * DAT_544a458c;
              _DAT_544a4088 = (double)(pfVar10[2] + (float)_DAT_54498490);
              if (uVar17 != 1) {
                _DAT_544a4578 =
                     (DAT_544a4574 - _DAT_544a456c) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a4570 - (float10)_DAT_544a456c) * fVar22;
              _DAT_544a4580 = (float)fVar21;
              _DAT_544a459c = (float)(fVar21 * (float10)_DAT_544983c0);
              if (uVar17 != 1) {
                _DAT_544a4590 =
                     (DAT_544a458c - _DAT_544a4584) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              fVar21 = ((float10)_DAT_544a4588 - (float10)_DAT_544a4584) * fVar22;
              _DAT_544a4598 = (float)fVar21;
              _DAT_544a45a0 = (float)(fVar21 * (float10)_DAT_544983c0);
              if (uVar17 != 1) {
                _DAT_544a45bc =
                     (DAT_544a45b8 - _DAT_544a45b0) * *(float *)(&DAT_544984d8 + uVar17 * 4);
              }
              fVar22 = ((float10)_DAT_544a45b4 - (float10)_DAT_544a45b0) * fVar22;
              _DAT_544a45c4 = (float)fVar22;
              _DAT_544a45a4 = (float)(fVar22 * (float10)_DAT_544983c0);
              DAT_544a4118 = pfVar12;
              fVar22 = (float10)FUN_5448431f();
              _DAT_544a40b0 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar15 - fVar19) *
                              (float10)*(float *)(&DAT_544984d8 + uVar17 * 4));
              _DAT_544a40b8 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar15 - fVar20) *
                              (float10)*(float *)(&DAT_544984d8 + uVar17 * 4));
              DAT_544a4098 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar15[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar17 * 4));
              DAT_544a4090 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
              _DAT_544a4058 = (double)((float10)_DAT_54498450 + fVar20);
              _DAT_544a40a8 = (double)((float10)_DAT_54498450 + fVar19);
              _DAT_544a40f0 = DAT_544a4098;
              _DAT_544a40ec = extraout_EDX_02;
              _DAT_544a40f4 = uVar17;
              (*DAT_544a4140)();
              param_4 = DAT_544a40c8;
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
                _DAT_544a456c = pfVar13[6];
                _DAT_544a4570 = pfVar15[6];
                DAT_544a4574 = pfVar10[6];
                _DAT_544a4584 = pfVar13[7];
                _DAT_544a4588 = pfVar15[7];
                DAT_544a458c = pfVar10[7];
                if (_DAT_544a4558 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a456c - _DAT_544a4570)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4574 - _DAT_544a4570) - (_DAT_544a456c - _DAT_544a4570)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4574 - _DAT_544a4570));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4574 <= _DAT_544a456c) {
                      _DAT_544a456c = _DAT_544a456c - 1.0;
                    }
                    else {
                      _DAT_544a456c = _DAT_544a456c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4570 <= DAT_544a4574) {
                      DAT_544a4574 = DAT_544a4574 - 1.0;
                    }
                    else {
                      DAT_544a4574 = DAT_544a4574 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a456c <= _DAT_544a4570) {
                      _DAT_544a4570 = _DAT_544a4570 - 1.0;
                    }
                    else {
                      _DAT_544a4570 = _DAT_544a4570 + 1.0;
                    }
                  }
                }
                if (_DAT_544a455c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4584 - _DAT_544a4588)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a458c - _DAT_544a4588) - (_DAT_544a4584 - _DAT_544a4588)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a458c - _DAT_544a4588));
                  if (cVar11 == '\x06') {
                    if (DAT_544a458c <= _DAT_544a4584) {
                      _DAT_544a4584 = _DAT_544a4584 - 1.0;
                    }
                    else {
                      _DAT_544a4584 = _DAT_544a4584 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4588 <= DAT_544a458c) {
                      DAT_544a458c = DAT_544a458c - 1.0;
                    }
                    else {
                      DAT_544a458c = DAT_544a458c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4584 <= _DAT_544a4588) {
                      _DAT_544a4588 = _DAT_544a4588 - 1.0;
                    }
                    else {
                      _DAT_544a4588 = _DAT_544a4588 + 1.0;
                    }
                  }
                }
                DAT_544a4104 = (int)ROUND(_DAT_544983b4 * pfVar10[2]);
                _DAT_544a4088 = (double)(pfVar13[2] + (float)_DAT_54498490);
                if (uVar17 != 1) {
                  _DAT_544a4578 =
                       (_DAT_544a456c - DAT_544a4574) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                _DAT_544a4580 = (float)(((float10)_DAT_544a4570 - (float10)_DAT_544a456c) * fVar22);
                if (uVar17 != 1) {
                  _DAT_544a4590 =
                       (_DAT_544a4584 - DAT_544a458c) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                _DAT_544a4598 = (float)(((float10)_DAT_544a4588 - (float10)_DAT_544a4584) * fVar22);
                _DAT_544a456c = DAT_544a4574;
                _DAT_544a4584 = DAT_544a458c;
                DAT_544a4040 = (float *)(int)ROUND(DAT_544a4574 * _DAT_544983b0);
                DAT_544a4048 = (float *)(int)ROUND(DAT_544a458c * _DAT_544983b0);
                DAT_544a45c8 = CONCAT22((short)DAT_544a4048,(short)DAT_544a4040);
                DAT_544a4040 = (float *)(int)ROUND(_DAT_544a4578 * _DAT_544983b0);
                DAT_544a4048 = (float *)(int)ROUND(_DAT_544a4590 * _DAT_544983b0);
                _DAT_544a45cc = CONCAT22((short)DAT_544a4048,(short)DAT_544a4040);
                if ((short)DAT_544a4040 < 0) {
                  _DAT_544a45cc = _DAT_544a45cc + -0x10000;
                }
                DAT_544a4040 = (float *)(int)ROUND(_DAT_544a4580 * _DAT_544983b0);
                dVar8 = _DAT_544a4040;
                DAT_544a4048 = (float *)(int)ROUND(_DAT_544a4598 * _DAT_544983b0);
                _DAT_544a45e0 = CONCAT22((short)DAT_544a4048,(short)DAT_544a4040);
                if ((short)DAT_544a4040 < 0) {
                  _DAT_544a45e0 = _DAT_544a45e0 + -0x10000;
                }
                _DAT_544a4040 = dVar8;
                DAT_544a4118 = pfVar12;
                DAT_544a45d0 = _DAT_544a45cc;
                fVar22 = (float10)FUN_5448431f();
                fVar21 = (float10)*pfVar10;
                _DAT_544a40a0 = (double)((float10)_DAT_54498450 + fVar21);
                _DAT_544a40b0 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544984d8 + uVar17 * 4))
                ;
                _DAT_544a40b8 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544984d8 + uVar17 * 4))
                ;
                DAT_544a4098 = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544984d8 + uVar17 * 4));
                DAT_544a4090 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
                _DAT_544a4058 = (double)((float10)_DAT_54498450 + fVar20);
                _DAT_544a40a8 = (double)((float10)_DAT_54498450 + fVar19);
                _DAT_544a40f0 = DAT_544a4098;
                _DAT_544a40ec = extraout_EDX;
                _DAT_544a40f4 = uVar17;
                (*DAT_544a413c)();
                param_4 = DAT_544a40c8;
              }
              else {
                fVar22 = (float10)1 / (fVar20 - fVar19);
                _DAT_544a456c = pfVar13[6];
                _DAT_544a4570 = pfVar15[6];
                DAT_544a4574 = pfVar10[6];
                _DAT_544a4584 = pfVar13[7];
                _DAT_544a4588 = pfVar15[7];
                DAT_544a458c = pfVar10[7];
                if (_DAT_544a4558 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a456c - _DAT_544a4570)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4574 - _DAT_544a4570) - (_DAT_544a456c - _DAT_544a4570)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4574 - _DAT_544a4570));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4574 <= _DAT_544a456c) {
                      _DAT_544a456c = _DAT_544a456c - 1.0;
                    }
                    else {
                      _DAT_544a456c = _DAT_544a456c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4570 <= DAT_544a4574) {
                      DAT_544a4574 = DAT_544a4574 - 1.0;
                    }
                    else {
                      DAT_544a4574 = DAT_544a4574 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a456c <= _DAT_544a4570) {
                      _DAT_544a4570 = _DAT_544a4570 - 1.0;
                    }
                    else {
                      _DAT_544a4570 = _DAT_544a4570 + 1.0;
                    }
                  }
                }
                if (_DAT_544a455c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4584 - _DAT_544a4588)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a458c - _DAT_544a4588) - (_DAT_544a4584 - _DAT_544a4588)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a458c - _DAT_544a4588));
                  if (cVar11 == '\x06') {
                    if (DAT_544a458c <= _DAT_544a4584) {
                      _DAT_544a4584 = _DAT_544a4584 - 1.0;
                    }
                    else {
                      _DAT_544a4584 = _DAT_544a4584 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4588 <= DAT_544a458c) {
                      DAT_544a458c = DAT_544a458c - 1.0;
                    }
                    else {
                      DAT_544a458c = DAT_544a458c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4584 <= _DAT_544a4588) {
                      _DAT_544a4588 = _DAT_544a4588 - 1.0;
                    }
                    else {
                      _DAT_544a4588 = _DAT_544a4588 + 1.0;
                    }
                  }
                }
                fVar5 = pfVar13[3];
                _DAT_544a45b4 = pfVar15[3];
                _DAT_544a45b0 = pfVar10[3];
                fVar2 = fVar5 * _DAT_544a456c;
                fVar3 = fVar5 * _DAT_544a4584;
                _DAT_544a4570 = _DAT_544a45b4 * _DAT_544a4570;
                _DAT_544a4588 = _DAT_544a45b4 * _DAT_544a4588;
                _DAT_544a456c = _DAT_544a45b0 * DAT_544a4574;
                _DAT_544a4584 = _DAT_544a45b0 * DAT_544a458c;
                DAT_544a4104 = (int)ROUND(_DAT_544983b4 * pfVar10[2]);
                _DAT_544a4088 = (double)(pfVar13[2] + (float)_DAT_54498490);
                if (uVar17 != 1) {
                  _DAT_544a4578 = (fVar2 - _DAT_544a456c) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a4570 - (float10)fVar2) * fVar22;
                _DAT_544a4580 = (float)fVar21;
                _DAT_544a459c = (float)(fVar21 * (float10)_DAT_544983c0);
                if (uVar17 != 1) {
                  _DAT_544a4590 = (fVar3 - _DAT_544a4584) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                fVar21 = ((float10)_DAT_544a4588 - (float10)fVar3) * fVar22;
                _DAT_544a4598 = (float)fVar21;
                _DAT_544a45a0 = (float)(fVar21 * (float10)_DAT_544983c0);
                if (uVar17 != 1) {
                  _DAT_544a45bc = (fVar5 - _DAT_544a45b0) * *(float *)(&DAT_544984d8 + uVar17 * 4);
                }
                fVar22 = ((float10)_DAT_544a45b4 - (float10)fVar5) * fVar22;
                _DAT_544a45c4 = (float)fVar22;
                _DAT_544a45a4 = (float)(fVar22 * (float10)_DAT_544983c0);
                DAT_544a4118 = pfVar12;
                DAT_544a4574 = _DAT_544a456c;
                DAT_544a458c = _DAT_544a4584;
                DAT_544a45b8 = _DAT_544a45b0;
                fVar22 = (float10)FUN_5448431f();
                fVar21 = (float10)*pfVar10;
                _DAT_544a40a0 = (double)((float10)_DAT_54498450 + fVar21);
                _DAT_544a40b0 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar19 - fVar21) * (float10)*(float *)(&DAT_544984d8 + uVar17 * 4))
                ;
                _DAT_544a40b8 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar20 - fVar21) * (float10)*(float *)(&DAT_544984d8 + uVar17 * 4))
                ;
                DAT_544a4098 = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar10[2]) *
                                          *(float *)(&DAT_544984d8 + uVar17 * 4));
                DAT_544a4090 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
                _DAT_544a4058 = (double)((float10)_DAT_54498450 + fVar20);
                _DAT_544a40a8 = (double)((float10)_DAT_54498450 + fVar19);
                _DAT_544a40f0 = DAT_544a4098;
                _DAT_544a40ec = extraout_EDX_00;
                _DAT_544a40f4 = uVar17;
                (*DAT_544a4140)();
                param_4 = DAT_544a40c8;
              }
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            uVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_54484f1b;
          }
          DAT_544a4114 = pfVar12;
          DAT_544a4118 = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a412c = (int)pfVar16 - (int)pfVar12;
            DAT_544a4124 = (int)pfVar18 - (int)pfVar12;
            DAT_544a4128 = DAT_544a412c - DAT_544a4124;
            fVar4 = (float)DAT_544a412c * (fVar2 - fVar5) - (float)DAT_544a4124 * (fVar3 - fVar5);
            if (0.0 <= fVar4) {
              _DAT_544a40a0 = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a4058 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a40a8 = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar4) || (0x18 < DAT_544a412c)) {
                _DAT_544a4130 = (float)DAT_544a4124 * (1.0 / fVar4);
                _DAT_544a4134 = (float)DAT_544a412c * (1.0 / fVar4);
                _DAT_544a456c = pfVar13[6];
                _DAT_544a4570 = pfVar15[6];
                DAT_544a4574 = pfVar10[6];
                _DAT_544a4584 = pfVar13[7];
                _DAT_544a4588 = pfVar15[7];
                DAT_544a458c = pfVar10[7];
                if (_DAT_544a4558 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a456c - _DAT_544a4570)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4574 - _DAT_544a4570) - (_DAT_544a456c - _DAT_544a4570)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4574 - _DAT_544a4570));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4574 <= _DAT_544a456c) {
                      _DAT_544a456c = _DAT_544a456c - 1.0;
                    }
                    else {
                      _DAT_544a456c = _DAT_544a456c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4570 <= DAT_544a4574) {
                      DAT_544a4574 = DAT_544a4574 - 1.0;
                    }
                    else {
                      DAT_544a4574 = DAT_544a4574 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a456c <= _DAT_544a4570) {
                      _DAT_544a4570 = _DAT_544a4570 - 1.0;
                    }
                    else {
                      _DAT_544a4570 = _DAT_544a4570 + 1.0;
                    }
                  }
                }
                if (_DAT_544a455c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4584 - _DAT_544a4588)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a458c - _DAT_544a4588) - (_DAT_544a4584 - _DAT_544a4588)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a458c - _DAT_544a4588));
                  if (cVar11 == '\x06') {
                    if (DAT_544a458c <= _DAT_544a4584) {
                      _DAT_544a4584 = _DAT_544a4584 - 1.0;
                    }
                    else {
                      _DAT_544a4584 = _DAT_544a4584 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4588 <= DAT_544a458c) {
                      DAT_544a458c = DAT_544a458c - 1.0;
                    }
                    else {
                      DAT_544a458c = DAT_544a458c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4584 <= _DAT_544a4588) {
                      _DAT_544a4588 = _DAT_544a4588 - 1.0;
                    }
                    else {
                      _DAT_544a4588 = _DAT_544a4588 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a45b4 = pfVar15[3];
                _DAT_544a45b0 = pfVar10[3];
                _DAT_544a4578 = fVar4 * _DAT_544a456c;
                _DAT_544a4590 = fVar4 * _DAT_544a4584;
                _DAT_544a4570 = _DAT_544a45b4 * _DAT_544a4570;
                _DAT_544a4588 = _DAT_544a45b4 * _DAT_544a4588;
                _DAT_544a456c = _DAT_544a45b0 * DAT_544a4574;
                _DAT_544a4584 = _DAT_544a45b0 * DAT_544a458c;
                _DAT_544a4578 = _DAT_544a4578 - _DAT_544a456c;
                _DAT_544a4580 =
                     (_DAT_544a4570 - _DAT_544a456c) * _DAT_544a4134 - _DAT_544a4578 * _DAT_544a4130
                ;
                _DAT_544a459c = _DAT_544a4580 * _DAT_544983c0;
                _DAT_544a4578 = _DAT_544a4578 * *(float *)(&DAT_544984d8 + DAT_544a412c * 4);
                _DAT_544a4590 = _DAT_544a4590 - _DAT_544a4584;
                _DAT_544a4598 =
                     (_DAT_544a4588 - _DAT_544a4584) * _DAT_544a4134 - _DAT_544a4590 * _DAT_544a4130
                ;
                _DAT_544a45a0 = _DAT_544a4598 * _DAT_544983c0;
                _DAT_544a4590 = _DAT_544a4590 * *(float *)(&DAT_544984d8 + DAT_544a412c * 4);
                _DAT_544a45c4 =
                     (_DAT_544a45b4 - _DAT_544a45b0) * _DAT_544a4134 -
                     (fVar4 - _DAT_544a45b0) * _DAT_544a4130;
                _DAT_544a45a4 = _DAT_544a45c4 * _DAT_544983c0;
                _DAT_544a45bc =
                     (fVar4 - _DAT_544a45b0) * *(float *)(&DAT_544984d8 + DAT_544a412c * 4);
                fVar4 = pfVar10[2];
                DAT_544a4088 = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
                DAT_544a4104 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                DAT_544a4090 = (int)ROUND(_DAT_544983b4 *
                                          ((pfVar15[2] - fVar4) * _DAT_544a4134 -
                                          fVar6 * _DAT_544a4130));
                _DAT_544a40b0 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a412c * 4));
                DAT_544a4098 = (int)ROUND(_DAT_544983b4 *
                                          fVar6 * *(float *)(&DAT_544984d8 + DAT_544a412c * 4));
                _DAT_544a40b8 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a4124 * 4));
                DAT_544a40c0 = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a4128 * 4));
                DAT_544a4574 = _DAT_544a456c;
                DAT_544a457c = _DAT_544a4578;
                DAT_544a458c = _DAT_544a4584;
                DAT_544a4594 = _DAT_544a4590;
                DAT_544a45b8 = _DAT_544a45b0;
                DAT_544a45c0 = _DAT_544a45bc;
                FUN_5448431f();
                _DAT_544a40f0 = DAT_544a4098;
                _DAT_544a456c = _DAT_544a456c + _DAT_544a4578;
                _DAT_544a4584 = _DAT_544a4584 + _DAT_544a4590;
                _DAT_544a45b0 = _DAT_544a45b0 + _DAT_544a45bc;
                _DAT_544a40f4 = DAT_544a4124 + -1;
                _DAT_544a40ec = extraout_EDX_04;
                if (_DAT_544a40f4 != 0) {
                  (*DAT_544a4140)();
                  _DAT_544a456c = _DAT_544a456c + _DAT_544a4578;
                  _DAT_544a4584 = _DAT_544a4584 + _DAT_544a4590;
                  _DAT_544a45b0 = _DAT_544a45b0 + _DAT_544a45bc;
                }
                _DAT_544a4578 = DAT_544a457c;
                _DAT_544a4590 = DAT_544a4594;
                _DAT_544a45bc = DAT_544a45c0;
                _DAT_544a40b8 = DAT_544a40c0;
                _DAT_544a40f4 = DAT_544a4128;
                (*DAT_544a4140)();
                param_4 = DAT_544a40c8;
              }
              else {
                _DAT_544a4130 = (float)DAT_544a4124 * (1.0 / fVar4);
                _DAT_544a4134 = (float)DAT_544a412c * (1.0 / fVar4);
                _DAT_544a456c = pfVar13[6];
                _DAT_544a4570 = pfVar15[6];
                DAT_544a4574 = pfVar10[6];
                _DAT_544a4584 = pfVar13[7];
                _DAT_544a4588 = pfVar15[7];
                DAT_544a458c = pfVar10[7];
                if (_DAT_544a4558 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a456c - _DAT_544a4570)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4574 - _DAT_544a4570) - (_DAT_544a456c - _DAT_544a4570)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4574 - _DAT_544a4570));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4574 <= _DAT_544a456c) {
                      _DAT_544a456c = _DAT_544a456c - 1.0;
                    }
                    else {
                      _DAT_544a456c = _DAT_544a456c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4570 <= DAT_544a4574) {
                      DAT_544a4574 = DAT_544a4574 - 1.0;
                    }
                    else {
                      DAT_544a4574 = DAT_544a4574 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a456c <= _DAT_544a4570) {
                      _DAT_544a4570 = _DAT_544a4570 - 1.0;
                    }
                    else {
                      _DAT_544a4570 = _DAT_544a4570 + 1.0;
                    }
                  }
                }
                if (_DAT_544a455c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4584 - _DAT_544a4588)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a458c - _DAT_544a4588) - (_DAT_544a4584 - _DAT_544a4588)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a458c - _DAT_544a4588));
                  if (cVar11 == '\x06') {
                    if (DAT_544a458c <= _DAT_544a4584) {
                      _DAT_544a4584 = _DAT_544a4584 - 1.0;
                    }
                    else {
                      _DAT_544a4584 = _DAT_544a4584 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4588 <= DAT_544a458c) {
                      DAT_544a458c = DAT_544a458c - 1.0;
                    }
                    else {
                      DAT_544a458c = DAT_544a458c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4584 <= _DAT_544a4588) {
                      _DAT_544a4588 = _DAT_544a4588 - 1.0;
                    }
                    else {
                      _DAT_544a4588 = _DAT_544a4588 + 1.0;
                    }
                  }
                }
                _DAT_544a4580 =
                     (_DAT_544a4570 - DAT_544a4574) * _DAT_544a4134 -
                     (_DAT_544a456c - DAT_544a4574) * _DAT_544a4130;
                _DAT_544a4578 =
                     (_DAT_544a456c - DAT_544a4574) * *(float *)(&DAT_544984d8 + DAT_544a412c * 4);
                _DAT_544a4598 =
                     (_DAT_544a4588 - DAT_544a458c) * _DAT_544a4134 -
                     (_DAT_544a4584 - DAT_544a458c) * _DAT_544a4130;
                _DAT_544a4590 =
                     (_DAT_544a4584 - DAT_544a458c) * *(float *)(&DAT_544984d8 + DAT_544a412c * 4);
                _DAT_544a45c4 =
                     (_DAT_544a45b4 - DAT_544a45b8) * _DAT_544a4134 -
                     (_DAT_544a45b0 - DAT_544a45b8) * _DAT_544a4130;
                _DAT_544a45bc =
                     (_DAT_544a45b0 - DAT_544a45b8) * *(float *)(&DAT_544984d8 + DAT_544a412c * 4);
                _DAT_544a456c = DAT_544a4574;
                _DAT_544a4584 = DAT_544a458c;
                _DAT_544a45b0 = DAT_544a45b8;
                DAT_544a4040 = (float *)(int)ROUND(DAT_544a4574 * _DAT_544983b0);
                DAT_544a4048 = (float *)(int)ROUND(DAT_544a458c * _DAT_544983b0);
                DAT_544a45c8 = CONCAT22((short)DAT_544a4048,(short)DAT_544a4040);
                DAT_544a4040 = (float *)(int)ROUND(_DAT_544a4578 * _DAT_544983b0);
                DAT_544a4048 = (float *)(int)ROUND(_DAT_544a4590 * _DAT_544983b0);
                _DAT_544a45cc = CONCAT22((short)DAT_544a4048,(short)DAT_544a4040);
                if ((short)DAT_544a4040 < 0) {
                  _DAT_544a45cc = _DAT_544a45cc + -0x10000;
                }
                DAT_544a4040 = (float *)(int)ROUND(_DAT_544a4580 * _DAT_544983b0);
                dVar8 = _DAT_544a4040;
                DAT_544a4048 = (float *)(int)ROUND(_DAT_544a4598 * _DAT_544983b0);
                _DAT_544a45e0 = CONCAT22((short)DAT_544a4048,(short)DAT_544a4040);
                if ((short)DAT_544a4040 < 0) {
                  _DAT_544a45e0 = _DAT_544a45e0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a4088 = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
                DAT_544a4104 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                DAT_544a4090 = (int)ROUND(_DAT_544983b4 *
                                          ((pfVar15[2] - fVar4) * _DAT_544a4134 -
                                          fVar6 * _DAT_544a4130));
                _DAT_544a40b0 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a412c * 4));
                DAT_544a4098 = (int)ROUND(_DAT_544983b4 *
                                          fVar6 * *(float *)(&DAT_544984d8 + DAT_544a412c * 4));
                _DAT_544a40b8 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a4124 * 4));
                DAT_544a40c0 = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a4128 * 4));
                _DAT_544a4040 = dVar8;
                DAT_544a457c = _DAT_544a4578;
                DAT_544a4594 = _DAT_544a4590;
                DAT_544a45c0 = _DAT_544a45bc;
                DAT_544a45d0 = _DAT_544a45cc;
                FUN_5448431f();
                _DAT_544a40f0 = DAT_544a4098;
                DAT_544a45c8 = DAT_544a45c8 + _DAT_544a45cc;
                _DAT_544a40f4 = DAT_544a4124 + -1;
                _DAT_544a40ec = extraout_EDX_03;
                if (_DAT_544a40f4 != 0) {
                  (*DAT_544a413c)();
                  DAT_544a45c8 = DAT_544a45c8 + _DAT_544a45cc;
                }
                _DAT_544a45cc = DAT_544a45d0;
                _DAT_544a40b8 = DAT_544a40c0;
                _DAT_544a40f4 = DAT_544a4128;
                (*DAT_544a413c)();
                param_4 = DAT_544a40c8;
              }
            }
          }
          else {
            fVar5 = *pfVar10;
            fVar2 = *pfVar15;
            fVar3 = *pfVar13;
            DAT_544a412c = (int)pfVar16 - (int)pfVar12;
            DAT_544a4124 = (int)pfVar18 - (int)pfVar12;
            uVar17 = DAT_544a412c - DAT_544a4124;
            fVar4 = (float)DAT_544a412c * (fVar2 - fVar5) - (float)DAT_544a4124 * (fVar3 - fVar5);
            DAT_544a4128 = uVar17;
            if (0.0 <= fVar4) {
              _DAT_544a40a0 = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a4058 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a40a8 = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar4) || (0x18 < DAT_544a4124)) {
                _DAT_544a4130 = (float)DAT_544a4124 * (1.0 / fVar4);
                _DAT_544a4134 = (float)DAT_544a412c * (1.0 / fVar4);
                _DAT_544a456c = pfVar13[6];
                _DAT_544a4570 = pfVar15[6];
                DAT_544a4574 = pfVar10[6];
                _DAT_544a4584 = pfVar13[7];
                _DAT_544a4588 = pfVar15[7];
                DAT_544a458c = pfVar10[7];
                if (_DAT_544a4558 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a456c - _DAT_544a4570)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4574 - _DAT_544a4570) - (_DAT_544a456c - _DAT_544a4570)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4574 - _DAT_544a4570));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4574 <= _DAT_544a456c) {
                      _DAT_544a456c = _DAT_544a456c - 1.0;
                    }
                    else {
                      _DAT_544a456c = _DAT_544a456c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4570 <= DAT_544a4574) {
                      DAT_544a4574 = DAT_544a4574 - 1.0;
                    }
                    else {
                      DAT_544a4574 = DAT_544a4574 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a456c <= _DAT_544a4570) {
                      _DAT_544a4570 = _DAT_544a4570 - 1.0;
                    }
                    else {
                      _DAT_544a4570 = _DAT_544a4570 + 1.0;
                    }
                  }
                }
                if (_DAT_544a455c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4584 - _DAT_544a4588)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a458c - _DAT_544a4588) - (_DAT_544a4584 - _DAT_544a4588)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a458c - _DAT_544a4588));
                  if (cVar11 == '\x06') {
                    if (DAT_544a458c <= _DAT_544a4584) {
                      _DAT_544a4584 = _DAT_544a4584 - 1.0;
                    }
                    else {
                      _DAT_544a4584 = _DAT_544a4584 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4588 <= DAT_544a458c) {
                      DAT_544a458c = DAT_544a458c - 1.0;
                    }
                    else {
                      DAT_544a458c = DAT_544a458c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4584 <= _DAT_544a4588) {
                      _DAT_544a4588 = _DAT_544a4588 - 1.0;
                    }
                    else {
                      _DAT_544a4588 = _DAT_544a4588 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar13[3];
                _DAT_544a45b4 = pfVar15[3];
                _DAT_544a45b0 = pfVar10[3];
                fVar6 = fVar4 * _DAT_544a456c;
                fVar7 = fVar4 * _DAT_544a4584;
                _DAT_544a4570 = _DAT_544a45b4 * _DAT_544a4570;
                _DAT_544a4588 = _DAT_544a45b4 * _DAT_544a4588;
                _DAT_544a456c = _DAT_544a45b0 * DAT_544a4574;
                _DAT_544a4584 = _DAT_544a45b0 * DAT_544a458c;
                _DAT_544a4578 = fVar6 - _DAT_544a456c;
                _DAT_544a4580 =
                     (_DAT_544a4570 - _DAT_544a456c) * _DAT_544a4134 - _DAT_544a4578 * _DAT_544a4130
                ;
                _DAT_544a459c = _DAT_544a4580 * _DAT_544983c0;
                DAT_544a457c = (_DAT_544a4570 - fVar6) * *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a4578 = _DAT_544a4578 * *(float *)(&DAT_544984d8 + DAT_544a412c * 4);
                _DAT_544a4590 = fVar7 - _DAT_544a4584;
                _DAT_544a4598 =
                     (_DAT_544a4588 - _DAT_544a4584) * _DAT_544a4134 - _DAT_544a4590 * _DAT_544a4130
                ;
                _DAT_544a45a0 = _DAT_544a4598 * _DAT_544983c0;
                DAT_544a4594 = (_DAT_544a4588 - fVar7) * *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a4590 = _DAT_544a4590 * *(float *)(&DAT_544984d8 + DAT_544a412c * 4);
                _DAT_544a45c4 =
                     (_DAT_544a45b4 - _DAT_544a45b0) * _DAT_544a4134 -
                     (fVar4 - _DAT_544a45b0) * _DAT_544a4130;
                _DAT_544a45a4 = _DAT_544a45c4 * _DAT_544983c0;
                DAT_544a45c0 = (_DAT_544a45b4 - fVar4) * *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a45bc =
                     (fVar4 - _DAT_544a45b0) * *(float *)(&DAT_544984d8 + DAT_544a412c * 4);
                fVar4 = pfVar10[2];
                DAT_544a4088 = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
                DAT_544a4104 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                DAT_544a4090 = (int)ROUND(_DAT_544983b4 *
                                          ((pfVar15[2] - fVar4) * _DAT_544a4134 -
                                          fVar6 * _DAT_544a4130));
                _DAT_544a40b0 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a412c * 4));
                DAT_544a4098 = (int)ROUND(_DAT_544983b4 *
                                          fVar6 * *(float *)(&DAT_544984d8 + DAT_544a412c * 4));
                _DAT_544a40b8 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a4124 * 4));
                DAT_544a4128 = -uVar17;
                DAT_544a4110 = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar17 * -4))
                ;
                DAT_544a410c = (int)ROUND(_DAT_544983b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544984d8 + uVar17 * -4));
                DAT_544a4574 = _DAT_544a456c;
                DAT_544a458c = _DAT_544a4584;
                DAT_544a45b8 = _DAT_544a45b0;
                FUN_5448431f();
                _DAT_544a40f0 = DAT_544a4098;
                _DAT_544a456c = _DAT_544a456c + _DAT_544a4578;
                _DAT_544a4584 = _DAT_544a4584 + _DAT_544a4590;
                _DAT_544a45b0 = _DAT_544a45b0 + _DAT_544a45bc;
                _DAT_544a40f4 = DAT_544a412c + -1;
                _DAT_544a40ec = extraout_EDX_06;
                if (_DAT_544a40f4 != 0) {
                  (*DAT_544a4140)();
                  _DAT_544a456c = _DAT_544a456c + _DAT_544a4578;
                  _DAT_544a4584 = _DAT_544a4584 + _DAT_544a4590;
                  _DAT_544a45b0 = _DAT_544a45b0 + _DAT_544a45bc;
                }
                _DAT_544a4578 = DAT_544a457c;
                _DAT_544a4590 = DAT_544a4594;
                _DAT_544a45bc = DAT_544a45c0;
                _DAT_544a40b0 = DAT_544a4110;
                _DAT_544a40f0 = DAT_544a410c;
                _DAT_544a40f4 = DAT_544a4128;
                (*DAT_544a4140)();
                param_4 = DAT_544a40c8;
              }
              else {
                _DAT_544a4130 = (float)DAT_544a4124 * (1.0 / fVar4);
                _DAT_544a4134 = (float)DAT_544a412c * (1.0 / fVar4);
                _DAT_544a456c = pfVar13[6];
                _DAT_544a4570 = pfVar15[6];
                DAT_544a4574 = pfVar10[6];
                _DAT_544a4584 = pfVar13[7];
                _DAT_544a4588 = pfVar15[7];
                DAT_544a458c = pfVar10[7];
                if (_DAT_544a4558 != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a456c - _DAT_544a4570)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a4574 - _DAT_544a4570) - (_DAT_544a456c - _DAT_544a4570)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a4574 - _DAT_544a4570));
                  if (cVar11 == '\x06') {
                    if (DAT_544a4574 <= _DAT_544a456c) {
                      _DAT_544a456c = _DAT_544a456c - 1.0;
                    }
                    else {
                      _DAT_544a456c = _DAT_544a456c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4570 <= DAT_544a4574) {
                      DAT_544a4574 = DAT_544a4574 - 1.0;
                    }
                    else {
                      DAT_544a4574 = DAT_544a4574 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a456c <= _DAT_544a4570) {
                      _DAT_544a4570 = _DAT_544a4570 - 1.0;
                    }
                    else {
                      _DAT_544a4570 = _DAT_544a4570 + 1.0;
                    }
                  }
                }
                if (_DAT_544a455c != 0) {
                  cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a4584 - _DAT_544a4588)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a458c - _DAT_544a4588) - (_DAT_544a4584 - _DAT_544a4588)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a458c - _DAT_544a4588));
                  if (cVar11 == '\x06') {
                    if (DAT_544a458c <= _DAT_544a4584) {
                      _DAT_544a4584 = _DAT_544a4584 - 1.0;
                    }
                    else {
                      _DAT_544a4584 = _DAT_544a4584 + 1.0;
                    }
                  }
                  else if (cVar11 == '\x03') {
                    if (_DAT_544a4588 <= DAT_544a458c) {
                      DAT_544a458c = DAT_544a458c - 1.0;
                    }
                    else {
                      DAT_544a458c = DAT_544a458c + 1.0;
                    }
                  }
                  else if (cVar11 == '\x05') {
                    if (_DAT_544a4584 <= _DAT_544a4588) {
                      _DAT_544a4588 = _DAT_544a4588 - 1.0;
                    }
                    else {
                      _DAT_544a4588 = _DAT_544a4588 + 1.0;
                    }
                  }
                }
                _DAT_544a4580 =
                     (_DAT_544a4570 - DAT_544a4574) * _DAT_544a4134 -
                     (_DAT_544a456c - DAT_544a4574) * _DAT_544a4130;
                DAT_544a457c = (_DAT_544a4570 - _DAT_544a456c) *
                               *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a4578 =
                     (_DAT_544a456c - DAT_544a4574) * *(float *)(&DAT_544984d8 + DAT_544a412c * 4);
                _DAT_544a4598 =
                     (_DAT_544a4588 - DAT_544a458c) * _DAT_544a4134 -
                     (_DAT_544a4584 - DAT_544a458c) * _DAT_544a4130;
                DAT_544a4594 = (_DAT_544a4588 - _DAT_544a4584) *
                               *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a4590 =
                     (_DAT_544a4584 - DAT_544a458c) * *(float *)(&DAT_544984d8 + DAT_544a412c * 4);
                _DAT_544a45c4 =
                     (_DAT_544a45b4 - DAT_544a45b8) * _DAT_544a4134 -
                     (_DAT_544a45b0 - DAT_544a45b8) * _DAT_544a4130;
                DAT_544a45c0 = (_DAT_544a45b4 - _DAT_544a45b0) *
                               *(float *)(&DAT_544984d8 + uVar17 * -4);
                _DAT_544a45bc =
                     (_DAT_544a45b0 - DAT_544a45b8) * *(float *)(&DAT_544984d8 + DAT_544a412c * 4);
                _DAT_544a456c = DAT_544a4574;
                _DAT_544a4584 = DAT_544a458c;
                _DAT_544a45b0 = DAT_544a45b8;
                DAT_544a4040 = (float *)(int)ROUND(DAT_544a4574 * _DAT_544983b0);
                DAT_544a4048 = (float *)(int)ROUND(DAT_544a458c * _DAT_544983b0);
                DAT_544a45c8 = CONCAT22((short)DAT_544a4048,(short)DAT_544a4040);
                DAT_544a4040 = (float *)(int)ROUND(_DAT_544a4578 * _DAT_544983b0);
                DAT_544a4048 = (float *)(int)ROUND(_DAT_544a4590 * _DAT_544983b0);
                _DAT_544a45cc = CONCAT22((short)DAT_544a4048,(short)DAT_544a4040);
                if ((short)DAT_544a4040 < 0) {
                  _DAT_544a45cc = _DAT_544a45cc + -0x10000;
                }
                DAT_544a4040 = (float *)(int)ROUND(DAT_544a457c * _DAT_544983b0);
                DAT_544a4048 = (float *)(int)ROUND(DAT_544a4594 * _DAT_544983b0);
                DAT_544a45d0 = CONCAT22((short)DAT_544a4048,(short)DAT_544a4040);
                if ((short)DAT_544a4040 < 0) {
                  DAT_544a45d0 = DAT_544a45d0 + -0x10000;
                }
                DAT_544a4040 = (float *)(int)ROUND(_DAT_544a4580 * _DAT_544983b0);
                dVar8 = _DAT_544a4040;
                DAT_544a4048 = (float *)(int)ROUND(_DAT_544a4598 * _DAT_544983b0);
                _DAT_544a45e0 = CONCAT22((short)DAT_544a4048,(short)DAT_544a4040);
                if ((short)DAT_544a4040 < 0) {
                  _DAT_544a45e0 = _DAT_544a45e0 + -0x10000;
                }
                fVar4 = pfVar10[2];
                DAT_544a4088 = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
                DAT_544a4104 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar6 = pfVar13[2] - fVar4;
                DAT_544a4090 = (int)ROUND(_DAT_544983b4 *
                                          ((pfVar15[2] - fVar4) * _DAT_544a4134 -
                                          fVar6 * _DAT_544a4130));
                _DAT_544a40b0 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a412c * 4));
                DAT_544a4098 = (int)ROUND(_DAT_544983b4 *
                                          fVar6 * *(float *)(&DAT_544984d8 + DAT_544a412c * 4));
                _DAT_544a40b8 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a4124 * 4));
                DAT_544a4128 = -uVar17;
                DAT_544a4110 = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar17 * -4))
                ;
                DAT_544a410c = (int)ROUND(_DAT_544983b4 *
                                          (pfVar15[2] - pfVar13[2]) *
                                          *(float *)(&DAT_544984d8 + uVar17 * -4));
                _DAT_544a4040 = dVar8;
                FUN_5448431f();
                _DAT_544a40f0 = DAT_544a4098;
                DAT_544a45c8 = DAT_544a45c8 + _DAT_544a45cc;
                _DAT_544a40f4 = DAT_544a412c + -1;
                _DAT_544a40ec = extraout_EDX_05;
                if (_DAT_544a40f4 != 0) {
                  (*DAT_544a413c)();
                  DAT_544a45c8 = DAT_544a45c8 + _DAT_544a45cc;
                }
                _DAT_544a45cc = DAT_544a45d0;
                _DAT_544a40b0 = DAT_544a4110;
                _DAT_544a40f0 = DAT_544a410c;
                _DAT_544a40f4 = DAT_544a4128;
                (*DAT_544a413c)();
                param_4 = DAT_544a40c8;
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


