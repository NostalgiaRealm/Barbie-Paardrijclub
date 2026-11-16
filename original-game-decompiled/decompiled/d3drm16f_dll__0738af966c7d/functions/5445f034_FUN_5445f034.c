
/* ==== FUN_5445f034 @ 5445f034 ==== 
 * signature: undefined __cdecl FUN_5445f034(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5445f034-544608a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5445f034(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a062c = (code *)0x544608d3;
    DAT_544a0570 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a0574 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a0a38 = *(int **)(param_1 + 0xd0);
    DAT_544a0a3c = *(undefined4 *)(*DAT_544a0a38 + 0x2c);
    _DAT_544a0a44 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a0a48 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a0a4c = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a0a50 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a0ab4 = (code *)(&PTR_FUN_544a0ab8)[_DAT_544a0a50 + _DAT_544a0a4c * 0xc];
    if (DAT_544a0ab4 == FUN_5445ee23) {
      DAT_544a062c = FUN_54460992;
    }
    else if (DAT_544a0ab4 == FUN_5445edc5) {
      DAT_544a062c = (code *)0x54460a21;
    }
    else if (DAT_544a0ab4 == FUN_5445ed54) {
      DAT_544a062c = (code *)0x54460ab4;
    }
    else {
      if (DAT_544a0ab4 == FUN_5445ec64) {
        DAT_544a062c = (code *)0x54460b49;
      }
      if (DAT_544a0ab4 == FUN_5445ebec) {
        DAT_544a062c = (code *)0x54460bde;
      }
    }
    DAT_544a0a34 = 0xffffffff;
    DAT_544a05d8 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a05e8 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_544a05d0 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_544a05bc = CONCAT22(DAT_544a05bc_2,in_FPUControlWord);
    _DAT_544a05c0 = _DAT_544a05bc;
    _DAT_544a05bc = _DAT_544a05bc | 0xc00;
    do {
      uVar6 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar6 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a0630 = (float *)((uVar6 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a0570 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a0574 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_544a0630) * (pfVar10[1] - DAT_544a0630[1]) <=
         (*pfVar10 - *DAT_544a0630) * (pfVar13[1] - DAT_544a0630[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a0540 = (double)(pfVar9[1] + _DAT_544a05c8);
      _DAT_544a0530 = (double)(DAT_544a0630[1] + _DAT_544a05c8);
      _DAT_544a0538 = (double)(pfVar14[1] + _DAT_544a05c8);
      if ((DAT_544a0530 != DAT_544a0538) || (DAT_544a0538 != DAT_544a0540)) {
        if ((((int)DAT_544a0530 < (int)DAT_544a0538) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_544a0630, pfVar12 = DAT_544a0538, pfVar15 = pfVar9,
            pfVar16 = DAT_544a0530, pfVar18 = DAT_544a0540, (int)DAT_544a0540 < (int)DAT_544a0538))
           && ((pfVar10 = DAT_544a0630, pfVar13 = pfVar9, pfVar12 = DAT_544a0530, pfVar15 = pfVar14,
               pfVar16 = DAT_544a0540, pfVar18 = DAT_544a0538,
               (int)DAT_544a0540 <= (int)DAT_544a0530 && ((int)DAT_544a0540 <= (int)DAT_544a0538))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_544a0540;
          pfVar15 = DAT_544a0630;
          pfVar16 = DAT_544a0538;
          pfVar18 = DAT_544a0530;
        }
        DAT_544a05b8 = param_4;
        if (pfVar12 == pfVar18) {
          iVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_5445f72f:
          fVar20 = (float10)*pfVar10;
          fVar21 = (float10)*pfVar9;
          if (fVar20 < fVar21) {
            fVar22 = (float10)1 / (fVar21 - fVar20);
            _DAT_544a0a58 = pfVar10[6];
            _DAT_544a0a5c = pfVar9[6];
            DAT_544a0a60 = pfVar15[6];
            _DAT_544a0a70 = pfVar10[7];
            _DAT_544a0a74 = pfVar9[7];
            DAT_544a0a78 = pfVar15[7];
            if (_DAT_544a0a44 != 0) {
              cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a0a58 - _DAT_544a0a5c)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a0a60 - _DAT_544a0a5c) - (_DAT_544a0a58 - _DAT_544a0a5c)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a0a60 - _DAT_544a0a5c));
              if (cVar11 == '\x06') {
                if (DAT_544a0a60 <= _DAT_544a0a58) {
                  _DAT_544a0a58 = _DAT_544a0a58 - 1.0;
                }
                else {
                  _DAT_544a0a58 = _DAT_544a0a58 + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_544a0a5c <= DAT_544a0a60) {
                  DAT_544a0a60 = DAT_544a0a60 - 1.0;
                }
                else {
                  DAT_544a0a60 = DAT_544a0a60 + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_544a0a58 <= _DAT_544a0a5c) {
                  _DAT_544a0a5c = _DAT_544a0a5c - 1.0;
                }
                else {
                  _DAT_544a0a5c = _DAT_544a0a5c + 1.0;
                }
              }
            }
            if (_DAT_544a0a48 != 0) {
              cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a0a70 - _DAT_544a0a74)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a0a78 - _DAT_544a0a74) - (_DAT_544a0a70 - _DAT_544a0a74)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a0a78 - _DAT_544a0a74));
              if (cVar11 == '\x06') {
                if (DAT_544a0a78 <= _DAT_544a0a70) {
                  _DAT_544a0a70 = _DAT_544a0a70 - 1.0;
                }
                else {
                  _DAT_544a0a70 = _DAT_544a0a70 + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_544a0a74 <= DAT_544a0a78) {
                  DAT_544a0a78 = DAT_544a0a78 - 1.0;
                }
                else {
                  DAT_544a0a78 = DAT_544a0a78 + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_544a0a70 <= _DAT_544a0a74) {
                  _DAT_544a0a74 = _DAT_544a0a74 - 1.0;
                }
                else {
                  _DAT_544a0a74 = _DAT_544a0a74 + 1.0;
                }
              }
            }
            _DAT_544a0578 = (double)(pfVar10[2] + (float)_DAT_54499490);
            if (iVar17 != 1) {
              _DAT_544a0a64 =
                   (DAT_544a0a60 - _DAT_544a0a58) * *(float *)(&DAT_544994d8 + iVar17 * 4);
            }
            _DAT_544a0a6c = (float)(((float10)_DAT_544a0a5c - (float10)_DAT_544a0a58) * fVar22);
            if (iVar17 != 1) {
              _DAT_544a0a7c =
                   (DAT_544a0a78 - _DAT_544a0a70) * *(float *)(&DAT_544994d8 + iVar17 * 4);
            }
            _DAT_544a0a84 = (float)(((float10)_DAT_544a0a74 - (float10)_DAT_544a0a70) * fVar22);
            DAT_544a0530 = (float *)(int)ROUND(_DAT_544a0a58 * _DAT_544993b0);
            DAT_544a0538 = (float *)(int)ROUND(_DAT_544a0a70 * _DAT_544993b0);
            DAT_544a0aa0 = CONCAT22((short)DAT_544a0538,(short)DAT_544a0530);
            DAT_544a0530 = (float *)(int)ROUND(_DAT_544a0a64 * _DAT_544993b0);
            DAT_544a0538 = (float *)(int)ROUND(_DAT_544a0a7c * _DAT_544993b0);
            _DAT_544a0aa4 = CONCAT22((short)DAT_544a0538,(short)DAT_544a0530);
            if ((short)DAT_544a0530 < 0) {
              _DAT_544a0aa4 = _DAT_544a0aa4 + -0x10000;
            }
            DAT_544a0530 = (float *)(int)ROUND(_DAT_544a0a6c * _DAT_544993b0);
            dVar8 = _DAT_544a0530;
            DAT_544a0538 = (float *)(int)ROUND(_DAT_544a0a84 * _DAT_544993b0);
            DAT_544a0ab0 = CONCAT22((short)DAT_544a0538,(short)DAT_544a0530);
            if ((short)DAT_544a0530 < 0) {
              DAT_544a0ab0 = DAT_544a0ab0 + -0x10000;
            }
            _DAT_544a0530 = dVar8;
            DAT_544a0608 = pfVar12;
            DAT_544a0aa8 = _DAT_544a0aa4;
            fVar22 = (float10)FUN_5445efaf();
            _DAT_544a05a0 =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar15 - fVar20) *
                            (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
            _DAT_544a05a8 =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar15 - fVar21) *
                            (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
            DAT_544a0588 = (int)ROUND(_DAT_544993b4 *
                                      (pfVar15[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544994d8 + iVar17 * 4));
            _DAT_544a0580 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
            _DAT_544a0548 = (double)((float10)_DAT_54499450 + fVar21);
            _DAT_544a0598 = (double)((float10)_DAT_54499450 + fVar20);
            _DAT_544a05e0 = DAT_544a0588;
            _DAT_544a05dc = extraout_EDX_00;
            _DAT_544a05e4 = iVar17;
            (*DAT_544a062c)();
            param_4 = DAT_544a05b8;
          }
        }
        else if (pfVar16 == pfVar18) {
          iVar17 = (int)pfVar18 - (int)pfVar12;
          if (iVar17 != 1) {
            fVar20 = (float10)*pfVar13;
            fVar21 = (float10)*pfVar15;
            if (fVar20 < fVar21) {
              fVar22 = (float10)1 / (fVar21 - fVar20);
              _DAT_544a0a58 = pfVar13[6];
              _DAT_544a0a5c = pfVar15[6];
              DAT_544a0a60 = pfVar10[6];
              _DAT_544a0a70 = pfVar13[7];
              _DAT_544a0a74 = pfVar15[7];
              DAT_544a0a78 = pfVar10[7];
              if (_DAT_544a0a44 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a0a58 - _DAT_544a0a5c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a0a60 - _DAT_544a0a5c) - (_DAT_544a0a58 - _DAT_544a0a5c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a0a60 - _DAT_544a0a5c));
                if (cVar11 == '\x06') {
                  if (DAT_544a0a60 <= _DAT_544a0a58) {
                    _DAT_544a0a58 = _DAT_544a0a58 - 1.0;
                  }
                  else {
                    _DAT_544a0a58 = _DAT_544a0a58 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a0a5c <= DAT_544a0a60) {
                    DAT_544a0a60 = DAT_544a0a60 - 1.0;
                  }
                  else {
                    DAT_544a0a60 = DAT_544a0a60 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a0a58 <= _DAT_544a0a5c) {
                    _DAT_544a0a5c = _DAT_544a0a5c - 1.0;
                  }
                  else {
                    _DAT_544a0a5c = _DAT_544a0a5c + 1.0;
                  }
                }
              }
              if (_DAT_544a0a48 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a0a70 - _DAT_544a0a74)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a0a78 - _DAT_544a0a74) - (_DAT_544a0a70 - _DAT_544a0a74)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a0a78 - _DAT_544a0a74));
                if (cVar11 == '\x06') {
                  if (DAT_544a0a78 <= _DAT_544a0a70) {
                    _DAT_544a0a70 = _DAT_544a0a70 - 1.0;
                  }
                  else {
                    _DAT_544a0a70 = _DAT_544a0a70 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a0a74 <= DAT_544a0a78) {
                    DAT_544a0a78 = DAT_544a0a78 - 1.0;
                  }
                  else {
                    DAT_544a0a78 = DAT_544a0a78 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a0a70 <= _DAT_544a0a74) {
                    _DAT_544a0a74 = _DAT_544a0a74 - 1.0;
                  }
                  else {
                    _DAT_544a0a74 = _DAT_544a0a74 + 1.0;
                  }
                }
              }
              DAT_544a05f4 = (int)ROUND(_DAT_544993b4 * pfVar10[2]);
              _DAT_544a0578 = (double)(pfVar13[2] + (float)_DAT_54499490);
              if (iVar17 != 1) {
                _DAT_544a0a64 =
                     (_DAT_544a0a58 - DAT_544a0a60) * *(float *)(&DAT_544994d8 + iVar17 * 4);
              }
              _DAT_544a0a6c = (float)(((float10)_DAT_544a0a5c - (float10)_DAT_544a0a58) * fVar22);
              if (iVar17 != 1) {
                _DAT_544a0a7c =
                     (_DAT_544a0a70 - DAT_544a0a78) * *(float *)(&DAT_544994d8 + iVar17 * 4);
              }
              _DAT_544a0a84 = (float)(((float10)_DAT_544a0a74 - (float10)_DAT_544a0a70) * fVar22);
              _DAT_544a0a58 = DAT_544a0a60;
              _DAT_544a0a70 = DAT_544a0a78;
              DAT_544a0530 = (float *)(int)ROUND(DAT_544a0a60 * _DAT_544993b0);
              DAT_544a0538 = (float *)(int)ROUND(DAT_544a0a78 * _DAT_544993b0);
              DAT_544a0aa0 = CONCAT22((short)DAT_544a0538,(short)DAT_544a0530);
              DAT_544a0530 = (float *)(int)ROUND(_DAT_544a0a64 * _DAT_544993b0);
              DAT_544a0538 = (float *)(int)ROUND(_DAT_544a0a7c * _DAT_544993b0);
              _DAT_544a0aa4 = CONCAT22((short)DAT_544a0538,(short)DAT_544a0530);
              if ((short)DAT_544a0530 < 0) {
                _DAT_544a0aa4 = _DAT_544a0aa4 + -0x10000;
              }
              DAT_544a0530 = (float *)(int)ROUND(_DAT_544a0a6c * _DAT_544993b0);
              dVar8 = _DAT_544a0530;
              DAT_544a0538 = (float *)(int)ROUND(_DAT_544a0a84 * _DAT_544993b0);
              DAT_544a0ab0 = CONCAT22((short)DAT_544a0538,(short)DAT_544a0530);
              if ((short)DAT_544a0530 < 0) {
                DAT_544a0ab0 = DAT_544a0ab0 + -0x10000;
              }
              _DAT_544a0530 = dVar8;
              DAT_544a0608 = pfVar12;
              DAT_544a0aa8 = _DAT_544a0aa4;
              fVar22 = (float10)FUN_5445efaf();
              fVar19 = (float10)*pfVar10;
              _DAT_544a0590 = (double)((float10)_DAT_54499450 + fVar19);
              _DAT_544a05a0 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar20 - fVar19) * (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
              _DAT_544a05a8 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar21 - fVar19) * (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
              DAT_544a0588 = (int)ROUND(_DAT_544993b4 *
                                        (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                        *(float *)(&DAT_544994d8 + iVar17 * 4));
              _DAT_544a0580 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
              _DAT_544a0548 = (double)((float10)_DAT_54499450 + fVar21);
              _DAT_544a0598 = (double)((float10)_DAT_54499450 + fVar20);
              _DAT_544a05e0 = DAT_544a0588;
              _DAT_544a05dc = extraout_EDX;
              _DAT_544a05e4 = iVar17;
              (*DAT_544a062c)();
              param_4 = DAT_544a05b8;
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            iVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_5445f72f;
          }
          DAT_544a0604 = pfVar12;
          DAT_544a0608 = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_544a061c = (int)pfVar16 - (int)pfVar12;
            DAT_544a0614 = (int)pfVar18 - (int)pfVar12;
            DAT_544a0618 = DAT_544a061c - DAT_544a0614;
            fVar5 = (float)DAT_544a061c * (fVar3 - fVar2) - (float)DAT_544a0614 * (fVar4 - fVar2);
            if (0.0 <= fVar5) {
              _DAT_544a0590 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a0548 = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a0598 = (double)(fVar4 + (float)_DAT_54499450);
              fVar5 = 1.0 / fVar5;
              _DAT_544a0620 = (float)DAT_544a0614 * fVar5;
              _DAT_544a0624 = (float)DAT_544a061c * fVar5;
              _DAT_544a0a58 = pfVar13[6];
              _DAT_544a0a5c = pfVar15[6];
              DAT_544a0a60 = pfVar10[6];
              _DAT_544a0a70 = pfVar13[7];
              _DAT_544a0a74 = pfVar15[7];
              DAT_544a0a78 = pfVar10[7];
              if (_DAT_544a0a44 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a0a58 - _DAT_544a0a5c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a0a60 - _DAT_544a0a5c) - (_DAT_544a0a58 - _DAT_544a0a5c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a0a60 - _DAT_544a0a5c));
                if (cVar11 == '\x06') {
                  if (DAT_544a0a60 <= _DAT_544a0a58) {
                    _DAT_544a0a58 = _DAT_544a0a58 - 1.0;
                  }
                  else {
                    _DAT_544a0a58 = _DAT_544a0a58 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a0a5c <= DAT_544a0a60) {
                    DAT_544a0a60 = DAT_544a0a60 - 1.0;
                  }
                  else {
                    DAT_544a0a60 = DAT_544a0a60 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a0a58 <= _DAT_544a0a5c) {
                    _DAT_544a0a5c = _DAT_544a0a5c - 1.0;
                  }
                  else {
                    _DAT_544a0a5c = _DAT_544a0a5c + 1.0;
                  }
                }
              }
              if (_DAT_544a0a48 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a0a70 - _DAT_544a0a74)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a0a78 - _DAT_544a0a74) - (_DAT_544a0a70 - _DAT_544a0a74)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a0a78 - _DAT_544a0a74));
                if (cVar11 == '\x06') {
                  if (DAT_544a0a78 <= _DAT_544a0a70) {
                    _DAT_544a0a70 = _DAT_544a0a70 - 1.0;
                  }
                  else {
                    _DAT_544a0a70 = _DAT_544a0a70 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a0a74 <= DAT_544a0a78) {
                    DAT_544a0a78 = DAT_544a0a78 - 1.0;
                  }
                  else {
                    DAT_544a0a78 = DAT_544a0a78 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a0a70 <= _DAT_544a0a74) {
                    _DAT_544a0a74 = _DAT_544a0a74 - 1.0;
                  }
                  else {
                    _DAT_544a0a74 = _DAT_544a0a74 + 1.0;
                  }
                }
              }
              _DAT_544a0a6c =
                   (_DAT_544a0a5c - DAT_544a0a60) * _DAT_544a0624 -
                   (_DAT_544a0a58 - DAT_544a0a60) * _DAT_544a0620;
              _DAT_544a0a64 =
                   (_DAT_544a0a58 - DAT_544a0a60) * *(float *)(&DAT_544994d8 + DAT_544a061c * 4);
              _DAT_544a0a84 =
                   (_DAT_544a0a74 - DAT_544a0a78) * _DAT_544a0624 -
                   (_DAT_544a0a70 - DAT_544a0a78) * _DAT_544a0620;
              _DAT_544a0a7c =
                   (_DAT_544a0a70 - DAT_544a0a78) * *(float *)(&DAT_544994d8 + DAT_544a061c * 4);
              _DAT_544a0a9c =
                   (_DAT_544a0a8c - DAT_544a0a90) * _DAT_544a0624 -
                   (_DAT_544a0a88 - DAT_544a0a90) * _DAT_544a0620;
              _DAT_544a0a94 =
                   (_DAT_544a0a88 - DAT_544a0a90) * *(float *)(&DAT_544994d8 + DAT_544a061c * 4);
              _DAT_544a0a58 = DAT_544a0a60;
              _DAT_544a0a70 = DAT_544a0a78;
              _DAT_544a0a88 = DAT_544a0a90;
              DAT_544a0530 = (float *)(int)ROUND(DAT_544a0a60 * _DAT_544993b0);
              DAT_544a0538 = (float *)(int)ROUND(DAT_544a0a78 * _DAT_544993b0);
              DAT_544a0aa0 = CONCAT22((short)DAT_544a0538,(short)DAT_544a0530);
              DAT_544a0530 = (float *)(int)ROUND(_DAT_544a0a64 * _DAT_544993b0);
              DAT_544a0538 = (float *)(int)ROUND(_DAT_544a0a7c * _DAT_544993b0);
              _DAT_544a0aa4 = CONCAT22((short)DAT_544a0538,(short)DAT_544a0530);
              if ((short)DAT_544a0530 < 0) {
                _DAT_544a0aa4 = _DAT_544a0aa4 + -0x10000;
              }
              DAT_544a0530 = (float *)(int)ROUND(_DAT_544a0a6c * _DAT_544993b0);
              dVar8 = _DAT_544a0530;
              DAT_544a0538 = (float *)(int)ROUND(_DAT_544a0a84 * _DAT_544993b0);
              DAT_544a0ab0 = CONCAT22((short)DAT_544a0538,(short)DAT_544a0530);
              if ((short)DAT_544a0530 < 0) {
                DAT_544a0ab0 = DAT_544a0ab0 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_544a0578 = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
              DAT_544a05f4 = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_544a0580 =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar15[2] - fVar5) * _DAT_544a0624 - fVar7 * _DAT_544a0620));
              _DAT_544a05a0 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a061c * 4));
              DAT_544a0588 = (int)ROUND(_DAT_544993b4 *
                                        fVar7 * *(float *)(&DAT_544994d8 + DAT_544a061c * 4));
              _DAT_544a05a8 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a0614 * 4));
              DAT_544a05b0 = (int)ROUND(_DAT_544993b0 *
                                        (fVar4 - fVar3) *
                                        *(float *)(&DAT_544994d8 + DAT_544a0618 * 4));
              _DAT_544a0530 = dVar8;
              _DAT_544a0a68 = _DAT_544a0a64;
              _DAT_544a0a80 = _DAT_544a0a7c;
              _DAT_544a0a98 = _DAT_544a0a94;
              DAT_544a0aa8 = _DAT_544a0aa4;
              FUN_5445efaf();
              _DAT_544a05e0 = DAT_544a0588;
              DAT_544a0aa0 = DAT_544a0aa0 + _DAT_544a0aa4;
              _DAT_544a05e4 = DAT_544a0614 + -1;
              _DAT_544a05dc = extraout_EDX_01;
              if (_DAT_544a05e4 != 0) {
                (*DAT_544a062c)();
                DAT_544a0aa0 = DAT_544a0aa0 + _DAT_544a0aa4;
              }
              _DAT_544a0aa4 = DAT_544a0aa8;
              _DAT_544a05a8 = DAT_544a05b0;
              _DAT_544a05e4 = DAT_544a0618;
              (*DAT_544a062c)();
              param_4 = DAT_544a05b8;
            }
          }
          else {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_544a061c = (int)pfVar16 - (int)pfVar12;
            DAT_544a0614 = (int)pfVar18 - (int)pfVar12;
            iVar17 = DAT_544a061c - DAT_544a0614;
            fVar5 = (float)DAT_544a061c * (fVar3 - fVar2) - (float)DAT_544a0614 * (fVar4 - fVar2);
            DAT_544a0618 = iVar17;
            if (0.0 <= fVar5) {
              _DAT_544a0590 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a0548 = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a0598 = (double)(fVar4 + (float)_DAT_54499450);
              fVar5 = 1.0 / fVar5;
              _DAT_544a0620 = (float)DAT_544a0614 * fVar5;
              _DAT_544a0624 = (float)DAT_544a061c * fVar5;
              _DAT_544a0a58 = pfVar13[6];
              _DAT_544a0a5c = pfVar15[6];
              DAT_544a0a60 = pfVar10[6];
              _DAT_544a0a70 = pfVar13[7];
              _DAT_544a0a74 = pfVar15[7];
              DAT_544a0a78 = pfVar10[7];
              if (_DAT_544a0a44 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a0a58 - _DAT_544a0a5c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a0a60 - _DAT_544a0a5c) - (_DAT_544a0a58 - _DAT_544a0a5c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a0a60 - _DAT_544a0a5c));
                if (cVar11 == '\x06') {
                  if (DAT_544a0a60 <= _DAT_544a0a58) {
                    _DAT_544a0a58 = _DAT_544a0a58 - 1.0;
                  }
                  else {
                    _DAT_544a0a58 = _DAT_544a0a58 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a0a5c <= DAT_544a0a60) {
                    DAT_544a0a60 = DAT_544a0a60 - 1.0;
                  }
                  else {
                    DAT_544a0a60 = DAT_544a0a60 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a0a58 <= _DAT_544a0a5c) {
                    _DAT_544a0a5c = _DAT_544a0a5c - 1.0;
                  }
                  else {
                    _DAT_544a0a5c = _DAT_544a0a5c + 1.0;
                  }
                }
              }
              if (_DAT_544a0a48 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a0a70 - _DAT_544a0a74)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a0a78 - _DAT_544a0a74) - (_DAT_544a0a70 - _DAT_544a0a74)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a0a78 - _DAT_544a0a74));
                if (cVar11 == '\x06') {
                  if (DAT_544a0a78 <= _DAT_544a0a70) {
                    _DAT_544a0a70 = _DAT_544a0a70 - 1.0;
                  }
                  else {
                    _DAT_544a0a70 = _DAT_544a0a70 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a0a74 <= DAT_544a0a78) {
                    DAT_544a0a78 = DAT_544a0a78 - 1.0;
                  }
                  else {
                    DAT_544a0a78 = DAT_544a0a78 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a0a70 <= _DAT_544a0a74) {
                    _DAT_544a0a74 = _DAT_544a0a74 - 1.0;
                  }
                  else {
                    _DAT_544a0a74 = _DAT_544a0a74 + 1.0;
                  }
                }
              }
              _DAT_544a0a6c =
                   (_DAT_544a0a5c - DAT_544a0a60) * _DAT_544a0624 -
                   (_DAT_544a0a58 - DAT_544a0a60) * _DAT_544a0620;
              _DAT_544a0a68 =
                   (_DAT_544a0a5c - _DAT_544a0a58) * *(float *)(&DAT_544994d8 + iVar17 * -4);
              _DAT_544a0a64 =
                   (_DAT_544a0a58 - DAT_544a0a60) * *(float *)(&DAT_544994d8 + DAT_544a061c * 4);
              _DAT_544a0a84 =
                   (_DAT_544a0a74 - DAT_544a0a78) * _DAT_544a0624 -
                   (_DAT_544a0a70 - DAT_544a0a78) * _DAT_544a0620;
              _DAT_544a0a80 =
                   (_DAT_544a0a74 - _DAT_544a0a70) * *(float *)(&DAT_544994d8 + iVar17 * -4);
              _DAT_544a0a7c =
                   (_DAT_544a0a70 - DAT_544a0a78) * *(float *)(&DAT_544994d8 + DAT_544a061c * 4);
              _DAT_544a0a9c =
                   (_DAT_544a0a8c - DAT_544a0a90) * _DAT_544a0624 -
                   (_DAT_544a0a88 - DAT_544a0a90) * _DAT_544a0620;
              _DAT_544a0a98 =
                   (_DAT_544a0a8c - _DAT_544a0a88) * *(float *)(&DAT_544994d8 + iVar17 * -4);
              _DAT_544a0a94 =
                   (_DAT_544a0a88 - DAT_544a0a90) * *(float *)(&DAT_544994d8 + DAT_544a061c * 4);
              _DAT_544a0a58 = DAT_544a0a60;
              _DAT_544a0a70 = DAT_544a0a78;
              _DAT_544a0a88 = DAT_544a0a90;
              DAT_544a0530 = (float *)(int)ROUND(DAT_544a0a60 * _DAT_544993b0);
              DAT_544a0538 = (float *)(int)ROUND(DAT_544a0a78 * _DAT_544993b0);
              DAT_544a0aa0 = CONCAT22((short)DAT_544a0538,(short)DAT_544a0530);
              DAT_544a0530 = (float *)(int)ROUND(_DAT_544a0a64 * _DAT_544993b0);
              DAT_544a0538 = (float *)(int)ROUND(_DAT_544a0a7c * _DAT_544993b0);
              _DAT_544a0aa4 = CONCAT22((short)DAT_544a0538,(short)DAT_544a0530);
              if ((short)DAT_544a0530 < 0) {
                _DAT_544a0aa4 = _DAT_544a0aa4 + -0x10000;
              }
              DAT_544a0530 = (float *)(int)ROUND(_DAT_544a0a68 * _DAT_544993b0);
              DAT_544a0538 = (float *)(int)ROUND(_DAT_544a0a80 * _DAT_544993b0);
              DAT_544a0aa8 = CONCAT22((short)DAT_544a0538,(short)DAT_544a0530);
              if ((short)DAT_544a0530 < 0) {
                DAT_544a0aa8 = DAT_544a0aa8 + -0x10000;
              }
              DAT_544a0530 = (float *)(int)ROUND(_DAT_544a0a6c * _DAT_544993b0);
              dVar8 = _DAT_544a0530;
              DAT_544a0538 = (float *)(int)ROUND(_DAT_544a0a84 * _DAT_544993b0);
              DAT_544a0ab0 = CONCAT22((short)DAT_544a0538,(short)DAT_544a0530);
              if ((short)DAT_544a0530 < 0) {
                DAT_544a0ab0 = DAT_544a0ab0 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_544a0578 = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
              DAT_544a05f4 = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_544a0580 =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar15[2] - fVar5) * _DAT_544a0624 - fVar7 * _DAT_544a0620));
              _DAT_544a05a0 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a061c * 4));
              DAT_544a0588 = (int)ROUND(_DAT_544993b4 *
                                        fVar7 * *(float *)(&DAT_544994d8 + DAT_544a061c * 4));
              _DAT_544a05a8 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a0614 * 4));
              DAT_544a0618 = -iVar17;
              DAT_544a0600 = (int)ROUND(_DAT_544993b0 *
                                        (fVar3 - fVar4) * *(float *)(&DAT_544994d8 + iVar17 * -4));
              DAT_544a05fc = (int)ROUND(_DAT_544993b4 *
                                        (pfVar15[2] - pfVar13[2]) *
                                        *(float *)(&DAT_544994d8 + iVar17 * -4));
              _DAT_544a0530 = dVar8;
              FUN_5445efaf();
              _DAT_544a05e0 = DAT_544a0588;
              DAT_544a0aa0 = DAT_544a0aa0 + _DAT_544a0aa4;
              _DAT_544a05e4 = DAT_544a061c + -1;
              _DAT_544a05dc = extraout_EDX_02;
              if (_DAT_544a05e4 != 0) {
                (*DAT_544a062c)();
                DAT_544a0aa0 = DAT_544a0aa0 + _DAT_544a0aa4;
              }
              _DAT_544a0aa4 = DAT_544a0aa8;
              _DAT_544a05a0 = DAT_544a0600;
              _DAT_544a05e0 = DAT_544a05fc;
              _DAT_544a05e4 = DAT_544a0618;
              (*DAT_544a062c)();
              param_4 = DAT_544a05b8;
            }
          }
        }
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


