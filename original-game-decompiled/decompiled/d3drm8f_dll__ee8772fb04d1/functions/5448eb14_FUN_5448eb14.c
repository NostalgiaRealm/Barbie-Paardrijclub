
/* ==== FUN_5448eb14 @ 5448eb14 ==== 
 * signature: undefined __stdcall FUN_5448eb14(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5448eb14-54491f80
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5448eb14(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a5544 = (code *)0x54491fe9;
    DAT_544a5470 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a5474 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a5558 = *(int **)(param_1 + 0xd0);
    _DAT_544a555c = *(undefined4 *)(*_DAT_544a5558 + 0x2c);
    _DAT_544a5564 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a5568 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a556c = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a5570 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a55e4 = (code *)(&PTR_FUN_544a55e8)[_DAT_544a5570 + _DAT_544a556c * 0xc];
    if (DAT_544a55e4 == FUN_5448e957) {
      DAT_544a5544 = FUN_54492265;
    }
    else if (DAT_544a55e4 == FUN_5448e8f9) {
      DAT_544a5544 = (code *)0x544924e0;
    }
    else if (DAT_544a55e4 == FUN_5448e888) {
      DAT_544a5544 = (code *)0x5449275d;
    }
    else {
      if (DAT_544a55e4 == FUN_5448e798) {
        DAT_544a5544 = (code *)0x544929db;
      }
      if (DAT_544a55e4 == FUN_5448e720) {
        DAT_544a5544 = (code *)0x54492c59;
      }
    }
    DAT_544a5548 = DAT_544a5544;
    DAT_544a5544 = FUN_54492eb3;
    DAT_544a54f0 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a5500 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a5504 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a54e8 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a54ec = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    DAT_544a54d4 = CONCAT22(DAT_544a54d4._2_2_,in_FPUControlWord);
    _DAT_544a54d8 = DAT_544a54d4;
    DAT_544a54d4 = DAT_544a54d4 | 0xc00;
    do {
      uVar19 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar19 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar19 & 0xffff) * 0x20 + param_3);
      pfVar12 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar11 = pfVar12;
      pfVar16 = pfVar15;
      if (((DAT_544a5470 != 1) && (pfVar11 = pfVar15, pfVar16 = pfVar12, DAT_544a5474 == 0)) &&
         (pfVar11 = pfVar12, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar12[1] - pfVar10[1]) <=
         (*pfVar12 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar11 = pfVar15;
        pfVar16 = pfVar12;
      }
      _DAT_544a5440 = (double)(pfVar11[1] + _DAT_544a54e0);
      _DAT_544a5430 = (double)(pfVar10[1] + _DAT_544a54e0);
      _DAT_544a5438 = (double)(pfVar16[1] + _DAT_544a54e0);
      if ((DAT_544a5430 != DAT_544a5438) || (pfVar12 = DAT_544a54e4, DAT_544a5438 != DAT_544a5440))
      {
        if ((((int)DAT_544a5430 < (int)DAT_544a5438) ||
            (pfVar15 = pfVar16, DAT_544a54e4 = pfVar10, pfVar14 = DAT_544a5438, pfVar17 = pfVar11,
            pfVar18 = DAT_544a5430, pfVar20 = DAT_544a5440, (int)DAT_544a5440 < (int)DAT_544a5438))
           && ((pfVar15 = pfVar10, DAT_544a54e4 = pfVar11, pfVar14 = DAT_544a5430, pfVar17 = pfVar16
               , pfVar18 = DAT_544a5440, pfVar20 = DAT_544a5438,
               (int)DAT_544a5440 <= (int)DAT_544a5430 && ((int)DAT_544a5440 <= (int)DAT_544a5438))))
        {
          pfVar15 = pfVar11;
          DAT_544a54e4 = pfVar16;
          pfVar14 = DAT_544a5440;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a5438;
          pfVar20 = DAT_544a5430;
        }
        DAT_544a54d0 = param_4;
        if (pfVar14 == pfVar20) {
          uVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = DAT_544a54e4;
LAB_5448f7da:
          fVar21 = (float10)*pfVar15;
          fVar22 = (float10)*pfVar11;
          pfVar12 = pfVar15;
          if (fVar21 < fVar22) {
            DAT_544a54e4 = pfVar15;
            if (uVar19 < 0xc) {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a554c = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
              _DAT_544a5550 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
              DAT_544a54d4 = (int)pfVar17[4] << 8;
              DAT_544a5478 = (float)(int)DAT_544a54d4 * _DAT_544983a8;
              _DAT_544a5578 = pfVar15[6];
              _DAT_544a557c = pfVar11[6];
              DAT_544a5580 = pfVar17[6];
              _DAT_544a5590 = pfVar15[7];
              _DAT_544a5594 = pfVar11[7];
              DAT_544a5598 = pfVar17[7];
              if (_DAT_544a5564 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5578 - _DAT_544a557c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a5580 - _DAT_544a557c) - (_DAT_544a5578 - _DAT_544a557c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5580 - _DAT_544a557c));
                if (cVar13 == '\x06') {
                  if (DAT_544a5580 <= _DAT_544a5578) {
                    _DAT_544a5578 = _DAT_544a5578 - 1.0;
                  }
                  else {
                    _DAT_544a5578 = _DAT_544a5578 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a557c <= DAT_544a5580) {
                    DAT_544a5580 = DAT_544a5580 - 1.0;
                  }
                  else {
                    DAT_544a5580 = DAT_544a5580 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a5578 <= _DAT_544a557c) {
                    _DAT_544a557c = _DAT_544a557c - 1.0;
                  }
                  else {
                    _DAT_544a557c = _DAT_544a557c + 1.0;
                  }
                }
              }
              if (_DAT_544a5568 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5590 - _DAT_544a5594)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a5598 - _DAT_544a5594) - (_DAT_544a5590 - _DAT_544a5594)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5598 - _DAT_544a5594));
                if (cVar13 == '\x06') {
                  if (DAT_544a5598 <= _DAT_544a5590) {
                    _DAT_544a5590 = _DAT_544a5590 - 1.0;
                  }
                  else {
                    _DAT_544a5590 = _DAT_544a5590 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a5594 <= DAT_544a5598) {
                    DAT_544a5598 = DAT_544a5598 - 1.0;
                  }
                  else {
                    DAT_544a5598 = DAT_544a5598 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a5590 <= _DAT_544a5594) {
                    _DAT_544a5594 = _DAT_544a5594 - 1.0;
                  }
                  else {
                    _DAT_544a5594 = _DAT_544a5594 + 1.0;
                  }
                }
              }
              _DAT_544a5490 = (double)(pfVar15[2] + (float)_DAT_54498490);
              _DAT_544a5488 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)_DAT_544a5550 - (float10)_DAT_544a554c) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a5584 =
                     (DAT_544a5580 - _DAT_544a5578) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              _DAT_544a558c = (float)(((float10)_DAT_544a557c - (float10)_DAT_544a5578) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a559c =
                     (DAT_544a5598 - _DAT_544a5590) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              _DAT_544a55a4 = (float)(((float10)_DAT_544a5594 - (float10)_DAT_544a5590) * fVar24);
              DAT_544a5430 = (float *)(int)ROUND(_DAT_544a5578 * _DAT_544983b0);
              DAT_544a5438 = (float *)(int)ROUND(_DAT_544a5590 * _DAT_544983b0);
              DAT_544a55d4 = CONCAT22((short)DAT_544a5438,(short)DAT_544a5430);
              DAT_544a5430 = (float *)(int)ROUND(_DAT_544a5584 * _DAT_544983b0);
              DAT_544a5438 = (float *)(int)ROUND(_DAT_544a559c * _DAT_544983b0);
              _DAT_544a55d8 = CONCAT22((short)DAT_544a5438,(short)DAT_544a5430);
              if ((short)DAT_544a5430 < 0) {
                _DAT_544a55d8 = _DAT_544a55d8 + -0x10000;
              }
              DAT_544a5430 = (float *)(int)ROUND(_DAT_544a558c * _DAT_544983b0);
              dVar9 = _DAT_544a5430;
              DAT_544a5438 = (float *)(int)ROUND(_DAT_544a55a4 * _DAT_544983b0);
              _DAT_544a55e0 = CONCAT22((short)DAT_544a5438,(short)DAT_544a5430);
              if ((short)DAT_544a5430 < 0) {
                _DAT_544a55e0 = _DAT_544a55e0 + -0x10000;
              }
              _DAT_544a5430 = dVar9;
              DAT_544a5520 = pfVar14;
              DAT_544a55dc = _DAT_544a55d8;
              fVar24 = (float10)FUN_5448eae3();
              fVar5 = DAT_544a5478;
              _DAT_544a54b8 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a54c0 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              DAT_544a54a0 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a5498 = (int)ROUND((float10)_DAT_544983b4 * fVar24);
              _DAT_544a5448 = (double)((float10)_DAT_54498450 + fVar22);
              _DAT_544a54b0 = (double)((float10)_DAT_54498450 + fVar21);
              DAT_544a5478 = (float)(int)ROUND(_DAT_544983b0 * _DAT_544a554c);
              _DAT_544a5480 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar5 - _DAT_544a554c) * *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a54f8 = DAT_544a54a0;
              _DAT_544a54f4 = extraout_EDX_01;
              _DAT_544a54fc = uVar19;
              (*DAT_544a5544)();
              param_4 = DAT_544a54d0;
              pfVar12 = DAT_544a54e4;
            }
            else {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a554c = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
              _DAT_544a5550 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
              DAT_544a54d4 = (int)pfVar17[4] << 8;
              DAT_544a5478 = (float)(int)DAT_544a54d4 * _DAT_544983a8;
              _DAT_544a5578 = pfVar15[6];
              _DAT_544a557c = pfVar11[6];
              DAT_544a5580 = pfVar17[6];
              _DAT_544a5590 = pfVar15[7];
              _DAT_544a5594 = pfVar11[7];
              DAT_544a5598 = pfVar17[7];
              if (_DAT_544a5564 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5578 - _DAT_544a557c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a5580 - _DAT_544a557c) - (_DAT_544a5578 - _DAT_544a557c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5580 - _DAT_544a557c));
                if (cVar13 == '\x06') {
                  if (DAT_544a5580 <= _DAT_544a5578) {
                    _DAT_544a5578 = _DAT_544a5578 - 1.0;
                  }
                  else {
                    _DAT_544a5578 = _DAT_544a5578 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a557c <= DAT_544a5580) {
                    DAT_544a5580 = DAT_544a5580 - 1.0;
                  }
                  else {
                    DAT_544a5580 = DAT_544a5580 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a5578 <= _DAT_544a557c) {
                    _DAT_544a557c = _DAT_544a557c - 1.0;
                  }
                  else {
                    _DAT_544a557c = _DAT_544a557c + 1.0;
                  }
                }
              }
              if (_DAT_544a5568 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5590 - _DAT_544a5594)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a5598 - _DAT_544a5594) - (_DAT_544a5590 - _DAT_544a5594)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5598 - _DAT_544a5594));
                if (cVar13 == '\x06') {
                  if (DAT_544a5598 <= _DAT_544a5590) {
                    _DAT_544a5590 = _DAT_544a5590 - 1.0;
                  }
                  else {
                    _DAT_544a5590 = _DAT_544a5590 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a5594 <= DAT_544a5598) {
                    DAT_544a5598 = DAT_544a5598 - 1.0;
                  }
                  else {
                    DAT_544a5598 = DAT_544a5598 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a5590 <= _DAT_544a5594) {
                    _DAT_544a5594 = _DAT_544a5594 - 1.0;
                  }
                  else {
                    _DAT_544a5594 = _DAT_544a5594 + 1.0;
                  }
                }
              }
              _DAT_544a55bc = pfVar15[3];
              _DAT_544a55c0 = pfVar11[3];
              DAT_544a55c4 = pfVar17[3];
              _DAT_544a5578 = _DAT_544a55bc * _DAT_544a5578;
              _DAT_544a5590 = _DAT_544a55bc * _DAT_544a5590;
              _DAT_544a557c = _DAT_544a55c0 * _DAT_544a557c;
              _DAT_544a5594 = _DAT_544a55c0 * _DAT_544a5594;
              DAT_544a5580 = DAT_544a55c4 * DAT_544a5580;
              DAT_544a5598 = DAT_544a55c4 * DAT_544a5598;
              _DAT_544a5490 = (double)(pfVar15[2] + (float)_DAT_54498490);
              _DAT_544a5488 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)_DAT_544a5550 - (float10)_DAT_544a554c) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a5584 =
                     (DAT_544a5580 - _DAT_544a5578) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a557c - (float10)_DAT_544a5578) * fVar24;
              _DAT_544a558c = (float)fVar23;
              _DAT_544a55a8 = (float)(fVar23 * (float10)_DAT_544983c0);
              if (uVar19 != 1) {
                _DAT_544a559c =
                     (DAT_544a5598 - _DAT_544a5590) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a5594 - (float10)_DAT_544a5590) * fVar24;
              _DAT_544a55a4 = (float)fVar23;
              _DAT_544a55ac = (float)(fVar23 * (float10)_DAT_544983c0);
              if (uVar19 != 1) {
                _DAT_544a55c8 =
                     (DAT_544a55c4 - _DAT_544a55bc) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              fVar24 = ((float10)_DAT_544a55c0 - (float10)_DAT_544a55bc) * fVar24;
              _DAT_544a55d0 = (float)fVar24;
              _DAT_544a55b0 = (float)(fVar24 * (float10)_DAT_544983c0);
              DAT_544a5520 = pfVar14;
              fVar24 = (float10)FUN_5448eae3();
              fVar5 = DAT_544a5478;
              _DAT_544a54b8 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a54c0 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              DAT_544a54a0 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a5498 = (int)ROUND((float10)_DAT_544983b4 * fVar24);
              _DAT_544a5448 = (double)((float10)_DAT_54498450 + fVar22);
              _DAT_544a54b0 = (double)((float10)_DAT_54498450 + fVar21);
              DAT_544a5478 = (float)(int)ROUND(_DAT_544983b0 * _DAT_544a554c);
              _DAT_544a5480 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar5 - _DAT_544a554c) * *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a54f8 = DAT_544a54a0;
              _DAT_544a54f4 = extraout_EDX_02;
              _DAT_544a54fc = uVar19;
              (*DAT_544a5548)();
              param_4 = DAT_544a54d0;
              pfVar12 = DAT_544a54e4;
            }
          }
        }
        else if (pfVar18 == pfVar20) {
          uVar19 = (int)pfVar20 - (int)pfVar14;
          pfVar12 = DAT_544a54e4;
          if (uVar19 != 1) {
            fVar21 = (float10)*DAT_544a54e4;
            fVar22 = (float10)*pfVar17;
            if (fVar21 < fVar22) {
              if (uVar19 < 0xc) {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a554c = (float)((int)DAT_544a54e4[4] << 8) * _DAT_544983a8;
                _DAT_544a5550 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                DAT_544a54d4 = (int)pfVar15[4] << 8;
                DAT_544a5478 = (float)(int)DAT_544a54d4 * _DAT_544983a8;
                _DAT_544a5578 = DAT_544a54e4[6];
                _DAT_544a557c = pfVar17[6];
                DAT_544a5580 = pfVar15[6];
                _DAT_544a5590 = DAT_544a54e4[7];
                _DAT_544a5594 = pfVar17[7];
                DAT_544a5598 = pfVar15[7];
                if (_DAT_544a5564 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5578 - _DAT_544a557c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5580 - _DAT_544a557c) - (_DAT_544a5578 - _DAT_544a557c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5580 - _DAT_544a557c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5580 <= _DAT_544a5578) {
                      _DAT_544a5578 = _DAT_544a5578 - 1.0;
                    }
                    else {
                      _DAT_544a5578 = _DAT_544a5578 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a557c <= DAT_544a5580) {
                      DAT_544a5580 = DAT_544a5580 - 1.0;
                    }
                    else {
                      DAT_544a5580 = DAT_544a5580 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5578 <= _DAT_544a557c) {
                      _DAT_544a557c = _DAT_544a557c - 1.0;
                    }
                    else {
                      _DAT_544a557c = _DAT_544a557c + 1.0;
                    }
                  }
                }
                if (_DAT_544a5568 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5590 - _DAT_544a5594)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5598 - _DAT_544a5594) - (_DAT_544a5590 - _DAT_544a5594)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5598 - _DAT_544a5594));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5598 <= _DAT_544a5590) {
                      _DAT_544a5590 = _DAT_544a5590 - 1.0;
                    }
                    else {
                      _DAT_544a5590 = _DAT_544a5590 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5594 <= DAT_544a5598) {
                      DAT_544a5598 = DAT_544a5598 - 1.0;
                    }
                    else {
                      DAT_544a5598 = DAT_544a5598 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5590 <= _DAT_544a5594) {
                      _DAT_544a5594 = _DAT_544a5594 - 1.0;
                    }
                    else {
                      _DAT_544a5594 = _DAT_544a5594 + 1.0;
                    }
                  }
                }
                DAT_544a550c = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
                _DAT_544a5490 = (double)(DAT_544a54e4[2] + (float)_DAT_54498490);
                _DAT_544a5488 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                ((float10)_DAT_544a5550 - (float10)_DAT_544a554c) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a5584 =
                       (_DAT_544a5578 - DAT_544a5580) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                _DAT_544a558c = (float)(((float10)_DAT_544a557c - (float10)_DAT_544a5578) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a559c =
                       (_DAT_544a5590 - DAT_544a5598) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                _DAT_544a55a4 = (float)(((float10)_DAT_544a5594 - (float10)_DAT_544a5590) * fVar24);
                _DAT_544a5578 = DAT_544a5580;
                _DAT_544a5590 = DAT_544a5598;
                DAT_544a5430 = (float *)(int)ROUND(DAT_544a5580 * _DAT_544983b0);
                DAT_544a5438 = (float *)(int)ROUND(DAT_544a5598 * _DAT_544983b0);
                DAT_544a55d4 = CONCAT22((short)DAT_544a5438,(short)DAT_544a5430);
                DAT_544a5430 = (float *)(int)ROUND(_DAT_544a5584 * _DAT_544983b0);
                DAT_544a5438 = (float *)(int)ROUND(_DAT_544a559c * _DAT_544983b0);
                _DAT_544a55d8 = CONCAT22((short)DAT_544a5438,(short)DAT_544a5430);
                if ((short)DAT_544a5430 < 0) {
                  _DAT_544a55d8 = _DAT_544a55d8 + -0x10000;
                }
                DAT_544a5430 = (float *)(int)ROUND(_DAT_544a558c * _DAT_544983b0);
                dVar9 = _DAT_544a5430;
                DAT_544a5438 = (float *)(int)ROUND(_DAT_544a55a4 * _DAT_544983b0);
                _DAT_544a55e0 = CONCAT22((short)DAT_544a5438,(short)DAT_544a5430);
                if ((short)DAT_544a5430 < 0) {
                  _DAT_544a55e0 = _DAT_544a55e0 + -0x10000;
                }
                _DAT_544a5430 = dVar9;
                DAT_544a5520 = pfVar14;
                DAT_544a55dc = _DAT_544a55d8;
                fVar24 = (float10)FUN_5448eae3();
                fVar5 = DAT_544a5478;
                fVar23 = (float10)*pfVar15;
                _DAT_544a54a8 = (double)((float10)_DAT_54498450 + fVar23);
                _DAT_544a54b8 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                _DAT_544a54c0 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                DAT_544a54a0 = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar15[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a5498 = (int)ROUND((float10)_DAT_544983b4 * fVar24);
                _DAT_544a5448 = (double)((float10)_DAT_54498450 + fVar22);
                _DAT_544a54b0 = (double)((float10)_DAT_54498450 + fVar21);
                DAT_544a5478 = (float)(int)ROUND(_DAT_544983b0 * DAT_544a5478);
                _DAT_544a5480 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a554c - fVar5) * *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a54f8 = DAT_544a54a0;
                _DAT_544a54f4 = extraout_EDX;
                _DAT_544a54fc = uVar19;
                (*DAT_544a5544)();
                param_4 = DAT_544a54d0;
                pfVar12 = DAT_544a54e4;
              }
              else {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a554c = (float)((int)DAT_544a54e4[4] << 8) * _DAT_544983a8;
                _DAT_544a5550 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                DAT_544a54d4 = (int)pfVar15[4] << 8;
                DAT_544a5478 = (float)(int)DAT_544a54d4 * _DAT_544983a8;
                _DAT_544a5578 = DAT_544a54e4[6];
                _DAT_544a557c = pfVar17[6];
                DAT_544a5580 = pfVar15[6];
                _DAT_544a5590 = DAT_544a54e4[7];
                _DAT_544a5594 = pfVar17[7];
                DAT_544a5598 = pfVar15[7];
                if (_DAT_544a5564 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5578 - _DAT_544a557c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5580 - _DAT_544a557c) - (_DAT_544a5578 - _DAT_544a557c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5580 - _DAT_544a557c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5580 <= _DAT_544a5578) {
                      _DAT_544a5578 = _DAT_544a5578 - 1.0;
                    }
                    else {
                      _DAT_544a5578 = _DAT_544a5578 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a557c <= DAT_544a5580) {
                      DAT_544a5580 = DAT_544a5580 - 1.0;
                    }
                    else {
                      DAT_544a5580 = DAT_544a5580 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5578 <= _DAT_544a557c) {
                      _DAT_544a557c = _DAT_544a557c - 1.0;
                    }
                    else {
                      _DAT_544a557c = _DAT_544a557c + 1.0;
                    }
                  }
                }
                if (_DAT_544a5568 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5590 - _DAT_544a5594)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5598 - _DAT_544a5594) - (_DAT_544a5590 - _DAT_544a5594)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5598 - _DAT_544a5594));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5598 <= _DAT_544a5590) {
                      _DAT_544a5590 = _DAT_544a5590 - 1.0;
                    }
                    else {
                      _DAT_544a5590 = _DAT_544a5590 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5594 <= DAT_544a5598) {
                      DAT_544a5598 = DAT_544a5598 - 1.0;
                    }
                    else {
                      DAT_544a5598 = DAT_544a5598 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5590 <= _DAT_544a5594) {
                      _DAT_544a5594 = _DAT_544a5594 - 1.0;
                    }
                    else {
                      _DAT_544a5594 = _DAT_544a5594 + 1.0;
                    }
                  }
                }
                fVar5 = DAT_544a54e4[3];
                _DAT_544a55c0 = pfVar17[3];
                _DAT_544a55bc = pfVar15[3];
                fVar2 = fVar5 * _DAT_544a5578;
                fVar3 = fVar5 * _DAT_544a5590;
                _DAT_544a557c = _DAT_544a55c0 * _DAT_544a557c;
                _DAT_544a5594 = _DAT_544a55c0 * _DAT_544a5594;
                _DAT_544a5578 = _DAT_544a55bc * DAT_544a5580;
                _DAT_544a5590 = _DAT_544a55bc * DAT_544a5598;
                DAT_544a550c = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
                _DAT_544a5490 = (double)(DAT_544a54e4[2] + (float)_DAT_54498490);
                _DAT_544a5488 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                ((float10)_DAT_544a5550 - (float10)_DAT_544a554c) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a5584 = (fVar2 - _DAT_544a5578) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a557c - (float10)fVar2) * fVar24;
                _DAT_544a558c = (float)fVar23;
                _DAT_544a55a8 = (float)(fVar23 * (float10)_DAT_544983c0);
                if (uVar19 != 1) {
                  _DAT_544a559c = (fVar3 - _DAT_544a5590) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a5594 - (float10)fVar3) * fVar24;
                _DAT_544a55a4 = (float)fVar23;
                _DAT_544a55ac = (float)(fVar23 * (float10)_DAT_544983c0);
                if (uVar19 != 1) {
                  _DAT_544a55c8 = (fVar5 - _DAT_544a55bc) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                fVar24 = ((float10)_DAT_544a55c0 - (float10)fVar5) * fVar24;
                _DAT_544a55d0 = (float)fVar24;
                _DAT_544a55b0 = (float)(fVar24 * (float10)_DAT_544983c0);
                DAT_544a5520 = pfVar14;
                DAT_544a5580 = _DAT_544a5578;
                DAT_544a5598 = _DAT_544a5590;
                DAT_544a55c4 = _DAT_544a55bc;
                fVar24 = (float10)FUN_5448eae3();
                fVar5 = DAT_544a5478;
                fVar23 = (float10)*pfVar15;
                _DAT_544a54a8 = (double)((float10)_DAT_54498450 + fVar23);
                _DAT_544a54b8 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                _DAT_544a54c0 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                DAT_544a54a0 = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar15[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a5498 = (int)ROUND((float10)_DAT_544983b4 * fVar24);
                _DAT_544a5448 = (double)((float10)_DAT_54498450 + fVar22);
                _DAT_544a54b0 = (double)((float10)_DAT_54498450 + fVar21);
                DAT_544a5478 = (float)(int)ROUND(_DAT_544983b0 * DAT_544a5478);
                _DAT_544a5480 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a554c - fVar5) * *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a54f8 = DAT_544a54a0;
                _DAT_544a54f4 = extraout_EDX_00;
                _DAT_544a54fc = uVar19;
                (*DAT_544a5548)();
                param_4 = DAT_544a54d0;
                pfVar12 = DAT_544a54e4;
              }
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            uVar19 = (int)pfVar20 - (int)pfVar14;
            pfVar11 = pfVar15;
            pfVar15 = DAT_544a54e4;
            goto LAB_5448f7da;
          }
          pfVar12 = pfVar15;
          DAT_544a551c = pfVar14;
          DAT_544a5520 = pfVar15;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar5 = *pfVar15;
            fVar2 = *pfVar17;
            fVar3 = *DAT_544a54e4;
            DAT_544a5534 = (int)pfVar18 - (int)pfVar14;
            DAT_544a552c = (int)pfVar20 - (int)pfVar14;
            DAT_544a5530 = DAT_544a5534 - DAT_544a552c;
            fVar6 = (float)DAT_544a5534 * (fVar2 - fVar5) - (float)DAT_544a552c * (fVar3 - fVar5);
            if (0.0 <= fVar6) {
              _DAT_544a54a8 = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a5448 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a54b0 = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar6) || (0x18 < DAT_544a5534)) {
                _DAT_544a5538 = (float)DAT_544a552c * (1.0 / fVar6);
                _DAT_544a553c = (float)DAT_544a5534 * (1.0 / fVar6);
                _DAT_544a5550 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
                DAT_544a54d4 = (int)DAT_544a54e4[4] << 8;
                _DAT_544a554c = (float)(int)DAT_544a54d4 * _DAT_544983a8;
                _DAT_544a5578 = DAT_544a54e4[6];
                _DAT_544a557c = pfVar17[6];
                DAT_544a5580 = pfVar15[6];
                _DAT_544a5590 = DAT_544a54e4[7];
                _DAT_544a5594 = pfVar17[7];
                DAT_544a5598 = pfVar15[7];
                if (_DAT_544a5564 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5578 - _DAT_544a557c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5580 - _DAT_544a557c) - (_DAT_544a5578 - _DAT_544a557c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5580 - _DAT_544a557c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5580 <= _DAT_544a5578) {
                      _DAT_544a5578 = _DAT_544a5578 - 1.0;
                    }
                    else {
                      _DAT_544a5578 = _DAT_544a5578 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a557c <= DAT_544a5580) {
                      DAT_544a5580 = DAT_544a5580 - 1.0;
                    }
                    else {
                      DAT_544a5580 = DAT_544a5580 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5578 <= _DAT_544a557c) {
                      _DAT_544a557c = _DAT_544a557c - 1.0;
                    }
                    else {
                      _DAT_544a557c = _DAT_544a557c + 1.0;
                    }
                  }
                }
                if (_DAT_544a5568 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5590 - _DAT_544a5594)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5598 - _DAT_544a5594) - (_DAT_544a5590 - _DAT_544a5594)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5598 - _DAT_544a5594));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5598 <= _DAT_544a5590) {
                      _DAT_544a5590 = _DAT_544a5590 - 1.0;
                    }
                    else {
                      _DAT_544a5590 = _DAT_544a5590 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5594 <= DAT_544a5598) {
                      DAT_544a5598 = DAT_544a5598 - 1.0;
                    }
                    else {
                      DAT_544a5598 = DAT_544a5598 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5590 <= _DAT_544a5594) {
                      _DAT_544a5594 = _DAT_544a5594 - 1.0;
                    }
                    else {
                      _DAT_544a5594 = _DAT_544a5594 + 1.0;
                    }
                  }
                }
                fVar4 = DAT_544a54e4[3];
                _DAT_544a55c0 = pfVar17[3];
                _DAT_544a55bc = pfVar15[3];
                _DAT_544a5584 = fVar4 * _DAT_544a5578;
                _DAT_544a559c = fVar4 * _DAT_544a5590;
                _DAT_544a557c = _DAT_544a55c0 * _DAT_544a557c;
                _DAT_544a5594 = _DAT_544a55c0 * _DAT_544a5594;
                _DAT_544a5578 = _DAT_544a55bc * DAT_544a5580;
                _DAT_544a5590 = _DAT_544a55bc * DAT_544a5598;
                _DAT_544a5584 = _DAT_544a5584 - _DAT_544a5578;
                _DAT_544a558c =
                     (_DAT_544a557c - _DAT_544a5578) * _DAT_544a553c - _DAT_544a5584 * _DAT_544a5538
                ;
                _DAT_544a55a8 = _DAT_544a558c * _DAT_544983c0;
                _DAT_544a5584 = _DAT_544a5584 * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4);
                _DAT_544a559c = _DAT_544a559c - _DAT_544a5590;
                _DAT_544a55a4 =
                     (_DAT_544a5594 - _DAT_544a5590) * _DAT_544a553c - _DAT_544a559c * _DAT_544a5538
                ;
                _DAT_544a55ac = _DAT_544a55a4 * _DAT_544983c0;
                _DAT_544a559c = _DAT_544a559c * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4);
                _DAT_544a55d0 =
                     (_DAT_544a55c0 - _DAT_544a55bc) * _DAT_544a553c -
                     (fVar4 - _DAT_544a55bc) * _DAT_544a5538;
                _DAT_544a55b0 = _DAT_544a55d0 * _DAT_544983c0;
                _DAT_544a55c8 =
                     (fVar4 - _DAT_544a55bc) * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4);
                fVar4 = pfVar15[2];
                DAT_544a5490 = (int)ROUND(_DAT_544983b4 * DAT_544a54e4[2]);
                DAT_544a550c = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = DAT_544a54e4[2] - fVar4;
                _DAT_544a5498 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a553c - fVar7 * _DAT_544a5538));
                _DAT_544a5488 =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a5550 - fVar6) * _DAT_544a553c -
                                (_DAT_544a554c - fVar6) * _DAT_544a5538));
                _DAT_544a54b8 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4));
                DAT_544a54a0 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4));
                _DAT_544a5480 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a554c - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a5534 * 4));
                _DAT_544a5478 = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a54c0 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a552c * 4));
                DAT_544a54c8 = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a5530 * 4));
                DAT_544a54e4 = pfVar15;
                DAT_544a5580 = _DAT_544a5578;
                DAT_544a5588 = _DAT_544a5584;
                DAT_544a5598 = _DAT_544a5590;
                DAT_544a55a0 = _DAT_544a559c;
                DAT_544a55c4 = _DAT_544a55bc;
                DAT_544a55cc = _DAT_544a55c8;
                FUN_5448eae3();
                _DAT_544a54f8 = DAT_544a54a0;
                _DAT_544a5578 = _DAT_544a5578 + _DAT_544a5584;
                _DAT_544a5590 = _DAT_544a5590 + _DAT_544a559c;
                _DAT_544a55bc = _DAT_544a55bc + _DAT_544a55c8;
                _DAT_544a5478 = (double)CONCAT44(DAT_544a5478_4,(int)DAT_544a5478 + _DAT_544a5480);
                _DAT_544a54fc = DAT_544a552c + -1;
                _DAT_544a54f4 = extraout_EDX_04;
                if (_DAT_544a54fc != 0) {
                  (*DAT_544a5548)();
                  _DAT_544a5578 = _DAT_544a5578 + _DAT_544a5584;
                  _DAT_544a5590 = _DAT_544a5590 + _DAT_544a559c;
                  _DAT_544a55bc = _DAT_544a55bc + _DAT_544a55c8;
                  _DAT_544a5478 = (double)CONCAT44(DAT_544a5478_4,(int)DAT_544a5478 + _DAT_544a5480)
                  ;
                }
                _DAT_544a5584 = DAT_544a5588;
                _DAT_544a559c = DAT_544a55a0;
                _DAT_544a55c8 = DAT_544a55cc;
                _DAT_544a54c0 = DAT_544a54c8;
                _DAT_544a54fc = DAT_544a5530;
                (*DAT_544a5548)();
                param_4 = DAT_544a54d0;
                pfVar12 = DAT_544a54e4;
              }
              else {
                _DAT_544a5538 = (float)DAT_544a552c * (1.0 / fVar6);
                _DAT_544a553c = (float)DAT_544a5534 * (1.0 / fVar6);
                _DAT_544a5550 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
                DAT_544a54d4 = (int)DAT_544a54e4[4] << 8;
                _DAT_544a554c = (float)(int)DAT_544a54d4 * _DAT_544983a8;
                _DAT_544a5578 = DAT_544a54e4[6];
                _DAT_544a557c = pfVar17[6];
                DAT_544a5580 = pfVar15[6];
                _DAT_544a5590 = DAT_544a54e4[7];
                _DAT_544a5594 = pfVar17[7];
                DAT_544a5598 = pfVar15[7];
                if (_DAT_544a5564 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5578 - _DAT_544a557c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5580 - _DAT_544a557c) - (_DAT_544a5578 - _DAT_544a557c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5580 - _DAT_544a557c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5580 <= _DAT_544a5578) {
                      _DAT_544a5578 = _DAT_544a5578 - 1.0;
                    }
                    else {
                      _DAT_544a5578 = _DAT_544a5578 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a557c <= DAT_544a5580) {
                      DAT_544a5580 = DAT_544a5580 - 1.0;
                    }
                    else {
                      DAT_544a5580 = DAT_544a5580 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5578 <= _DAT_544a557c) {
                      _DAT_544a557c = _DAT_544a557c - 1.0;
                    }
                    else {
                      _DAT_544a557c = _DAT_544a557c + 1.0;
                    }
                  }
                }
                if (_DAT_544a5568 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5590 - _DAT_544a5594)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5598 - _DAT_544a5594) - (_DAT_544a5590 - _DAT_544a5594)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5598 - _DAT_544a5594));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5598 <= _DAT_544a5590) {
                      _DAT_544a5590 = _DAT_544a5590 - 1.0;
                    }
                    else {
                      _DAT_544a5590 = _DAT_544a5590 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5594 <= DAT_544a5598) {
                      DAT_544a5598 = DAT_544a5598 - 1.0;
                    }
                    else {
                      DAT_544a5598 = DAT_544a5598 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5590 <= _DAT_544a5594) {
                      _DAT_544a5594 = _DAT_544a5594 - 1.0;
                    }
                    else {
                      _DAT_544a5594 = _DAT_544a5594 + 1.0;
                    }
                  }
                }
                _DAT_544a558c =
                     (_DAT_544a557c - DAT_544a5580) * _DAT_544a553c -
                     (_DAT_544a5578 - DAT_544a5580) * _DAT_544a5538;
                _DAT_544a5584 =
                     (_DAT_544a5578 - DAT_544a5580) * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4);
                _DAT_544a55a4 =
                     (_DAT_544a5594 - DAT_544a5598) * _DAT_544a553c -
                     (_DAT_544a5590 - DAT_544a5598) * _DAT_544a5538;
                _DAT_544a559c =
                     (_DAT_544a5590 - DAT_544a5598) * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4);
                _DAT_544a55d0 =
                     (_DAT_544a55c0 - DAT_544a55c4) * _DAT_544a553c -
                     (_DAT_544a55bc - DAT_544a55c4) * _DAT_544a5538;
                _DAT_544a55c8 =
                     (_DAT_544a55bc - DAT_544a55c4) * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4);
                _DAT_544a5578 = DAT_544a5580;
                _DAT_544a5590 = DAT_544a5598;
                _DAT_544a55bc = DAT_544a55c4;
                DAT_544a5430 = (float *)(int)ROUND(DAT_544a5580 * _DAT_544983b0);
                DAT_544a5438 = (float *)(int)ROUND(DAT_544a5598 * _DAT_544983b0);
                DAT_544a55d4 = CONCAT22((short)DAT_544a5438,(short)DAT_544a5430);
                DAT_544a5430 = (float *)(int)ROUND(_DAT_544a5584 * _DAT_544983b0);
                DAT_544a5438 = (float *)(int)ROUND(_DAT_544a559c * _DAT_544983b0);
                _DAT_544a55d8 = CONCAT22((short)DAT_544a5438,(short)DAT_544a5430);
                if ((short)DAT_544a5430 < 0) {
                  _DAT_544a55d8 = _DAT_544a55d8 + -0x10000;
                }
                DAT_544a5430 = (float *)(int)ROUND(_DAT_544a558c * _DAT_544983b0);
                dVar9 = _DAT_544a5430;
                DAT_544a5438 = (float *)(int)ROUND(_DAT_544a55a4 * _DAT_544983b0);
                _DAT_544a55e0 = CONCAT22((short)DAT_544a5438,(short)DAT_544a5430);
                if ((short)DAT_544a5430 < 0) {
                  _DAT_544a55e0 = _DAT_544a55e0 + -0x10000;
                }
                fVar4 = pfVar15[2];
                DAT_544a5490 = (int)ROUND(_DAT_544983b4 * DAT_544a54e4[2]);
                DAT_544a550c = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = DAT_544a54e4[2] - fVar4;
                _DAT_544a5498 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a553c - fVar7 * _DAT_544a5538));
                _DAT_544a5488 =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a5550 - fVar6) * _DAT_544a553c -
                                (_DAT_544a554c - fVar6) * _DAT_544a5538));
                _DAT_544a54b8 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4));
                DAT_544a54a0 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4));
                _DAT_544a5480 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a554c - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a5534 * 4));
                _DAT_544a5478 = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a54c0 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a552c * 4));
                DAT_544a54c8 = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a5530 * 4));
                _DAT_544a5430 = dVar9;
                DAT_544a54e4 = pfVar15;
                DAT_544a5588 = _DAT_544a5584;
                DAT_544a55a0 = _DAT_544a559c;
                DAT_544a55cc = _DAT_544a55c8;
                DAT_544a55dc = _DAT_544a55d8;
                FUN_5448eae3();
                _DAT_544a54f8 = DAT_544a54a0;
                DAT_544a55d4 = DAT_544a55d4 + _DAT_544a55d8;
                _DAT_544a5478 = (double)CONCAT44(DAT_544a5478_4,(int)DAT_544a5478 + _DAT_544a5480);
                _DAT_544a54fc = DAT_544a552c + -1;
                _DAT_544a54f4 = extraout_EDX_03;
                if (_DAT_544a54fc != 0) {
                  (*DAT_544a5544)();
                  DAT_544a55d4 = DAT_544a55d4 + _DAT_544a55d8;
                  _DAT_544a5478 = (double)CONCAT44(DAT_544a5478_4,(int)DAT_544a5478 + _DAT_544a5480)
                  ;
                }
                _DAT_544a55d8 = DAT_544a55dc;
                _DAT_544a54c0 = DAT_544a54c8;
                _DAT_544a54fc = DAT_544a5530;
                (*DAT_544a5544)();
                param_4 = DAT_544a54d0;
                pfVar12 = DAT_544a54e4;
              }
            }
          }
          else {
            fVar5 = *pfVar15;
            fVar2 = *pfVar17;
            fVar3 = *DAT_544a54e4;
            DAT_544a5534 = (int)pfVar18 - (int)pfVar14;
            DAT_544a552c = (int)pfVar20 - (int)pfVar14;
            uVar19 = DAT_544a5534 - DAT_544a552c;
            fVar6 = (float)DAT_544a5534 * (fVar2 - fVar5) - (float)DAT_544a552c * (fVar3 - fVar5);
            DAT_544a5530 = uVar19;
            if (0.0 <= fVar6) {
              _DAT_544a54a8 = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a5448 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a54b0 = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar6) || (0x18 < DAT_544a552c)) {
                _DAT_544a5538 = (float)DAT_544a552c * (1.0 / fVar6);
                _DAT_544a553c = (float)DAT_544a5534 * (1.0 / fVar6);
                _DAT_544a5550 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
                DAT_544a54d4 = (int)DAT_544a54e4[4] << 8;
                _DAT_544a554c = (float)(int)DAT_544a54d4 * _DAT_544983a8;
                _DAT_544a5578 = DAT_544a54e4[6];
                _DAT_544a557c = pfVar17[6];
                DAT_544a5580 = pfVar15[6];
                _DAT_544a5590 = DAT_544a54e4[7];
                _DAT_544a5594 = pfVar17[7];
                DAT_544a5598 = pfVar15[7];
                if (_DAT_544a5564 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5578 - _DAT_544a557c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5580 - _DAT_544a557c) - (_DAT_544a5578 - _DAT_544a557c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5580 - _DAT_544a557c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5580 <= _DAT_544a5578) {
                      _DAT_544a5578 = _DAT_544a5578 - 1.0;
                    }
                    else {
                      _DAT_544a5578 = _DAT_544a5578 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a557c <= DAT_544a5580) {
                      DAT_544a5580 = DAT_544a5580 - 1.0;
                    }
                    else {
                      DAT_544a5580 = DAT_544a5580 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5578 <= _DAT_544a557c) {
                      _DAT_544a557c = _DAT_544a557c - 1.0;
                    }
                    else {
                      _DAT_544a557c = _DAT_544a557c + 1.0;
                    }
                  }
                }
                if (_DAT_544a5568 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5590 - _DAT_544a5594)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5598 - _DAT_544a5594) - (_DAT_544a5590 - _DAT_544a5594)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5598 - _DAT_544a5594));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5598 <= _DAT_544a5590) {
                      _DAT_544a5590 = _DAT_544a5590 - 1.0;
                    }
                    else {
                      _DAT_544a5590 = _DAT_544a5590 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5594 <= DAT_544a5598) {
                      DAT_544a5598 = DAT_544a5598 - 1.0;
                    }
                    else {
                      DAT_544a5598 = DAT_544a5598 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5590 <= _DAT_544a5594) {
                      _DAT_544a5594 = _DAT_544a5594 - 1.0;
                    }
                    else {
                      _DAT_544a5594 = _DAT_544a5594 + 1.0;
                    }
                  }
                }
                fVar4 = DAT_544a54e4[3];
                _DAT_544a55c0 = pfVar17[3];
                _DAT_544a55bc = pfVar15[3];
                fVar7 = fVar4 * _DAT_544a5578;
                fVar8 = fVar4 * _DAT_544a5590;
                _DAT_544a557c = _DAT_544a55c0 * _DAT_544a557c;
                _DAT_544a5594 = _DAT_544a55c0 * _DAT_544a5594;
                _DAT_544a5578 = _DAT_544a55bc * DAT_544a5580;
                _DAT_544a5590 = _DAT_544a55bc * DAT_544a5598;
                _DAT_544a5584 = fVar7 - _DAT_544a5578;
                _DAT_544a558c =
                     (_DAT_544a557c - _DAT_544a5578) * _DAT_544a553c - _DAT_544a5584 * _DAT_544a5538
                ;
                _DAT_544a55a8 = _DAT_544a558c * _DAT_544983c0;
                DAT_544a5588 = (_DAT_544a557c - fVar7) * *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a5584 = _DAT_544a5584 * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4);
                _DAT_544a559c = fVar8 - _DAT_544a5590;
                _DAT_544a55a4 =
                     (_DAT_544a5594 - _DAT_544a5590) * _DAT_544a553c - _DAT_544a559c * _DAT_544a5538
                ;
                _DAT_544a55ac = _DAT_544a55a4 * _DAT_544983c0;
                DAT_544a55a0 = (_DAT_544a5594 - fVar8) * *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a559c = _DAT_544a559c * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4);
                _DAT_544a55d0 =
                     (_DAT_544a55c0 - _DAT_544a55bc) * _DAT_544a553c -
                     (fVar4 - _DAT_544a55bc) * _DAT_544a5538;
                _DAT_544a55b0 = _DAT_544a55d0 * _DAT_544983c0;
                DAT_544a55cc = (_DAT_544a55c0 - fVar4) * *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a55c8 =
                     (fVar4 - _DAT_544a55bc) * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4);
                fVar4 = pfVar15[2];
                DAT_544a5490 = (int)ROUND(_DAT_544983b4 * DAT_544a54e4[2]);
                DAT_544a550c = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = DAT_544a54e4[2] - fVar4;
                _DAT_544a5498 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a553c - fVar7 * _DAT_544a5538));
                _DAT_544a5488 =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a5550 - fVar6) * _DAT_544a553c -
                                (_DAT_544a554c - fVar6) * _DAT_544a5538));
                _DAT_544a54b8 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4));
                DAT_544a54a0 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4));
                _DAT_544a5480 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a554c - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a5534 * 4));
                _DAT_544a5478 = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a54c0 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a552c * 4));
                DAT_544a5530 = -uVar19;
                DAT_544a5518 = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar19 * -4))
                ;
                DAT_544a5514 = (int)ROUND(_DAT_544983b4 *
                                          (pfVar17[2] - DAT_544a54e4[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                DAT_544a5554 = (int)ROUND(_DAT_544983b0 *
                                          (_DAT_544a5550 - _DAT_544a554c) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                DAT_544a54e4 = pfVar15;
                DAT_544a5580 = _DAT_544a5578;
                DAT_544a5598 = _DAT_544a5590;
                DAT_544a55c4 = _DAT_544a55bc;
                FUN_5448eae3();
                _DAT_544a54f8 = DAT_544a54a0;
                _DAT_544a5578 = _DAT_544a5578 + _DAT_544a5584;
                _DAT_544a5590 = _DAT_544a5590 + _DAT_544a559c;
                _DAT_544a55bc = _DAT_544a55bc + _DAT_544a55c8;
                _DAT_544a5478 = (double)CONCAT44(DAT_544a5478_4,(int)DAT_544a5478 + _DAT_544a5480);
                _DAT_544a54fc = DAT_544a5534 + -1;
                _DAT_544a54f4 = extraout_EDX_06;
                if (_DAT_544a54fc != 0) {
                  (*DAT_544a5548)();
                  _DAT_544a5578 = _DAT_544a5578 + _DAT_544a5584;
                  _DAT_544a5590 = _DAT_544a5590 + _DAT_544a559c;
                  _DAT_544a55bc = _DAT_544a55bc + _DAT_544a55c8;
                  _DAT_544a5478 = (double)CONCAT44(DAT_544a5478_4,(int)DAT_544a5478 + _DAT_544a5480)
                  ;
                }
                _DAT_544a5584 = DAT_544a5588;
                _DAT_544a559c = DAT_544a55a0;
                _DAT_544a55c8 = DAT_544a55cc;
                _DAT_544a5480 = DAT_544a5554;
                _DAT_544a54b8 = DAT_544a5518;
                _DAT_544a54f8 = DAT_544a5514;
                _DAT_544a54fc = DAT_544a5530;
                (*DAT_544a5548)();
                param_4 = DAT_544a54d0;
                pfVar12 = DAT_544a54e4;
              }
              else {
                _DAT_544a5538 = (float)DAT_544a552c * (1.0 / fVar6);
                _DAT_544a553c = (float)DAT_544a5534 * (1.0 / fVar6);
                _DAT_544a5550 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
                DAT_544a54d4 = (int)DAT_544a54e4[4] << 8;
                _DAT_544a554c = (float)(int)DAT_544a54d4 * _DAT_544983a8;
                _DAT_544a5578 = DAT_544a54e4[6];
                _DAT_544a557c = pfVar17[6];
                DAT_544a5580 = pfVar15[6];
                _DAT_544a5590 = DAT_544a54e4[7];
                _DAT_544a5594 = pfVar17[7];
                DAT_544a5598 = pfVar15[7];
                if (_DAT_544a5564 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5578 - _DAT_544a557c)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5580 - _DAT_544a557c) - (_DAT_544a5578 - _DAT_544a557c)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5580 - _DAT_544a557c));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5580 <= _DAT_544a5578) {
                      _DAT_544a5578 = _DAT_544a5578 - 1.0;
                    }
                    else {
                      _DAT_544a5578 = _DAT_544a5578 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a557c <= DAT_544a5580) {
                      DAT_544a5580 = DAT_544a5580 - 1.0;
                    }
                    else {
                      DAT_544a5580 = DAT_544a5580 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5578 <= _DAT_544a557c) {
                      _DAT_544a557c = _DAT_544a557c - 1.0;
                    }
                    else {
                      _DAT_544a557c = _DAT_544a557c + 1.0;
                    }
                  }
                }
                if (_DAT_544a5568 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a5590 - _DAT_544a5594)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a5598 - _DAT_544a5594) - (_DAT_544a5590 - _DAT_544a5594)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a5598 - _DAT_544a5594));
                  if (cVar13 == '\x06') {
                    if (DAT_544a5598 <= _DAT_544a5590) {
                      _DAT_544a5590 = _DAT_544a5590 - 1.0;
                    }
                    else {
                      _DAT_544a5590 = _DAT_544a5590 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a5594 <= DAT_544a5598) {
                      DAT_544a5598 = DAT_544a5598 - 1.0;
                    }
                    else {
                      DAT_544a5598 = DAT_544a5598 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a5590 <= _DAT_544a5594) {
                      _DAT_544a5594 = _DAT_544a5594 - 1.0;
                    }
                    else {
                      _DAT_544a5594 = _DAT_544a5594 + 1.0;
                    }
                  }
                }
                _DAT_544a558c =
                     (_DAT_544a557c - DAT_544a5580) * _DAT_544a553c -
                     (_DAT_544a5578 - DAT_544a5580) * _DAT_544a5538;
                DAT_544a5588 = (_DAT_544a557c - _DAT_544a5578) *
                               *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a5584 =
                     (_DAT_544a5578 - DAT_544a5580) * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4);
                _DAT_544a55a4 =
                     (_DAT_544a5594 - DAT_544a5598) * _DAT_544a553c -
                     (_DAT_544a5590 - DAT_544a5598) * _DAT_544a5538;
                DAT_544a55a0 = (_DAT_544a5594 - _DAT_544a5590) *
                               *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a559c =
                     (_DAT_544a5590 - DAT_544a5598) * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4);
                _DAT_544a55d0 =
                     (_DAT_544a55c0 - DAT_544a55c4) * _DAT_544a553c -
                     (_DAT_544a55bc - DAT_544a55c4) * _DAT_544a5538;
                DAT_544a55cc = (_DAT_544a55c0 - _DAT_544a55bc) *
                               *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a55c8 =
                     (_DAT_544a55bc - DAT_544a55c4) * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4);
                _DAT_544a5578 = DAT_544a5580;
                _DAT_544a5590 = DAT_544a5598;
                _DAT_544a55bc = DAT_544a55c4;
                DAT_544a5430 = (float *)(int)ROUND(DAT_544a5580 * _DAT_544983b0);
                DAT_544a5438 = (float *)(int)ROUND(DAT_544a5598 * _DAT_544983b0);
                DAT_544a55d4 = CONCAT22((short)DAT_544a5438,(short)DAT_544a5430);
                DAT_544a5430 = (float *)(int)ROUND(_DAT_544a5584 * _DAT_544983b0);
                DAT_544a5438 = (float *)(int)ROUND(_DAT_544a559c * _DAT_544983b0);
                _DAT_544a55d8 = CONCAT22((short)DAT_544a5438,(short)DAT_544a5430);
                if ((short)DAT_544a5430 < 0) {
                  _DAT_544a55d8 = _DAT_544a55d8 + -0x10000;
                }
                DAT_544a5430 = (float *)(int)ROUND(DAT_544a5588 * _DAT_544983b0);
                DAT_544a5438 = (float *)(int)ROUND(DAT_544a55a0 * _DAT_544983b0);
                DAT_544a55dc = CONCAT22((short)DAT_544a5438,(short)DAT_544a5430);
                if ((short)DAT_544a5430 < 0) {
                  DAT_544a55dc = DAT_544a55dc + -0x10000;
                }
                DAT_544a5430 = (float *)(int)ROUND(_DAT_544a558c * _DAT_544983b0);
                dVar9 = _DAT_544a5430;
                DAT_544a5438 = (float *)(int)ROUND(_DAT_544a55a4 * _DAT_544983b0);
                _DAT_544a55e0 = CONCAT22((short)DAT_544a5438,(short)DAT_544a5430);
                if ((short)DAT_544a5430 < 0) {
                  _DAT_544a55e0 = _DAT_544a55e0 + -0x10000;
                }
                fVar4 = pfVar15[2];
                DAT_544a5490 = (int)ROUND(_DAT_544983b4 * DAT_544a54e4[2]);
                DAT_544a550c = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = DAT_544a54e4[2] - fVar4;
                _DAT_544a5498 =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a553c - fVar7 * _DAT_544a5538));
                _DAT_544a5488 =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a5550 - fVar6) * _DAT_544a553c -
                                (_DAT_544a554c - fVar6) * _DAT_544a5538));
                _DAT_544a54b8 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4));
                DAT_544a54a0 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a5534 * 4));
                _DAT_544a5480 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a554c - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a5534 * 4));
                _DAT_544a5478 = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a54c0 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a552c * 4));
                DAT_544a5530 = -uVar19;
                DAT_544a5518 = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar19 * -4))
                ;
                DAT_544a5514 = (int)ROUND(_DAT_544983b4 *
                                          (pfVar17[2] - DAT_544a54e4[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                DAT_544a5554 = (int)ROUND(_DAT_544983b0 *
                                          (_DAT_544a5550 - _DAT_544a554c) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                _DAT_544a5430 = dVar9;
                DAT_544a54e4 = pfVar15;
                FUN_5448eae3();
                _DAT_544a54f8 = DAT_544a54a0;
                DAT_544a55d4 = DAT_544a55d4 + _DAT_544a55d8;
                _DAT_544a5478 = (double)CONCAT44(DAT_544a5478_4,(int)DAT_544a5478 + _DAT_544a5480);
                _DAT_544a54fc = DAT_544a5534 + -1;
                _DAT_544a54f4 = extraout_EDX_05;
                if (_DAT_544a54fc != 0) {
                  (*DAT_544a5544)();
                  DAT_544a55d4 = DAT_544a55d4 + _DAT_544a55d8;
                  _DAT_544a5478 = (double)CONCAT44(DAT_544a5478_4,(int)DAT_544a5478 + _DAT_544a5480)
                  ;
                }
                _DAT_544a55d8 = DAT_544a55dc;
                _DAT_544a5480 = DAT_544a5554;
                _DAT_544a54b8 = DAT_544a5518;
                _DAT_544a54f8 = DAT_544a5514;
                _DAT_544a54fc = DAT_544a5530;
                (*DAT_544a5544)();
                param_4 = DAT_544a54d0;
                pfVar12 = DAT_544a54e4;
              }
            }
          }
        }
      }
      DAT_544a54e4 = pfVar12;
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


