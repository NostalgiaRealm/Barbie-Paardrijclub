
/* ==== FUN_5448ef84 @ 5448ef84 ==== 
 * signature: undefined __stdcall FUN_5448ef84(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5448ef84-544923f0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5448ef84(int param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  char cVar13;
  float *pfVar14;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  uint uVar19;
  float *pfVar20;
  undefined2 in_FPUControlWord;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  uint local_1c;
  
  local_1c = (uint)*(ushort *)(param_2 + 2);
  if (local_1c != 0) {
    DAT_544a6544 = (code *)0x54492459;
    DAT_544a6470 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a6474 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a6558 = *(int **)(param_1 + 0xd0);
    _DAT_544a655c = *(undefined4 *)(*_DAT_544a6558 + 0x2c);
    _DAT_544a6564 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a6568 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a656c = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a6570 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a65e4 = (code *)(&PTR_FUN_544a65e8)[_DAT_544a6570 + _DAT_544a656c * 0xc];
    if (DAT_544a65e4 == FUN_5448edc7) {
      DAT_544a6544 = FUN_544926da;
    }
    else if (DAT_544a65e4 == FUN_5448ed69) {
      DAT_544a6544 = (code *)0x5449295a;
    }
    else if (DAT_544a65e4 == FUN_5448ecf8) {
      DAT_544a6544 = (code *)0x54492bdc;
    }
    else {
      if (DAT_544a65e4 == FUN_5448ec08) {
        DAT_544a6544 = (code *)0x54492e5f;
      }
      if (DAT_544a65e4 == FUN_5448eb90) {
        DAT_544a6544 = (code *)0x544930e2;
      }
    }
    DAT_544a6548 = DAT_544a6544;
    DAT_544a6544 = FUN_54493341;
    DAT_544a64f0 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a6500 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a6504 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a64e8 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a64ec = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    DAT_544a64d4 = CONCAT22(DAT_544a64d4._2_2_,in_FPUControlWord);
    _DAT_544a64d8 = DAT_544a64d4;
    DAT_544a64d4 = DAT_544a64d4 | 0xc00;
    do {
      uVar19 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar19 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar19 & 0xffff) * 0x20 + param_3);
      pfVar12 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar11 = pfVar12;
      pfVar16 = pfVar15;
      if (((DAT_544a6470 != 1) && (pfVar11 = pfVar15, pfVar16 = pfVar12, DAT_544a6474 == 0)) &&
         (pfVar11 = pfVar12, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar12[1] - pfVar10[1]) <=
         (*pfVar12 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar11 = pfVar15;
        pfVar16 = pfVar12;
      }
      _DAT_544a6440 = (double)(pfVar11[1] + _DAT_544a64e0);
      _DAT_544a6430 = (double)(pfVar10[1] + _DAT_544a64e0);
      _DAT_544a6438 = (double)(pfVar16[1] + _DAT_544a64e0);
      if ((DAT_544a6430 != DAT_544a6438) || (pfVar12 = DAT_544a64e4, DAT_544a6438 != DAT_544a6440))
      {
        if ((((int)DAT_544a6430 < (int)DAT_544a6438) ||
            (pfVar15 = pfVar16, DAT_544a64e4 = pfVar10, pfVar14 = DAT_544a6438, pfVar17 = pfVar11,
            pfVar18 = DAT_544a6430, pfVar20 = DAT_544a6440, (int)DAT_544a6440 < (int)DAT_544a6438))
           && ((pfVar15 = pfVar10, DAT_544a64e4 = pfVar11, pfVar14 = DAT_544a6430, pfVar17 = pfVar16
               , pfVar18 = DAT_544a6440, pfVar20 = DAT_544a6438,
               (int)DAT_544a6440 <= (int)DAT_544a6430 && ((int)DAT_544a6440 <= (int)DAT_544a6438))))
        {
          pfVar15 = pfVar11;
          DAT_544a64e4 = pfVar16;
          pfVar14 = DAT_544a6440;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a6438;
          pfVar20 = DAT_544a6430;
        }
        DAT_544a64d0 = param_4;
        if (pfVar14 == pfVar20) {
          uVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = DAT_544a64e4;
LAB_5448fc4a:
          fVar21 = (float10)*pfVar15;
          fVar22 = (float10)*pfVar11;
          pfVar12 = pfVar15;
          if (fVar21 < fVar22) {
            DAT_544a64e4 = pfVar15;
            if (uVar19 < 0xc) {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a654c = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
              _DAT_544a6550 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
              DAT_544a64d4 = (int)pfVar17[4] << 8;
              DAT_544a6478 = (float)(int)DAT_544a64d4 * _DAT_544993a8;
              _DAT_544a6578 = pfVar15[6];
              _DAT_544a657c = pfVar11[6];
              DAT_544a6580 = pfVar17[6];
              _DAT_544a6590 = pfVar15[7];
              _DAT_544a6594 = pfVar11[7];
              DAT_544a6598 = pfVar17[7];
              if (_DAT_544a6564 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6578 - _DAT_544a657c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a6580 - _DAT_544a657c) - (_DAT_544a6578 - _DAT_544a657c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6580 - _DAT_544a657c));
                if (cVar13 == '\x06') {
                  if (DAT_544a6580 <= _DAT_544a6578) {
                    _DAT_544a6578 = _DAT_544a6578 - 1.0;
                  }
                  else {
                    _DAT_544a6578 = _DAT_544a6578 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a657c <= DAT_544a6580) {
                    DAT_544a6580 = DAT_544a6580 - 1.0;
                  }
                  else {
                    DAT_544a6580 = DAT_544a6580 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a6578 <= _DAT_544a657c) {
                    _DAT_544a657c = _DAT_544a657c - 1.0;
                  }
                  else {
                    _DAT_544a657c = _DAT_544a657c + 1.0;
                  }
                }
              }
              if (_DAT_544a6568 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6590 - _DAT_544a6594)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a6598 - _DAT_544a6594) - (_DAT_544a6590 - _DAT_544a6594)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6598 - _DAT_544a6594));
                if (cVar13 == '\x06') {
                  if (DAT_544a6598 <= _DAT_544a6590) {
                    _DAT_544a6590 = _DAT_544a6590 - 1.0;
                  }
                  else {
                    _DAT_544a6590 = _DAT_544a6590 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a6594 <= DAT_544a6598) {
                    DAT_544a6598 = DAT_544a6598 - 1.0;
                  }
                  else {
                    DAT_544a6598 = DAT_544a6598 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a6590 <= _DAT_544a6594) {
                    _DAT_544a6594 = _DAT_544a6594 - 1.0;
                  }
                  else {
                    _DAT_544a6594 = _DAT_544a6594 + 1.0;
                  }
                }
              }
              _DAT_544a6490 = (double)(pfVar15[2] + (float)_DAT_54499490);
              _DAT_544a6488 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)_DAT_544a6550 - (float10)_DAT_544a654c) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a6584 =
                     (DAT_544a6580 - _DAT_544a6578) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              _DAT_544a658c = (float)(((float10)_DAT_544a657c - (float10)_DAT_544a6578) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a659c =
                     (DAT_544a6598 - _DAT_544a6590) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              _DAT_544a65a4 = (float)(((float10)_DAT_544a6594 - (float10)_DAT_544a6590) * fVar24);
              DAT_544a6430 = (float *)(int)ROUND(_DAT_544a6578 * _DAT_544993b0);
              DAT_544a6438 = (float *)(int)ROUND(_DAT_544a6590 * _DAT_544993b0);
              DAT_544a65d4 = CONCAT22((short)DAT_544a6438,(short)DAT_544a6430);
              DAT_544a6430 = (float *)(int)ROUND(_DAT_544a6584 * _DAT_544993b0);
              DAT_544a6438 = (float *)(int)ROUND(_DAT_544a659c * _DAT_544993b0);
              _DAT_544a65d8 = CONCAT22((short)DAT_544a6438,(short)DAT_544a6430);
              if ((short)DAT_544a6430 < 0) {
                _DAT_544a65d8 = _DAT_544a65d8 + -0x10000;
              }
              DAT_544a6430 = (float *)(int)ROUND(_DAT_544a658c * _DAT_544993b0);
              dVar9 = _DAT_544a6430;
              DAT_544a6438 = (float *)(int)ROUND(_DAT_544a65a4 * _DAT_544993b0);
              _DAT_544a65e0 = CONCAT22((short)DAT_544a6438,(short)DAT_544a6430);
              if ((short)DAT_544a6430 < 0) {
                _DAT_544a65e0 = _DAT_544a65e0 + -0x10000;
              }
              _DAT_544a6430 = dVar9;
              DAT_544a6520 = pfVar14;
              DAT_544a65dc = _DAT_544a65d8;
              fVar24 = (float10)FUN_5448ef53();
              fVar5 = DAT_544a6478;
              _DAT_544a64b8 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a64c0 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              DAT_544a64a0 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a6498 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
              _DAT_544a6448 = (double)((float10)_DAT_54499450 + fVar22);
              _DAT_544a64b0 = (double)((float10)_DAT_54499450 + fVar21);
              DAT_544a6478 = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a654c);
              _DAT_544a6480 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar5 - _DAT_544a654c) * *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a64f8 = DAT_544a64a0;
              _DAT_544a64f4 = extraout_EDX_01;
              _DAT_544a64fc = uVar19;
              (*DAT_544a6544)();
              param_4 = DAT_544a64d0;
              pfVar12 = DAT_544a64e4;
            }
            else {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a654c = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
              _DAT_544a6550 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
              DAT_544a64d4 = (int)pfVar17[4] << 8;
              DAT_544a6478 = (float)(int)DAT_544a64d4 * _DAT_544993a8;
              _DAT_544a6578 = pfVar15[6];
              _DAT_544a657c = pfVar11[6];
              DAT_544a6580 = pfVar17[6];
              _DAT_544a6590 = pfVar15[7];
              _DAT_544a6594 = pfVar11[7];
              DAT_544a6598 = pfVar17[7];
              if (_DAT_544a6564 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6578 - _DAT_544a657c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a6580 - _DAT_544a657c) - (_DAT_544a6578 - _DAT_544a657c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6580 - _DAT_544a657c));
                if (cVar13 == '\x06') {
                  if (DAT_544a6580 <= _DAT_544a6578) {
                    _DAT_544a6578 = _DAT_544a6578 - 1.0;
                  }
                  else {
                    _DAT_544a6578 = _DAT_544a6578 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a657c <= DAT_544a6580) {
                    DAT_544a6580 = DAT_544a6580 - 1.0;
                  }
                  else {
                    DAT_544a6580 = DAT_544a6580 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a6578 <= _DAT_544a657c) {
                    _DAT_544a657c = _DAT_544a657c - 1.0;
                  }
                  else {
                    _DAT_544a657c = _DAT_544a657c + 1.0;
                  }
                }
              }
              if (_DAT_544a6568 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6590 - _DAT_544a6594)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a6598 - _DAT_544a6594) - (_DAT_544a6590 - _DAT_544a6594)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6598 - _DAT_544a6594));
                if (cVar13 == '\x06') {
                  if (DAT_544a6598 <= _DAT_544a6590) {
                    _DAT_544a6590 = _DAT_544a6590 - 1.0;
                  }
                  else {
                    _DAT_544a6590 = _DAT_544a6590 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a6594 <= DAT_544a6598) {
                    DAT_544a6598 = DAT_544a6598 - 1.0;
                  }
                  else {
                    DAT_544a6598 = DAT_544a6598 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a6590 <= _DAT_544a6594) {
                    _DAT_544a6594 = _DAT_544a6594 - 1.0;
                  }
                  else {
                    _DAT_544a6594 = _DAT_544a6594 + 1.0;
                  }
                }
              }
              _DAT_544a65bc = pfVar15[3];
              _DAT_544a65c0 = pfVar11[3];
              DAT_544a65c4 = pfVar17[3];
              _DAT_544a6578 = _DAT_544a65bc * _DAT_544a6578;
              _DAT_544a6590 = _DAT_544a65bc * _DAT_544a6590;
              _DAT_544a657c = _DAT_544a65c0 * _DAT_544a657c;
              _DAT_544a6594 = _DAT_544a65c0 * _DAT_544a6594;
              DAT_544a6580 = DAT_544a65c4 * DAT_544a6580;
              DAT_544a6598 = DAT_544a65c4 * DAT_544a6598;
              _DAT_544a6490 = (double)(pfVar15[2] + (float)_DAT_54499490);
              _DAT_544a6488 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)_DAT_544a6550 - (float10)_DAT_544a654c) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a6584 =
                     (DAT_544a6580 - _DAT_544a6578) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a657c - (float10)_DAT_544a6578) * fVar24;
              _DAT_544a658c = (float)fVar23;
              _DAT_544a65a8 = (float)(fVar23 * (float10)_DAT_544993c0);
              if (uVar19 != 1) {
                _DAT_544a659c =
                     (DAT_544a6598 - _DAT_544a6590) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a6594 - (float10)_DAT_544a6590) * fVar24;
              _DAT_544a65a4 = (float)fVar23;
              _DAT_544a65ac = (float)(fVar23 * (float10)_DAT_544993c0);
              if (uVar19 != 1) {
                _DAT_544a65c8 =
                     (DAT_544a65c4 - _DAT_544a65bc) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              fVar24 = ((float10)_DAT_544a65c0 - (float10)_DAT_544a65bc) * fVar24;
              _DAT_544a65d0 = (float)fVar24;
              _DAT_544a65b0 = (float)(fVar24 * (float10)_DAT_544993c0);
              DAT_544a6520 = pfVar14;
              fVar24 = (float10)FUN_5448ef53();
              fVar5 = DAT_544a6478;
              _DAT_544a64b8 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a64c0 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              DAT_544a64a0 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a6498 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
              _DAT_544a6448 = (double)((float10)_DAT_54499450 + fVar22);
              _DAT_544a64b0 = (double)((float10)_DAT_54499450 + fVar21);
              DAT_544a6478 = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a654c);
              _DAT_544a6480 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar5 - _DAT_544a654c) * *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a64f8 = DAT_544a64a0;
              _DAT_544a64f4 = extraout_EDX_02;
              _DAT_544a64fc = uVar19;
              (*DAT_544a6548)();
              param_4 = DAT_544a64d0;
              pfVar12 = DAT_544a64e4;
            }
          }
        }
        else if (pfVar18 == pfVar20) {
          uVar19 = (int)pfVar20 - (int)pfVar14;
          pfVar12 = DAT_544a64e4;
          if (uVar19 != 1) {
            fVar21 = (float10)*DAT_544a64e4;
            fVar22 = (float10)*pfVar17;
            if (fVar21 < fVar22) {
              if (uVar19 < 0xc) {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a654c = (float)((int)DAT_544a64e4[4] << 8) * _DAT_544993a8;
                _DAT_544a6550 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                DAT_544a64d4 = (int)pfVar15[4] << 8;
                DAT_544a6478 = (float)(int)DAT_544a64d4 * _DAT_544993a8;
                _DAT_544a6578 = DAT_544a64e4[6];
                _DAT_544a657c = pfVar17[6];
                DAT_544a6580 = pfVar15[6];
                _DAT_544a6590 = DAT_544a64e4[7];
                _DAT_544a6594 = pfVar17[7];
                DAT_544a6598 = pfVar15[7];
                if (_DAT_544a6564 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6578 - _DAT_544a657c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6580 - _DAT_544a657c) - (_DAT_544a6578 - _DAT_544a657c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6580 - _DAT_544a657c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6580 <= _DAT_544a6578) {
                      _DAT_544a6578 = _DAT_544a6578 - 1.0;
                    }
                    else {
                      _DAT_544a6578 = _DAT_544a6578 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a657c <= DAT_544a6580) {
                      DAT_544a6580 = DAT_544a6580 - 1.0;
                    }
                    else {
                      DAT_544a6580 = DAT_544a6580 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6578 <= _DAT_544a657c) {
                      _DAT_544a657c = _DAT_544a657c - 1.0;
                    }
                    else {
                      _DAT_544a657c = _DAT_544a657c + 1.0;
                    }
                  }
                }
                if (_DAT_544a6568 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6590 - _DAT_544a6594)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6598 - _DAT_544a6594) - (_DAT_544a6590 - _DAT_544a6594)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6598 - _DAT_544a6594));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6598 <= _DAT_544a6590) {
                      _DAT_544a6590 = _DAT_544a6590 - 1.0;
                    }
                    else {
                      _DAT_544a6590 = _DAT_544a6590 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6594 <= DAT_544a6598) {
                      DAT_544a6598 = DAT_544a6598 - 1.0;
                    }
                    else {
                      DAT_544a6598 = DAT_544a6598 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6590 <= _DAT_544a6594) {
                      _DAT_544a6594 = _DAT_544a6594 - 1.0;
                    }
                    else {
                      _DAT_544a6594 = _DAT_544a6594 + 1.0;
                    }
                  }
                }
                DAT_544a650c = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
                _DAT_544a6490 = (double)(DAT_544a64e4[2] + (float)_DAT_54499490);
                _DAT_544a6488 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                ((float10)_DAT_544a6550 - (float10)_DAT_544a654c) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a6584 =
                       (_DAT_544a6578 - DAT_544a6580) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                _DAT_544a658c = (float)(((float10)_DAT_544a657c - (float10)_DAT_544a6578) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a659c =
                       (_DAT_544a6590 - DAT_544a6598) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                _DAT_544a65a4 = (float)(((float10)_DAT_544a6594 - (float10)_DAT_544a6590) * fVar24);
                _DAT_544a6578 = DAT_544a6580;
                _DAT_544a6590 = DAT_544a6598;
                DAT_544a6430 = (float *)(int)ROUND(DAT_544a6580 * _DAT_544993b0);
                DAT_544a6438 = (float *)(int)ROUND(DAT_544a6598 * _DAT_544993b0);
                DAT_544a65d4 = CONCAT22((short)DAT_544a6438,(short)DAT_544a6430);
                DAT_544a6430 = (float *)(int)ROUND(_DAT_544a6584 * _DAT_544993b0);
                DAT_544a6438 = (float *)(int)ROUND(_DAT_544a659c * _DAT_544993b0);
                _DAT_544a65d8 = CONCAT22((short)DAT_544a6438,(short)DAT_544a6430);
                if ((short)DAT_544a6430 < 0) {
                  _DAT_544a65d8 = _DAT_544a65d8 + -0x10000;
                }
                DAT_544a6430 = (float *)(int)ROUND(_DAT_544a658c * _DAT_544993b0);
                dVar9 = _DAT_544a6430;
                DAT_544a6438 = (float *)(int)ROUND(_DAT_544a65a4 * _DAT_544993b0);
                _DAT_544a65e0 = CONCAT22((short)DAT_544a6438,(short)DAT_544a6430);
                if ((short)DAT_544a6430 < 0) {
                  _DAT_544a65e0 = _DAT_544a65e0 + -0x10000;
                }
                _DAT_544a6430 = dVar9;
                DAT_544a6520 = pfVar14;
                DAT_544a65dc = _DAT_544a65d8;
                fVar24 = (float10)FUN_5448ef53();
                fVar5 = DAT_544a6478;
                fVar23 = (float10)*pfVar15;
                _DAT_544a64a8 = (double)((float10)_DAT_54499450 + fVar23);
                _DAT_544a64b8 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                _DAT_544a64c0 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                DAT_544a64a0 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar15[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a6498 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
                _DAT_544a6448 = (double)((float10)_DAT_54499450 + fVar22);
                _DAT_544a64b0 = (double)((float10)_DAT_54499450 + fVar21);
                DAT_544a6478 = (float)(int)ROUND(_DAT_544993b0 * DAT_544a6478);
                _DAT_544a6480 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a654c - fVar5) * *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a64f8 = DAT_544a64a0;
                _DAT_544a64f4 = extraout_EDX;
                _DAT_544a64fc = uVar19;
                (*DAT_544a6544)();
                param_4 = DAT_544a64d0;
                pfVar12 = DAT_544a64e4;
              }
              else {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a654c = (float)((int)DAT_544a64e4[4] << 8) * _DAT_544993a8;
                _DAT_544a6550 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                DAT_544a64d4 = (int)pfVar15[4] << 8;
                DAT_544a6478 = (float)(int)DAT_544a64d4 * _DAT_544993a8;
                _DAT_544a6578 = DAT_544a64e4[6];
                _DAT_544a657c = pfVar17[6];
                DAT_544a6580 = pfVar15[6];
                _DAT_544a6590 = DAT_544a64e4[7];
                _DAT_544a6594 = pfVar17[7];
                DAT_544a6598 = pfVar15[7];
                if (_DAT_544a6564 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6578 - _DAT_544a657c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6580 - _DAT_544a657c) - (_DAT_544a6578 - _DAT_544a657c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6580 - _DAT_544a657c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6580 <= _DAT_544a6578) {
                      _DAT_544a6578 = _DAT_544a6578 - 1.0;
                    }
                    else {
                      _DAT_544a6578 = _DAT_544a6578 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a657c <= DAT_544a6580) {
                      DAT_544a6580 = DAT_544a6580 - 1.0;
                    }
                    else {
                      DAT_544a6580 = DAT_544a6580 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6578 <= _DAT_544a657c) {
                      _DAT_544a657c = _DAT_544a657c - 1.0;
                    }
                    else {
                      _DAT_544a657c = _DAT_544a657c + 1.0;
                    }
                  }
                }
                if (_DAT_544a6568 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6590 - _DAT_544a6594)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6598 - _DAT_544a6594) - (_DAT_544a6590 - _DAT_544a6594)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6598 - _DAT_544a6594));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6598 <= _DAT_544a6590) {
                      _DAT_544a6590 = _DAT_544a6590 - 1.0;
                    }
                    else {
                      _DAT_544a6590 = _DAT_544a6590 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6594 <= DAT_544a6598) {
                      DAT_544a6598 = DAT_544a6598 - 1.0;
                    }
                    else {
                      DAT_544a6598 = DAT_544a6598 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6590 <= _DAT_544a6594) {
                      _DAT_544a6594 = _DAT_544a6594 - 1.0;
                    }
                    else {
                      _DAT_544a6594 = _DAT_544a6594 + 1.0;
                    }
                  }
                }
                fVar5 = DAT_544a64e4[3];
                _DAT_544a65c0 = pfVar17[3];
                _DAT_544a65bc = pfVar15[3];
                fVar2 = fVar5 * _DAT_544a6578;
                fVar3 = fVar5 * _DAT_544a6590;
                _DAT_544a657c = _DAT_544a65c0 * _DAT_544a657c;
                _DAT_544a6594 = _DAT_544a65c0 * _DAT_544a6594;
                _DAT_544a6578 = _DAT_544a65bc * DAT_544a6580;
                _DAT_544a6590 = _DAT_544a65bc * DAT_544a6598;
                DAT_544a650c = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
                _DAT_544a6490 = (double)(DAT_544a64e4[2] + (float)_DAT_54499490);
                _DAT_544a6488 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                ((float10)_DAT_544a6550 - (float10)_DAT_544a654c) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a6584 = (fVar2 - _DAT_544a6578) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a657c - (float10)fVar2) * fVar24;
                _DAT_544a658c = (float)fVar23;
                _DAT_544a65a8 = (float)(fVar23 * (float10)_DAT_544993c0);
                if (uVar19 != 1) {
                  _DAT_544a659c = (fVar3 - _DAT_544a6590) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a6594 - (float10)fVar3) * fVar24;
                _DAT_544a65a4 = (float)fVar23;
                _DAT_544a65ac = (float)(fVar23 * (float10)_DAT_544993c0);
                if (uVar19 != 1) {
                  _DAT_544a65c8 = (fVar5 - _DAT_544a65bc) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                fVar24 = ((float10)_DAT_544a65c0 - (float10)fVar5) * fVar24;
                _DAT_544a65d0 = (float)fVar24;
                _DAT_544a65b0 = (float)(fVar24 * (float10)_DAT_544993c0);
                DAT_544a6520 = pfVar14;
                DAT_544a6580 = _DAT_544a6578;
                DAT_544a6598 = _DAT_544a6590;
                DAT_544a65c4 = _DAT_544a65bc;
                fVar24 = (float10)FUN_5448ef53();
                fVar5 = DAT_544a6478;
                fVar23 = (float10)*pfVar15;
                _DAT_544a64a8 = (double)((float10)_DAT_54499450 + fVar23);
                _DAT_544a64b8 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                _DAT_544a64c0 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                DAT_544a64a0 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar15[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a6498 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
                _DAT_544a6448 = (double)((float10)_DAT_54499450 + fVar22);
                _DAT_544a64b0 = (double)((float10)_DAT_54499450 + fVar21);
                DAT_544a6478 = (float)(int)ROUND(_DAT_544993b0 * DAT_544a6478);
                _DAT_544a6480 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a654c - fVar5) * *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a64f8 = DAT_544a64a0;
                _DAT_544a64f4 = extraout_EDX_00;
                _DAT_544a64fc = uVar19;
                (*DAT_544a6548)();
                param_4 = DAT_544a64d0;
                pfVar12 = DAT_544a64e4;
              }
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            uVar19 = (int)pfVar20 - (int)pfVar14;
            pfVar11 = pfVar15;
            pfVar15 = DAT_544a64e4;
            goto LAB_5448fc4a;
          }
          pfVar12 = pfVar15;
          DAT_544a651c = pfVar14;
          DAT_544a6520 = pfVar15;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar5 = *pfVar15;
            fVar2 = *pfVar17;
            fVar3 = *DAT_544a64e4;
            DAT_544a6534 = (int)pfVar18 - (int)pfVar14;
            DAT_544a652c = (int)pfVar20 - (int)pfVar14;
            DAT_544a6530 = DAT_544a6534 - DAT_544a652c;
            fVar6 = (float)DAT_544a6534 * (fVar2 - fVar5) - (float)DAT_544a652c * (fVar3 - fVar5);
            if (0.0 <= fVar6) {
              _DAT_544a64a8 = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a6448 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a64b0 = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar6) || (0x18 < DAT_544a6534)) {
                _DAT_544a6538 = (float)DAT_544a652c * (1.0 / fVar6);
                _DAT_544a653c = (float)DAT_544a6534 * (1.0 / fVar6);
                _DAT_544a6550 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
                DAT_544a64d4 = (int)DAT_544a64e4[4] << 8;
                _DAT_544a654c = (float)(int)DAT_544a64d4 * _DAT_544993a8;
                _DAT_544a6578 = DAT_544a64e4[6];
                _DAT_544a657c = pfVar17[6];
                DAT_544a6580 = pfVar15[6];
                _DAT_544a6590 = DAT_544a64e4[7];
                _DAT_544a6594 = pfVar17[7];
                DAT_544a6598 = pfVar15[7];
                if (_DAT_544a6564 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6578 - _DAT_544a657c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6580 - _DAT_544a657c) - (_DAT_544a6578 - _DAT_544a657c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6580 - _DAT_544a657c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6580 <= _DAT_544a6578) {
                      _DAT_544a6578 = _DAT_544a6578 - 1.0;
                    }
                    else {
                      _DAT_544a6578 = _DAT_544a6578 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a657c <= DAT_544a6580) {
                      DAT_544a6580 = DAT_544a6580 - 1.0;
                    }
                    else {
                      DAT_544a6580 = DAT_544a6580 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6578 <= _DAT_544a657c) {
                      _DAT_544a657c = _DAT_544a657c - 1.0;
                    }
                    else {
                      _DAT_544a657c = _DAT_544a657c + 1.0;
                    }
                  }
                }
                if (_DAT_544a6568 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6590 - _DAT_544a6594)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6598 - _DAT_544a6594) - (_DAT_544a6590 - _DAT_544a6594)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6598 - _DAT_544a6594));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6598 <= _DAT_544a6590) {
                      _DAT_544a6590 = _DAT_544a6590 - 1.0;
                    }
                    else {
                      _DAT_544a6590 = _DAT_544a6590 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6594 <= DAT_544a6598) {
                      DAT_544a6598 = DAT_544a6598 - 1.0;
                    }
                    else {
                      DAT_544a6598 = DAT_544a6598 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6590 <= _DAT_544a6594) {
                      _DAT_544a6594 = _DAT_544a6594 - 1.0;
                    }
                    else {
                      _DAT_544a6594 = _DAT_544a6594 + 1.0;
                    }
                  }
                }
                fVar4 = DAT_544a64e4[3];
                _DAT_544a65c0 = pfVar17[3];
                _DAT_544a65bc = pfVar15[3];
                _DAT_544a6584 = fVar4 * _DAT_544a6578;
                _DAT_544a659c = fVar4 * _DAT_544a6590;
                _DAT_544a657c = _DAT_544a65c0 * _DAT_544a657c;
                _DAT_544a6594 = _DAT_544a65c0 * _DAT_544a6594;
                _DAT_544a6578 = _DAT_544a65bc * DAT_544a6580;
                _DAT_544a6590 = _DAT_544a65bc * DAT_544a6598;
                _DAT_544a6584 = _DAT_544a6584 - _DAT_544a6578;
                _DAT_544a658c =
                     (_DAT_544a657c - _DAT_544a6578) * _DAT_544a653c - _DAT_544a6584 * _DAT_544a6538
                ;
                _DAT_544a65a8 = _DAT_544a658c * _DAT_544993c0;
                _DAT_544a6584 = _DAT_544a6584 * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4);
                _DAT_544a659c = _DAT_544a659c - _DAT_544a6590;
                _DAT_544a65a4 =
                     (_DAT_544a6594 - _DAT_544a6590) * _DAT_544a653c - _DAT_544a659c * _DAT_544a6538
                ;
                _DAT_544a65ac = _DAT_544a65a4 * _DAT_544993c0;
                _DAT_544a659c = _DAT_544a659c * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4);
                _DAT_544a65d0 =
                     (_DAT_544a65c0 - _DAT_544a65bc) * _DAT_544a653c -
                     (fVar4 - _DAT_544a65bc) * _DAT_544a6538;
                _DAT_544a65b0 = _DAT_544a65d0 * _DAT_544993c0;
                _DAT_544a65c8 =
                     (fVar4 - _DAT_544a65bc) * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4);
                fVar4 = pfVar15[2];
                DAT_544a6490 = (int)ROUND(_DAT_544993b4 * DAT_544a64e4[2]);
                DAT_544a650c = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = DAT_544a64e4[2] - fVar4;
                _DAT_544a6498 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a653c - fVar7 * _DAT_544a6538));
                _DAT_544a6488 =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a6550 - fVar6) * _DAT_544a653c -
                                (_DAT_544a654c - fVar6) * _DAT_544a6538));
                _DAT_544a64b8 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4));
                DAT_544a64a0 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4));
                _DAT_544a6480 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a654c - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a6534 * 4));
                _DAT_544a6478 = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a64c0 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a652c * 4));
                DAT_544a64c8 = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a6530 * 4));
                DAT_544a64e4 = pfVar15;
                DAT_544a6580 = _DAT_544a6578;
                DAT_544a6588 = _DAT_544a6584;
                DAT_544a6598 = _DAT_544a6590;
                DAT_544a65a0 = _DAT_544a659c;
                DAT_544a65c4 = _DAT_544a65bc;
                DAT_544a65cc = _DAT_544a65c8;
                FUN_5448ef53();
                _DAT_544a64f8 = DAT_544a64a0;
                _DAT_544a6578 = _DAT_544a6578 + _DAT_544a6584;
                _DAT_544a6590 = _DAT_544a6590 + _DAT_544a659c;
                _DAT_544a65bc = _DAT_544a65bc + _DAT_544a65c8;
                _DAT_544a6478 = (double)CONCAT44(DAT_544a6478_4,(int)DAT_544a6478 + _DAT_544a6480);
                _DAT_544a64fc = DAT_544a652c + -1;
                _DAT_544a64f4 = extraout_EDX_04;
                if (_DAT_544a64fc != 0) {
                  (*DAT_544a6548)();
                  _DAT_544a6578 = _DAT_544a6578 + _DAT_544a6584;
                  _DAT_544a6590 = _DAT_544a6590 + _DAT_544a659c;
                  _DAT_544a65bc = _DAT_544a65bc + _DAT_544a65c8;
                  _DAT_544a6478 = (double)CONCAT44(DAT_544a6478_4,(int)DAT_544a6478 + _DAT_544a6480)
                  ;
                }
                _DAT_544a6584 = DAT_544a6588;
                _DAT_544a659c = DAT_544a65a0;
                _DAT_544a65c8 = DAT_544a65cc;
                _DAT_544a64c0 = DAT_544a64c8;
                _DAT_544a64fc = DAT_544a6530;
                (*DAT_544a6548)();
                param_4 = DAT_544a64d0;
                pfVar12 = DAT_544a64e4;
              }
              else {
                _DAT_544a6538 = (float)DAT_544a652c * (1.0 / fVar6);
                _DAT_544a653c = (float)DAT_544a6534 * (1.0 / fVar6);
                _DAT_544a6550 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
                DAT_544a64d4 = (int)DAT_544a64e4[4] << 8;
                _DAT_544a654c = (float)(int)DAT_544a64d4 * _DAT_544993a8;
                _DAT_544a6578 = DAT_544a64e4[6];
                _DAT_544a657c = pfVar17[6];
                DAT_544a6580 = pfVar15[6];
                _DAT_544a6590 = DAT_544a64e4[7];
                _DAT_544a6594 = pfVar17[7];
                DAT_544a6598 = pfVar15[7];
                if (_DAT_544a6564 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6578 - _DAT_544a657c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6580 - _DAT_544a657c) - (_DAT_544a6578 - _DAT_544a657c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6580 - _DAT_544a657c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6580 <= _DAT_544a6578) {
                      _DAT_544a6578 = _DAT_544a6578 - 1.0;
                    }
                    else {
                      _DAT_544a6578 = _DAT_544a6578 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a657c <= DAT_544a6580) {
                      DAT_544a6580 = DAT_544a6580 - 1.0;
                    }
                    else {
                      DAT_544a6580 = DAT_544a6580 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6578 <= _DAT_544a657c) {
                      _DAT_544a657c = _DAT_544a657c - 1.0;
                    }
                    else {
                      _DAT_544a657c = _DAT_544a657c + 1.0;
                    }
                  }
                }
                if (_DAT_544a6568 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6590 - _DAT_544a6594)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6598 - _DAT_544a6594) - (_DAT_544a6590 - _DAT_544a6594)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6598 - _DAT_544a6594));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6598 <= _DAT_544a6590) {
                      _DAT_544a6590 = _DAT_544a6590 - 1.0;
                    }
                    else {
                      _DAT_544a6590 = _DAT_544a6590 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6594 <= DAT_544a6598) {
                      DAT_544a6598 = DAT_544a6598 - 1.0;
                    }
                    else {
                      DAT_544a6598 = DAT_544a6598 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6590 <= _DAT_544a6594) {
                      _DAT_544a6594 = _DAT_544a6594 - 1.0;
                    }
                    else {
                      _DAT_544a6594 = _DAT_544a6594 + 1.0;
                    }
                  }
                }
                _DAT_544a658c =
                     (_DAT_544a657c - DAT_544a6580) * _DAT_544a653c -
                     (_DAT_544a6578 - DAT_544a6580) * _DAT_544a6538;
                _DAT_544a6584 =
                     (_DAT_544a6578 - DAT_544a6580) * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4);
                _DAT_544a65a4 =
                     (_DAT_544a6594 - DAT_544a6598) * _DAT_544a653c -
                     (_DAT_544a6590 - DAT_544a6598) * _DAT_544a6538;
                _DAT_544a659c =
                     (_DAT_544a6590 - DAT_544a6598) * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4);
                _DAT_544a65d0 =
                     (_DAT_544a65c0 - DAT_544a65c4) * _DAT_544a653c -
                     (_DAT_544a65bc - DAT_544a65c4) * _DAT_544a6538;
                _DAT_544a65c8 =
                     (_DAT_544a65bc - DAT_544a65c4) * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4);
                _DAT_544a6578 = DAT_544a6580;
                _DAT_544a6590 = DAT_544a6598;
                _DAT_544a65bc = DAT_544a65c4;
                DAT_544a6430 = (float *)(int)ROUND(DAT_544a6580 * _DAT_544993b0);
                DAT_544a6438 = (float *)(int)ROUND(DAT_544a6598 * _DAT_544993b0);
                DAT_544a65d4 = CONCAT22((short)DAT_544a6438,(short)DAT_544a6430);
                DAT_544a6430 = (float *)(int)ROUND(_DAT_544a6584 * _DAT_544993b0);
                DAT_544a6438 = (float *)(int)ROUND(_DAT_544a659c * _DAT_544993b0);
                _DAT_544a65d8 = CONCAT22((short)DAT_544a6438,(short)DAT_544a6430);
                if ((short)DAT_544a6430 < 0) {
                  _DAT_544a65d8 = _DAT_544a65d8 + -0x10000;
                }
                DAT_544a6430 = (float *)(int)ROUND(_DAT_544a658c * _DAT_544993b0);
                dVar9 = _DAT_544a6430;
                DAT_544a6438 = (float *)(int)ROUND(_DAT_544a65a4 * _DAT_544993b0);
                _DAT_544a65e0 = CONCAT22((short)DAT_544a6438,(short)DAT_544a6430);
                if ((short)DAT_544a6430 < 0) {
                  _DAT_544a65e0 = _DAT_544a65e0 + -0x10000;
                }
                fVar4 = pfVar15[2];
                DAT_544a6490 = (int)ROUND(_DAT_544993b4 * DAT_544a64e4[2]);
                DAT_544a650c = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = DAT_544a64e4[2] - fVar4;
                _DAT_544a6498 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a653c - fVar7 * _DAT_544a6538));
                _DAT_544a6488 =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a6550 - fVar6) * _DAT_544a653c -
                                (_DAT_544a654c - fVar6) * _DAT_544a6538));
                _DAT_544a64b8 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4));
                DAT_544a64a0 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4));
                _DAT_544a6480 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a654c - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a6534 * 4));
                _DAT_544a6478 = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a64c0 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a652c * 4));
                DAT_544a64c8 = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a6530 * 4));
                _DAT_544a6430 = dVar9;
                DAT_544a64e4 = pfVar15;
                DAT_544a6588 = _DAT_544a6584;
                DAT_544a65a0 = _DAT_544a659c;
                DAT_544a65cc = _DAT_544a65c8;
                DAT_544a65dc = _DAT_544a65d8;
                FUN_5448ef53();
                _DAT_544a64f8 = DAT_544a64a0;
                DAT_544a65d4 = DAT_544a65d4 + _DAT_544a65d8;
                _DAT_544a6478 = (double)CONCAT44(DAT_544a6478_4,(int)DAT_544a6478 + _DAT_544a6480);
                _DAT_544a64fc = DAT_544a652c + -1;
                _DAT_544a64f4 = extraout_EDX_03;
                if (_DAT_544a64fc != 0) {
                  (*DAT_544a6544)();
                  DAT_544a65d4 = DAT_544a65d4 + _DAT_544a65d8;
                  _DAT_544a6478 = (double)CONCAT44(DAT_544a6478_4,(int)DAT_544a6478 + _DAT_544a6480)
                  ;
                }
                _DAT_544a65d8 = DAT_544a65dc;
                _DAT_544a64c0 = DAT_544a64c8;
                _DAT_544a64fc = DAT_544a6530;
                (*DAT_544a6544)();
                param_4 = DAT_544a64d0;
                pfVar12 = DAT_544a64e4;
              }
            }
          }
          else {
            fVar5 = *pfVar15;
            fVar2 = *pfVar17;
            fVar3 = *DAT_544a64e4;
            DAT_544a6534 = (int)pfVar18 - (int)pfVar14;
            DAT_544a652c = (int)pfVar20 - (int)pfVar14;
            uVar19 = DAT_544a6534 - DAT_544a652c;
            fVar6 = (float)DAT_544a6534 * (fVar2 - fVar5) - (float)DAT_544a652c * (fVar3 - fVar5);
            DAT_544a6530 = uVar19;
            if (0.0 <= fVar6) {
              _DAT_544a64a8 = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a6448 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a64b0 = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar6) || (0x18 < DAT_544a652c)) {
                _DAT_544a6538 = (float)DAT_544a652c * (1.0 / fVar6);
                _DAT_544a653c = (float)DAT_544a6534 * (1.0 / fVar6);
                _DAT_544a6550 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
                DAT_544a64d4 = (int)DAT_544a64e4[4] << 8;
                _DAT_544a654c = (float)(int)DAT_544a64d4 * _DAT_544993a8;
                _DAT_544a6578 = DAT_544a64e4[6];
                _DAT_544a657c = pfVar17[6];
                DAT_544a6580 = pfVar15[6];
                _DAT_544a6590 = DAT_544a64e4[7];
                _DAT_544a6594 = pfVar17[7];
                DAT_544a6598 = pfVar15[7];
                if (_DAT_544a6564 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6578 - _DAT_544a657c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6580 - _DAT_544a657c) - (_DAT_544a6578 - _DAT_544a657c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6580 - _DAT_544a657c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6580 <= _DAT_544a6578) {
                      _DAT_544a6578 = _DAT_544a6578 - 1.0;
                    }
                    else {
                      _DAT_544a6578 = _DAT_544a6578 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a657c <= DAT_544a6580) {
                      DAT_544a6580 = DAT_544a6580 - 1.0;
                    }
                    else {
                      DAT_544a6580 = DAT_544a6580 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6578 <= _DAT_544a657c) {
                      _DAT_544a657c = _DAT_544a657c - 1.0;
                    }
                    else {
                      _DAT_544a657c = _DAT_544a657c + 1.0;
                    }
                  }
                }
                if (_DAT_544a6568 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6590 - _DAT_544a6594)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6598 - _DAT_544a6594) - (_DAT_544a6590 - _DAT_544a6594)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6598 - _DAT_544a6594));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6598 <= _DAT_544a6590) {
                      _DAT_544a6590 = _DAT_544a6590 - 1.0;
                    }
                    else {
                      _DAT_544a6590 = _DAT_544a6590 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6594 <= DAT_544a6598) {
                      DAT_544a6598 = DAT_544a6598 - 1.0;
                    }
                    else {
                      DAT_544a6598 = DAT_544a6598 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6590 <= _DAT_544a6594) {
                      _DAT_544a6594 = _DAT_544a6594 - 1.0;
                    }
                    else {
                      _DAT_544a6594 = _DAT_544a6594 + 1.0;
                    }
                  }
                }
                fVar4 = DAT_544a64e4[3];
                _DAT_544a65c0 = pfVar17[3];
                _DAT_544a65bc = pfVar15[3];
                fVar7 = fVar4 * _DAT_544a6578;
                fVar8 = fVar4 * _DAT_544a6590;
                _DAT_544a657c = _DAT_544a65c0 * _DAT_544a657c;
                _DAT_544a6594 = _DAT_544a65c0 * _DAT_544a6594;
                _DAT_544a6578 = _DAT_544a65bc * DAT_544a6580;
                _DAT_544a6590 = _DAT_544a65bc * DAT_544a6598;
                _DAT_544a6584 = fVar7 - _DAT_544a6578;
                _DAT_544a658c =
                     (_DAT_544a657c - _DAT_544a6578) * _DAT_544a653c - _DAT_544a6584 * _DAT_544a6538
                ;
                _DAT_544a65a8 = _DAT_544a658c * _DAT_544993c0;
                DAT_544a6588 = (_DAT_544a657c - fVar7) * *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a6584 = _DAT_544a6584 * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4);
                _DAT_544a659c = fVar8 - _DAT_544a6590;
                _DAT_544a65a4 =
                     (_DAT_544a6594 - _DAT_544a6590) * _DAT_544a653c - _DAT_544a659c * _DAT_544a6538
                ;
                _DAT_544a65ac = _DAT_544a65a4 * _DAT_544993c0;
                DAT_544a65a0 = (_DAT_544a6594 - fVar8) * *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a659c = _DAT_544a659c * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4);
                _DAT_544a65d0 =
                     (_DAT_544a65c0 - _DAT_544a65bc) * _DAT_544a653c -
                     (fVar4 - _DAT_544a65bc) * _DAT_544a6538;
                _DAT_544a65b0 = _DAT_544a65d0 * _DAT_544993c0;
                DAT_544a65cc = (_DAT_544a65c0 - fVar4) * *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a65c8 =
                     (fVar4 - _DAT_544a65bc) * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4);
                fVar4 = pfVar15[2];
                DAT_544a6490 = (int)ROUND(_DAT_544993b4 * DAT_544a64e4[2]);
                DAT_544a650c = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = DAT_544a64e4[2] - fVar4;
                _DAT_544a6498 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a653c - fVar7 * _DAT_544a6538));
                _DAT_544a6488 =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a6550 - fVar6) * _DAT_544a653c -
                                (_DAT_544a654c - fVar6) * _DAT_544a6538));
                _DAT_544a64b8 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4));
                DAT_544a64a0 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4));
                _DAT_544a6480 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a654c - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a6534 * 4));
                _DAT_544a6478 = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a64c0 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a652c * 4));
                DAT_544a6530 = -uVar19;
                DAT_544a6518 = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar19 * -4))
                ;
                DAT_544a6514 = (int)ROUND(_DAT_544993b4 *
                                          (pfVar17[2] - DAT_544a64e4[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                DAT_544a6554 = (int)ROUND(_DAT_544993b0 *
                                          (_DAT_544a6550 - _DAT_544a654c) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                DAT_544a64e4 = pfVar15;
                DAT_544a6580 = _DAT_544a6578;
                DAT_544a6598 = _DAT_544a6590;
                DAT_544a65c4 = _DAT_544a65bc;
                FUN_5448ef53();
                _DAT_544a64f8 = DAT_544a64a0;
                _DAT_544a6578 = _DAT_544a6578 + _DAT_544a6584;
                _DAT_544a6590 = _DAT_544a6590 + _DAT_544a659c;
                _DAT_544a65bc = _DAT_544a65bc + _DAT_544a65c8;
                _DAT_544a6478 = (double)CONCAT44(DAT_544a6478_4,(int)DAT_544a6478 + _DAT_544a6480);
                _DAT_544a64fc = DAT_544a6534 + -1;
                _DAT_544a64f4 = extraout_EDX_06;
                if (_DAT_544a64fc != 0) {
                  (*DAT_544a6548)();
                  _DAT_544a6578 = _DAT_544a6578 + _DAT_544a6584;
                  _DAT_544a6590 = _DAT_544a6590 + _DAT_544a659c;
                  _DAT_544a65bc = _DAT_544a65bc + _DAT_544a65c8;
                  _DAT_544a6478 = (double)CONCAT44(DAT_544a6478_4,(int)DAT_544a6478 + _DAT_544a6480)
                  ;
                }
                _DAT_544a6584 = DAT_544a6588;
                _DAT_544a659c = DAT_544a65a0;
                _DAT_544a65c8 = DAT_544a65cc;
                _DAT_544a6480 = DAT_544a6554;
                _DAT_544a64b8 = DAT_544a6518;
                _DAT_544a64f8 = DAT_544a6514;
                _DAT_544a64fc = DAT_544a6530;
                (*DAT_544a6548)();
                param_4 = DAT_544a64d0;
                pfVar12 = DAT_544a64e4;
              }
              else {
                _DAT_544a6538 = (float)DAT_544a652c * (1.0 / fVar6);
                _DAT_544a653c = (float)DAT_544a6534 * (1.0 / fVar6);
                _DAT_544a6550 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
                DAT_544a64d4 = (int)DAT_544a64e4[4] << 8;
                _DAT_544a654c = (float)(int)DAT_544a64d4 * _DAT_544993a8;
                _DAT_544a6578 = DAT_544a64e4[6];
                _DAT_544a657c = pfVar17[6];
                DAT_544a6580 = pfVar15[6];
                _DAT_544a6590 = DAT_544a64e4[7];
                _DAT_544a6594 = pfVar17[7];
                DAT_544a6598 = pfVar15[7];
                if (_DAT_544a6564 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6578 - _DAT_544a657c)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6580 - _DAT_544a657c) - (_DAT_544a6578 - _DAT_544a657c)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6580 - _DAT_544a657c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6580 <= _DAT_544a6578) {
                      _DAT_544a6578 = _DAT_544a6578 - 1.0;
                    }
                    else {
                      _DAT_544a6578 = _DAT_544a6578 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a657c <= DAT_544a6580) {
                      DAT_544a6580 = DAT_544a6580 - 1.0;
                    }
                    else {
                      DAT_544a6580 = DAT_544a6580 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6578 <= _DAT_544a657c) {
                      _DAT_544a657c = _DAT_544a657c - 1.0;
                    }
                    else {
                      _DAT_544a657c = _DAT_544a657c + 1.0;
                    }
                  }
                }
                if (_DAT_544a6568 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a6590 - _DAT_544a6594)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a6598 - _DAT_544a6594) - (_DAT_544a6590 - _DAT_544a6594)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a6598 - _DAT_544a6594));
                  if (cVar13 == '\x06') {
                    if (DAT_544a6598 <= _DAT_544a6590) {
                      _DAT_544a6590 = _DAT_544a6590 - 1.0;
                    }
                    else {
                      _DAT_544a6590 = _DAT_544a6590 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a6594 <= DAT_544a6598) {
                      DAT_544a6598 = DAT_544a6598 - 1.0;
                    }
                    else {
                      DAT_544a6598 = DAT_544a6598 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a6590 <= _DAT_544a6594) {
                      _DAT_544a6594 = _DAT_544a6594 - 1.0;
                    }
                    else {
                      _DAT_544a6594 = _DAT_544a6594 + 1.0;
                    }
                  }
                }
                _DAT_544a658c =
                     (_DAT_544a657c - DAT_544a6580) * _DAT_544a653c -
                     (_DAT_544a6578 - DAT_544a6580) * _DAT_544a6538;
                DAT_544a6588 = (_DAT_544a657c - _DAT_544a6578) *
                               *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a6584 =
                     (_DAT_544a6578 - DAT_544a6580) * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4);
                _DAT_544a65a4 =
                     (_DAT_544a6594 - DAT_544a6598) * _DAT_544a653c -
                     (_DAT_544a6590 - DAT_544a6598) * _DAT_544a6538;
                DAT_544a65a0 = (_DAT_544a6594 - _DAT_544a6590) *
                               *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a659c =
                     (_DAT_544a6590 - DAT_544a6598) * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4);
                _DAT_544a65d0 =
                     (_DAT_544a65c0 - DAT_544a65c4) * _DAT_544a653c -
                     (_DAT_544a65bc - DAT_544a65c4) * _DAT_544a6538;
                DAT_544a65cc = (_DAT_544a65c0 - _DAT_544a65bc) *
                               *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a65c8 =
                     (_DAT_544a65bc - DAT_544a65c4) * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4);
                _DAT_544a6578 = DAT_544a6580;
                _DAT_544a6590 = DAT_544a6598;
                _DAT_544a65bc = DAT_544a65c4;
                DAT_544a6430 = (float *)(int)ROUND(DAT_544a6580 * _DAT_544993b0);
                DAT_544a6438 = (float *)(int)ROUND(DAT_544a6598 * _DAT_544993b0);
                DAT_544a65d4 = CONCAT22((short)DAT_544a6438,(short)DAT_544a6430);
                DAT_544a6430 = (float *)(int)ROUND(_DAT_544a6584 * _DAT_544993b0);
                DAT_544a6438 = (float *)(int)ROUND(_DAT_544a659c * _DAT_544993b0);
                _DAT_544a65d8 = CONCAT22((short)DAT_544a6438,(short)DAT_544a6430);
                if ((short)DAT_544a6430 < 0) {
                  _DAT_544a65d8 = _DAT_544a65d8 + -0x10000;
                }
                DAT_544a6430 = (float *)(int)ROUND(DAT_544a6588 * _DAT_544993b0);
                DAT_544a6438 = (float *)(int)ROUND(DAT_544a65a0 * _DAT_544993b0);
                DAT_544a65dc = CONCAT22((short)DAT_544a6438,(short)DAT_544a6430);
                if ((short)DAT_544a6430 < 0) {
                  DAT_544a65dc = DAT_544a65dc + -0x10000;
                }
                DAT_544a6430 = (float *)(int)ROUND(_DAT_544a658c * _DAT_544993b0);
                dVar9 = _DAT_544a6430;
                DAT_544a6438 = (float *)(int)ROUND(_DAT_544a65a4 * _DAT_544993b0);
                _DAT_544a65e0 = CONCAT22((short)DAT_544a6438,(short)DAT_544a6430);
                if ((short)DAT_544a6430 < 0) {
                  _DAT_544a65e0 = _DAT_544a65e0 + -0x10000;
                }
                fVar4 = pfVar15[2];
                DAT_544a6490 = (int)ROUND(_DAT_544993b4 * DAT_544a64e4[2]);
                DAT_544a650c = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = DAT_544a64e4[2] - fVar4;
                _DAT_544a6498 =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a653c - fVar7 * _DAT_544a6538));
                _DAT_544a6488 =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a6550 - fVar6) * _DAT_544a653c -
                                (_DAT_544a654c - fVar6) * _DAT_544a6538));
                _DAT_544a64b8 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4));
                DAT_544a64a0 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a6534 * 4));
                _DAT_544a6480 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a654c - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a6534 * 4));
                _DAT_544a6478 = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a64c0 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a652c * 4));
                DAT_544a6530 = -uVar19;
                DAT_544a6518 = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar19 * -4))
                ;
                DAT_544a6514 = (int)ROUND(_DAT_544993b4 *
                                          (pfVar17[2] - DAT_544a64e4[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                DAT_544a6554 = (int)ROUND(_DAT_544993b0 *
                                          (_DAT_544a6550 - _DAT_544a654c) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                _DAT_544a6430 = dVar9;
                DAT_544a64e4 = pfVar15;
                FUN_5448ef53();
                _DAT_544a64f8 = DAT_544a64a0;
                DAT_544a65d4 = DAT_544a65d4 + _DAT_544a65d8;
                _DAT_544a6478 = (double)CONCAT44(DAT_544a6478_4,(int)DAT_544a6478 + _DAT_544a6480);
                _DAT_544a64fc = DAT_544a6534 + -1;
                _DAT_544a64f4 = extraout_EDX_05;
                if (_DAT_544a64fc != 0) {
                  (*DAT_544a6544)();
                  DAT_544a65d4 = DAT_544a65d4 + _DAT_544a65d8;
                  _DAT_544a6478 = (double)CONCAT44(DAT_544a6478_4,(int)DAT_544a6478 + _DAT_544a6480)
                  ;
                }
                _DAT_544a65d8 = DAT_544a65dc;
                _DAT_544a6480 = DAT_544a6554;
                _DAT_544a64b8 = DAT_544a6518;
                _DAT_544a64f8 = DAT_544a6514;
                _DAT_544a64fc = DAT_544a6530;
                (*DAT_544a6544)();
                param_4 = DAT_544a64d0;
                pfVar12 = DAT_544a64e4;
              }
            }
          }
        }
      }
      DAT_544a64e4 = pfVar12;
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


