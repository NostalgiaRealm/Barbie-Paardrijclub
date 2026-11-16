
/* ==== FUN_54463b28 @ 54463b28 ==== 
 * signature: undefined __cdecl FUN_54463b28(int param_1, int param_2, int param_3, uint * param_4)
 * body: 54463b28-544656ea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54463b28(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a1724 = (code *)0x5446572f;
    DAT_544a1650 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a1654 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a1734 = *(int **)(param_1 + 0xd0);
    _DAT_544a1738 = *(undefined4 *)(*_DAT_544a1734 + 0x2c);
    _DAT_544a1740 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a1744 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a1748 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a174c = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a17b4 = (code *)(&PTR_FUN_544a17b8)[_DAT_544a174c + _DAT_544a1748 * 0xc];
    if (DAT_544a17b4 == FUN_5446396b) {
      DAT_544a1724 = FUN_5446582e;
    }
    else if (DAT_544a17b4 == FUN_5446390d) {
      DAT_544a1724 = (code *)0x5446592c;
    }
    else if (DAT_544a17b4 == FUN_5446389c) {
      DAT_544a1724 = (code *)0x54465a2c;
    }
    else {
      if (DAT_544a17b4 == FUN_544637ac) {
        DAT_544a1724 = (code *)0x54465b31;
      }
      if (DAT_544a17b4 == FUN_54463734) {
        DAT_544a1724 = (code *)0x54465c36;
      }
    }
    DAT_544a16d0 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a16e0 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_544a16c8 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_544a16b4 = CONCAT22(DAT_544a16b4_2,in_FPUControlWord);
    _DAT_544a16b8 = _DAT_544a16b4;
    _DAT_544a16b4 = _DAT_544a16b4 | 0xc00;
    do {
      uVar6 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar6 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar6 & 0xffff) * 0x20 + param_3);
      pfVar12 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar11 = pfVar12;
      pfVar16 = pfVar15;
      if (((DAT_544a1650 != 1) && (pfVar11 = pfVar15, pfVar16 = pfVar12, DAT_544a1654 == 0)) &&
         (pfVar11 = pfVar12, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar12[1] - pfVar10[1]) <=
         (*pfVar12 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar11 = pfVar15;
        pfVar16 = pfVar12;
      }
      _DAT_544a1620 = (double)(pfVar11[1] + _DAT_544a16c0);
      _DAT_544a1610 = (double)(pfVar10[1] + _DAT_544a16c0);
      _DAT_544a1618 = (double)(pfVar16[1] + _DAT_544a16c0);
      if ((DAT_544a1610 != DAT_544a1618) || (pfVar12 = DAT_544a16c4, DAT_544a1618 != DAT_544a1620))
      {
        if ((((int)DAT_544a1610 < (int)DAT_544a1618) ||
            (pfVar15 = pfVar16, DAT_544a16c4 = pfVar10, pfVar14 = DAT_544a1618, pfVar17 = pfVar11,
            pfVar18 = DAT_544a1610, pfVar20 = DAT_544a1620, (int)DAT_544a1620 < (int)DAT_544a1618))
           && ((pfVar15 = pfVar10, DAT_544a16c4 = pfVar11, pfVar14 = DAT_544a1610, pfVar17 = pfVar16
               , pfVar18 = DAT_544a1620, pfVar20 = DAT_544a1618,
               (int)DAT_544a1620 <= (int)DAT_544a1610 && ((int)DAT_544a1620 <= (int)DAT_544a1618))))
        {
          pfVar15 = pfVar11;
          DAT_544a16c4 = pfVar16;
          pfVar14 = DAT_544a1620;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a1618;
          pfVar20 = DAT_544a1610;
        }
        DAT_544a16b0 = param_4;
        if (pfVar14 == pfVar20) {
          iVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = DAT_544a16c4;
LAB_544642c3:
          fVar22 = (float10)*pfVar15;
          fVar23 = (float10)*pfVar11;
          pfVar12 = pfVar15;
          if (fVar22 < fVar23) {
            fVar24 = (float10)1 / (fVar23 - fVar22);
            _DAT_544a1728 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
            _DAT_544a172c = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
            _DAT_544a16b4 = (int)pfVar17[4] << 8;
            DAT_544a1658 = (float)(int)_DAT_544a16b4 * _DAT_544993a8;
            _DAT_544a1754 = pfVar15[6];
            _DAT_544a1758 = pfVar11[6];
            DAT_544a175c = pfVar17[6];
            _DAT_544a176c = pfVar15[7];
            _DAT_544a1770 = pfVar11[7];
            DAT_544a1774 = pfVar17[7];
            if (_DAT_544a1740 != 0) {
              cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a1754 - _DAT_544a1758)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a175c - _DAT_544a1758) - (_DAT_544a1754 - _DAT_544a1758)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a175c - _DAT_544a1758));
              if (cVar13 == '\x06') {
                if (DAT_544a175c <= _DAT_544a1754) {
                  _DAT_544a1754 = _DAT_544a1754 - 1.0;
                }
                else {
                  _DAT_544a1754 = _DAT_544a1754 + 1.0;
                }
              }
              else if (cVar13 == '\x03') {
                if (_DAT_544a1758 <= DAT_544a175c) {
                  DAT_544a175c = DAT_544a175c - 1.0;
                }
                else {
                  DAT_544a175c = DAT_544a175c + 1.0;
                }
              }
              else if (cVar13 == '\x05') {
                if (_DAT_544a1754 <= _DAT_544a1758) {
                  _DAT_544a1758 = _DAT_544a1758 - 1.0;
                }
                else {
                  _DAT_544a1758 = _DAT_544a1758 + 1.0;
                }
              }
            }
            if (_DAT_544a1744 != 0) {
              cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a176c - _DAT_544a1770)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a1774 - _DAT_544a1770) - (_DAT_544a176c - _DAT_544a1770)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1774 - _DAT_544a1770));
              if (cVar13 == '\x06') {
                if (DAT_544a1774 <= _DAT_544a176c) {
                  _DAT_544a176c = _DAT_544a176c - 1.0;
                }
                else {
                  _DAT_544a176c = _DAT_544a176c + 1.0;
                }
              }
              else if (cVar13 == '\x03') {
                if (_DAT_544a1770 <= DAT_544a1774) {
                  DAT_544a1774 = DAT_544a1774 - 1.0;
                }
                else {
                  DAT_544a1774 = DAT_544a1774 + 1.0;
                }
              }
              else if (cVar13 == '\x05') {
                if (_DAT_544a176c <= _DAT_544a1770) {
                  _DAT_544a1770 = _DAT_544a1770 - 1.0;
                }
                else {
                  _DAT_544a1770 = _DAT_544a1770 + 1.0;
                }
              }
            }
            _DAT_544a1670 = (double)(pfVar15[2] + (float)_DAT_54499490);
            _DAT_544a1668 =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)_DAT_544a172c - (float10)_DAT_544a1728) * fVar24);
            if (iVar19 != 1) {
              _DAT_544a1760 =
                   (DAT_544a175c - _DAT_544a1754) * *(float *)(&DAT_544994d8 + iVar19 * 4);
            }
            _DAT_544a1768 = (float)(((float10)_DAT_544a1758 - (float10)_DAT_544a1754) * fVar24);
            if (iVar19 != 1) {
              _DAT_544a1778 =
                   (DAT_544a1774 - _DAT_544a176c) * *(float *)(&DAT_544994d8 + iVar19 * 4);
            }
            _DAT_544a1780 = (float)(((float10)_DAT_544a1770 - (float10)_DAT_544a176c) * fVar24);
            DAT_544a1610 = (float *)(int)ROUND(_DAT_544a1754 * _DAT_544993b0);
            DAT_544a1618 = (float *)(int)ROUND(_DAT_544a176c * _DAT_544993b0);
            DAT_544a179c = CONCAT22((short)DAT_544a1618,(short)DAT_544a1610);
            DAT_544a1610 = (float *)(int)ROUND(_DAT_544a1760 * _DAT_544993b0);
            DAT_544a1618 = (float *)(int)ROUND(_DAT_544a1778 * _DAT_544993b0);
            _DAT_544a17a0 = CONCAT22((short)DAT_544a1618,(short)DAT_544a1610);
            if ((short)DAT_544a1610 < 0) {
              _DAT_544a17a0 = _DAT_544a17a0 + -0x10000;
            }
            DAT_544a1610 = (float *)(int)ROUND(_DAT_544a1768 * _DAT_544993b0);
            dVar9 = _DAT_544a1610;
            DAT_544a1618 = (float *)(int)ROUND(_DAT_544a1780 * _DAT_544993b0);
            _DAT_544a17b0 = CONCAT22((short)DAT_544a1618,(short)DAT_544a1610);
            if ((short)DAT_544a1610 < 0) {
              _DAT_544a17b0 = _DAT_544a17b0 + -0x10000;
            }
            _DAT_544a1610 = dVar9;
            DAT_544a16c4 = pfVar15;
            DAT_544a1700 = pfVar14;
            DAT_544a17a4 = _DAT_544a17a0;
            fVar24 = (float10)FUN_54463af7();
            fVar2 = DAT_544a1658;
            _DAT_544a1698 =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar17 - fVar22) *
                            (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
            _DAT_544a16a0 =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar17 - fVar23) *
                            (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
            DAT_544a1680 = (int)ROUND(_DAT_544993b4 *
                                      (pfVar17[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544994d8 + iVar19 * 4));
            _DAT_544a1678 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
            _DAT_544a1628 = (double)((float10)_DAT_54499450 + fVar23);
            _DAT_544a1690 = (double)((float10)_DAT_54499450 + fVar22);
            DAT_544a1658 = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a1728);
            _DAT_544a1660 =
                 (int)ROUND(_DAT_544993b0 *
                            (fVar2 - _DAT_544a1728) * *(float *)(&DAT_544994d8 + iVar19 * 4));
            _DAT_544a16d8 = DAT_544a1680;
            _DAT_544a16d4 = extraout_EDX_00;
            _DAT_544a16dc = iVar19;
            (*DAT_544a1724)();
            param_4 = DAT_544a16b0;
            pfVar12 = DAT_544a16c4;
          }
        }
        else if (pfVar18 == pfVar20) {
          iVar19 = (int)pfVar20 - (int)pfVar14;
          pfVar12 = DAT_544a16c4;
          if (iVar19 != 1) {
            fVar22 = (float10)*DAT_544a16c4;
            fVar23 = (float10)*pfVar17;
            if (fVar22 < fVar23) {
              fVar24 = (float10)1 / (fVar23 - fVar22);
              _DAT_544a1728 = (float)((int)DAT_544a16c4[4] << 8) * _DAT_544993a8;
              _DAT_544a172c = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
              _DAT_544a16b4 = (int)pfVar15[4] << 8;
              DAT_544a1658 = (float)(int)_DAT_544a16b4 * _DAT_544993a8;
              _DAT_544a1754 = DAT_544a16c4[6];
              _DAT_544a1758 = pfVar17[6];
              DAT_544a175c = pfVar15[6];
              _DAT_544a176c = DAT_544a16c4[7];
              _DAT_544a1770 = pfVar17[7];
              DAT_544a1774 = pfVar15[7];
              if (_DAT_544a1740 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a1754 - _DAT_544a1758)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a175c - _DAT_544a1758) - (_DAT_544a1754 - _DAT_544a1758)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a175c - _DAT_544a1758));
                if (cVar13 == '\x06') {
                  if (DAT_544a175c <= _DAT_544a1754) {
                    _DAT_544a1754 = _DAT_544a1754 - 1.0;
                  }
                  else {
                    _DAT_544a1754 = _DAT_544a1754 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a1758 <= DAT_544a175c) {
                    DAT_544a175c = DAT_544a175c - 1.0;
                  }
                  else {
                    DAT_544a175c = DAT_544a175c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a1754 <= _DAT_544a1758) {
                    _DAT_544a1758 = _DAT_544a1758 - 1.0;
                  }
                  else {
                    _DAT_544a1758 = _DAT_544a1758 + 1.0;
                  }
                }
              }
              if (_DAT_544a1744 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a176c - _DAT_544a1770)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a1774 - _DAT_544a1770) - (_DAT_544a176c - _DAT_544a1770)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1774 - _DAT_544a1770));
                if (cVar13 == '\x06') {
                  if (DAT_544a1774 <= _DAT_544a176c) {
                    _DAT_544a176c = _DAT_544a176c - 1.0;
                  }
                  else {
                    _DAT_544a176c = _DAT_544a176c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a1770 <= DAT_544a1774) {
                    DAT_544a1774 = DAT_544a1774 - 1.0;
                  }
                  else {
                    DAT_544a1774 = DAT_544a1774 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a176c <= _DAT_544a1770) {
                    _DAT_544a1770 = _DAT_544a1770 - 1.0;
                  }
                  else {
                    _DAT_544a1770 = _DAT_544a1770 + 1.0;
                  }
                }
              }
              DAT_544a16ec = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
              _DAT_544a1670 = (double)(DAT_544a16c4[2] + (float)_DAT_54499490);
              _DAT_544a1668 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)_DAT_544a172c - (float10)_DAT_544a1728) * fVar24);
              if (iVar19 != 1) {
                _DAT_544a1760 =
                     (_DAT_544a1754 - DAT_544a175c) * *(float *)(&DAT_544994d8 + iVar19 * 4);
              }
              _DAT_544a1768 = (float)(((float10)_DAT_544a1758 - (float10)_DAT_544a1754) * fVar24);
              if (iVar19 != 1) {
                _DAT_544a1778 =
                     (_DAT_544a176c - DAT_544a1774) * *(float *)(&DAT_544994d8 + iVar19 * 4);
              }
              _DAT_544a1780 = (float)(((float10)_DAT_544a1770 - (float10)_DAT_544a176c) * fVar24);
              _DAT_544a1754 = DAT_544a175c;
              _DAT_544a176c = DAT_544a1774;
              DAT_544a1610 = (float *)(int)ROUND(DAT_544a175c * _DAT_544993b0);
              DAT_544a1618 = (float *)(int)ROUND(DAT_544a1774 * _DAT_544993b0);
              DAT_544a179c = CONCAT22((short)DAT_544a1618,(short)DAT_544a1610);
              DAT_544a1610 = (float *)(int)ROUND(_DAT_544a1760 * _DAT_544993b0);
              DAT_544a1618 = (float *)(int)ROUND(_DAT_544a1778 * _DAT_544993b0);
              _DAT_544a17a0 = CONCAT22((short)DAT_544a1618,(short)DAT_544a1610);
              if ((short)DAT_544a1610 < 0) {
                _DAT_544a17a0 = _DAT_544a17a0 + -0x10000;
              }
              DAT_544a1610 = (float *)(int)ROUND(_DAT_544a1768 * _DAT_544993b0);
              dVar9 = _DAT_544a1610;
              DAT_544a1618 = (float *)(int)ROUND(_DAT_544a1780 * _DAT_544993b0);
              _DAT_544a17b0 = CONCAT22((short)DAT_544a1618,(short)DAT_544a1610);
              if ((short)DAT_544a1610 < 0) {
                _DAT_544a17b0 = _DAT_544a17b0 + -0x10000;
              }
              _DAT_544a1610 = dVar9;
              DAT_544a1700 = pfVar14;
              DAT_544a17a4 = _DAT_544a17a0;
              fVar24 = (float10)FUN_54463af7();
              fVar2 = DAT_544a1658;
              fVar21 = (float10)*pfVar15;
              _DAT_544a1688 = (double)((float10)_DAT_54499450 + fVar21);
              _DAT_544a1698 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar22 - fVar21) * (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
              _DAT_544a16a0 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar23 - fVar21) * (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
              DAT_544a1680 = (int)ROUND(_DAT_544993b4 *
                                        (*(float *)(extraout_ECX + 8) - pfVar15[2]) *
                                        *(float *)(&DAT_544994d8 + iVar19 * 4));
              _DAT_544a1678 = (int)ROUND((float10)_DAT_544993b4 * fVar24);
              _DAT_544a1628 = (double)((float10)_DAT_54499450 + fVar23);
              _DAT_544a1690 = (double)((float10)_DAT_54499450 + fVar22);
              DAT_544a1658 = (float)(int)ROUND(_DAT_544993b0 * DAT_544a1658);
              _DAT_544a1660 =
                   (int)ROUND(_DAT_544993b0 *
                              (_DAT_544a1728 - fVar2) * *(float *)(&DAT_544994d8 + iVar19 * 4));
              _DAT_544a16d8 = DAT_544a1680;
              _DAT_544a16d4 = extraout_EDX;
              _DAT_544a16dc = iVar19;
              (*DAT_544a1724)();
              param_4 = DAT_544a16b0;
              pfVar12 = DAT_544a16c4;
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            iVar19 = (int)pfVar20 - (int)pfVar14;
            pfVar11 = pfVar15;
            pfVar15 = DAT_544a16c4;
            goto LAB_544642c3;
          }
          pfVar12 = pfVar15;
          DAT_544a16fc = pfVar14;
          DAT_544a1700 = pfVar15;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar2 = *pfVar15;
            fVar3 = *pfVar17;
            fVar4 = *DAT_544a16c4;
            DAT_544a1714 = (int)pfVar18 - (int)pfVar14;
            DAT_544a170c = (int)pfVar20 - (int)pfVar14;
            DAT_544a1710 = DAT_544a1714 - DAT_544a170c;
            fVar7 = (float)DAT_544a1714 * (fVar3 - fVar2) - (float)DAT_544a170c * (fVar4 - fVar2);
            if (0.0 <= fVar7) {
              _DAT_544a1688 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a1628 = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a1690 = (double)(fVar4 + (float)_DAT_54499450);
              fVar7 = 1.0 / fVar7;
              _DAT_544a1718 = (float)DAT_544a170c * fVar7;
              _DAT_544a171c = (float)DAT_544a1714 * fVar7;
              _DAT_544a172c = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
              fVar7 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
              _DAT_544a16b4 = (int)DAT_544a16c4[4] << 8;
              _DAT_544a1728 = (float)(int)_DAT_544a16b4 * _DAT_544993a8;
              _DAT_544a1754 = DAT_544a16c4[6];
              _DAT_544a1758 = pfVar17[6];
              DAT_544a175c = pfVar15[6];
              _DAT_544a176c = DAT_544a16c4[7];
              _DAT_544a1770 = pfVar17[7];
              DAT_544a1774 = pfVar15[7];
              if (_DAT_544a1740 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a1754 - _DAT_544a1758)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a175c - _DAT_544a1758) - (_DAT_544a1754 - _DAT_544a1758)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a175c - _DAT_544a1758));
                if (cVar13 == '\x06') {
                  if (DAT_544a175c <= _DAT_544a1754) {
                    _DAT_544a1754 = _DAT_544a1754 - 1.0;
                  }
                  else {
                    _DAT_544a1754 = _DAT_544a1754 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a1758 <= DAT_544a175c) {
                    DAT_544a175c = DAT_544a175c - 1.0;
                  }
                  else {
                    DAT_544a175c = DAT_544a175c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a1754 <= _DAT_544a1758) {
                    _DAT_544a1758 = _DAT_544a1758 - 1.0;
                  }
                  else {
                    _DAT_544a1758 = _DAT_544a1758 + 1.0;
                  }
                }
              }
              if (_DAT_544a1744 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a176c - _DAT_544a1770)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a1774 - _DAT_544a1770) - (_DAT_544a176c - _DAT_544a1770)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1774 - _DAT_544a1770));
                if (cVar13 == '\x06') {
                  if (DAT_544a1774 <= _DAT_544a176c) {
                    _DAT_544a176c = _DAT_544a176c - 1.0;
                  }
                  else {
                    _DAT_544a176c = _DAT_544a176c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a1770 <= DAT_544a1774) {
                    DAT_544a1774 = DAT_544a1774 - 1.0;
                  }
                  else {
                    DAT_544a1774 = DAT_544a1774 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a176c <= _DAT_544a1770) {
                    _DAT_544a1770 = _DAT_544a1770 - 1.0;
                  }
                  else {
                    _DAT_544a1770 = _DAT_544a1770 + 1.0;
                  }
                }
              }
              _DAT_544a1768 =
                   (_DAT_544a1758 - DAT_544a175c) * _DAT_544a171c -
                   (_DAT_544a1754 - DAT_544a175c) * _DAT_544a1718;
              _DAT_544a1760 =
                   (_DAT_544a1754 - DAT_544a175c) * *(float *)(&DAT_544994d8 + DAT_544a1714 * 4);
              _DAT_544a1780 =
                   (_DAT_544a1770 - DAT_544a1774) * _DAT_544a171c -
                   (_DAT_544a176c - DAT_544a1774) * _DAT_544a1718;
              _DAT_544a1778 =
                   (_DAT_544a176c - DAT_544a1774) * *(float *)(&DAT_544994d8 + DAT_544a1714 * 4);
              _DAT_544a1798 =
                   (_DAT_544a1788 - DAT_544a178c) * _DAT_544a171c -
                   (_DAT_544a1784 - DAT_544a178c) * _DAT_544a1718;
              _DAT_544a1790 =
                   (_DAT_544a1784 - DAT_544a178c) * *(float *)(&DAT_544994d8 + DAT_544a1714 * 4);
              _DAT_544a1754 = DAT_544a175c;
              _DAT_544a176c = DAT_544a1774;
              _DAT_544a1784 = DAT_544a178c;
              DAT_544a1610 = (float *)(int)ROUND(DAT_544a175c * _DAT_544993b0);
              DAT_544a1618 = (float *)(int)ROUND(DAT_544a1774 * _DAT_544993b0);
              DAT_544a179c = CONCAT22((short)DAT_544a1618,(short)DAT_544a1610);
              DAT_544a1610 = (float *)(int)ROUND(_DAT_544a1760 * _DAT_544993b0);
              DAT_544a1618 = (float *)(int)ROUND(_DAT_544a1778 * _DAT_544993b0);
              _DAT_544a17a0 = CONCAT22((short)DAT_544a1618,(short)DAT_544a1610);
              if ((short)DAT_544a1610 < 0) {
                _DAT_544a17a0 = _DAT_544a17a0 + -0x10000;
              }
              DAT_544a1610 = (float *)(int)ROUND(_DAT_544a1768 * _DAT_544993b0);
              dVar9 = _DAT_544a1610;
              DAT_544a1618 = (float *)(int)ROUND(_DAT_544a1780 * _DAT_544993b0);
              _DAT_544a17b0 = CONCAT22((short)DAT_544a1618,(short)DAT_544a1610);
              if ((short)DAT_544a1610 < 0) {
                _DAT_544a17b0 = _DAT_544a17b0 + -0x10000;
              }
              fVar5 = pfVar15[2];
              DAT_544a1670 = (int)ROUND(_DAT_544993b4 * DAT_544a16c4[2]);
              DAT_544a16ec = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar8 = DAT_544a16c4[2] - fVar5;
              _DAT_544a1678 =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar17[2] - fVar5) * _DAT_544a171c - fVar8 * _DAT_544a1718));
              _DAT_544a1668 =
                   (int)ROUND(_DAT_544993b0 *
                              ((_DAT_544a172c - fVar7) * _DAT_544a171c -
                              (_DAT_544a1728 - fVar7) * _DAT_544a1718));
              _DAT_544a1698 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a1714 * 4));
              DAT_544a1680 = (int)ROUND(_DAT_544993b4 *
                                        fVar8 * *(float *)(&DAT_544994d8 + DAT_544a1714 * 4));
              _DAT_544a1660 =
                   (int)ROUND(_DAT_544993b0 *
                              (_DAT_544a1728 - fVar7) * *(float *)(&DAT_544994d8 + DAT_544a1714 * 4)
                             );
              _DAT_544a1658 = (double)(fVar7 + (float)_DAT_54499450);
              _DAT_544a16a0 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a170c * 4));
              DAT_544a16a8 = (int)ROUND(_DAT_544993b0 *
                                        (fVar4 - fVar3) *
                                        *(float *)(&DAT_544994d8 + DAT_544a1710 * 4));
              _DAT_544a1610 = dVar9;
              DAT_544a16c4 = pfVar15;
              _DAT_544a1764 = _DAT_544a1760;
              _DAT_544a177c = _DAT_544a1778;
              _DAT_544a1794 = _DAT_544a1790;
              DAT_544a17a4 = _DAT_544a17a0;
              FUN_54463af7();
              _DAT_544a16d8 = DAT_544a1680;
              DAT_544a179c = DAT_544a179c + _DAT_544a17a0;
              _DAT_544a1658 = (double)CONCAT44(DAT_544a1658_4,(int)DAT_544a1658 + _DAT_544a1660);
              _DAT_544a16dc = DAT_544a170c + -1;
              _DAT_544a16d4 = extraout_EDX_01;
              if (_DAT_544a16dc != 0) {
                (*DAT_544a1724)();
                DAT_544a179c = DAT_544a179c + _DAT_544a17a0;
                _DAT_544a1658 = (double)CONCAT44(DAT_544a1658_4,(int)DAT_544a1658 + _DAT_544a1660);
              }
              _DAT_544a17a0 = DAT_544a17a4;
              _DAT_544a16a0 = DAT_544a16a8;
              _DAT_544a16dc = DAT_544a1710;
              (*DAT_544a1724)();
              param_4 = DAT_544a16b0;
              pfVar12 = DAT_544a16c4;
            }
          }
          else {
            fVar2 = *pfVar15;
            fVar3 = *pfVar17;
            fVar4 = *DAT_544a16c4;
            DAT_544a1714 = (int)pfVar18 - (int)pfVar14;
            DAT_544a170c = (int)pfVar20 - (int)pfVar14;
            iVar19 = DAT_544a1714 - DAT_544a170c;
            fVar7 = (float)DAT_544a1714 * (fVar3 - fVar2) - (float)DAT_544a170c * (fVar4 - fVar2);
            DAT_544a1710 = iVar19;
            if (0.0 <= fVar7) {
              _DAT_544a1688 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a1628 = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a1690 = (double)(fVar4 + (float)_DAT_54499450);
              fVar7 = 1.0 / fVar7;
              _DAT_544a1718 = (float)DAT_544a170c * fVar7;
              _DAT_544a171c = (float)DAT_544a1714 * fVar7;
              _DAT_544a172c = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
              fVar7 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
              _DAT_544a16b4 = (int)DAT_544a16c4[4] << 8;
              _DAT_544a1728 = (float)(int)_DAT_544a16b4 * _DAT_544993a8;
              _DAT_544a1754 = DAT_544a16c4[6];
              _DAT_544a1758 = pfVar17[6];
              DAT_544a175c = pfVar15[6];
              _DAT_544a176c = DAT_544a16c4[7];
              _DAT_544a1770 = pfVar17[7];
              DAT_544a1774 = pfVar15[7];
              if (_DAT_544a1740 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a1754 - _DAT_544a1758)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a175c - _DAT_544a1758) - (_DAT_544a1754 - _DAT_544a1758)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a175c - _DAT_544a1758));
                if (cVar13 == '\x06') {
                  if (DAT_544a175c <= _DAT_544a1754) {
                    _DAT_544a1754 = _DAT_544a1754 - 1.0;
                  }
                  else {
                    _DAT_544a1754 = _DAT_544a1754 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a1758 <= DAT_544a175c) {
                    DAT_544a175c = DAT_544a175c - 1.0;
                  }
                  else {
                    DAT_544a175c = DAT_544a175c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a1754 <= _DAT_544a1758) {
                    _DAT_544a1758 = _DAT_544a1758 - 1.0;
                  }
                  else {
                    _DAT_544a1758 = _DAT_544a1758 + 1.0;
                  }
                }
              }
              if (_DAT_544a1744 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a176c - _DAT_544a1770)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a1774 - _DAT_544a1770) - (_DAT_544a176c - _DAT_544a1770)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1774 - _DAT_544a1770));
                if (cVar13 == '\x06') {
                  if (DAT_544a1774 <= _DAT_544a176c) {
                    _DAT_544a176c = _DAT_544a176c - 1.0;
                  }
                  else {
                    _DAT_544a176c = _DAT_544a176c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a1770 <= DAT_544a1774) {
                    DAT_544a1774 = DAT_544a1774 - 1.0;
                  }
                  else {
                    DAT_544a1774 = DAT_544a1774 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a176c <= _DAT_544a1770) {
                    _DAT_544a1770 = _DAT_544a1770 - 1.0;
                  }
                  else {
                    _DAT_544a1770 = _DAT_544a1770 + 1.0;
                  }
                }
              }
              _DAT_544a1768 =
                   (_DAT_544a1758 - DAT_544a175c) * _DAT_544a171c -
                   (_DAT_544a1754 - DAT_544a175c) * _DAT_544a1718;
              _DAT_544a1764 =
                   (_DAT_544a1758 - _DAT_544a1754) * *(float *)(&DAT_544994d8 + iVar19 * -4);
              _DAT_544a1760 =
                   (_DAT_544a1754 - DAT_544a175c) * *(float *)(&DAT_544994d8 + DAT_544a1714 * 4);
              _DAT_544a1780 =
                   (_DAT_544a1770 - DAT_544a1774) * _DAT_544a171c -
                   (_DAT_544a176c - DAT_544a1774) * _DAT_544a1718;
              _DAT_544a177c =
                   (_DAT_544a1770 - _DAT_544a176c) * *(float *)(&DAT_544994d8 + iVar19 * -4);
              _DAT_544a1778 =
                   (_DAT_544a176c - DAT_544a1774) * *(float *)(&DAT_544994d8 + DAT_544a1714 * 4);
              _DAT_544a1798 =
                   (_DAT_544a1788 - DAT_544a178c) * _DAT_544a171c -
                   (_DAT_544a1784 - DAT_544a178c) * _DAT_544a1718;
              _DAT_544a1794 =
                   (_DAT_544a1788 - _DAT_544a1784) * *(float *)(&DAT_544994d8 + iVar19 * -4);
              _DAT_544a1790 =
                   (_DAT_544a1784 - DAT_544a178c) * *(float *)(&DAT_544994d8 + DAT_544a1714 * 4);
              _DAT_544a1754 = DAT_544a175c;
              _DAT_544a176c = DAT_544a1774;
              _DAT_544a1784 = DAT_544a178c;
              DAT_544a1610 = (float *)(int)ROUND(DAT_544a175c * _DAT_544993b0);
              DAT_544a1618 = (float *)(int)ROUND(DAT_544a1774 * _DAT_544993b0);
              DAT_544a179c = CONCAT22((short)DAT_544a1618,(short)DAT_544a1610);
              DAT_544a1610 = (float *)(int)ROUND(_DAT_544a1760 * _DAT_544993b0);
              DAT_544a1618 = (float *)(int)ROUND(_DAT_544a1778 * _DAT_544993b0);
              _DAT_544a17a0 = CONCAT22((short)DAT_544a1618,(short)DAT_544a1610);
              if ((short)DAT_544a1610 < 0) {
                _DAT_544a17a0 = _DAT_544a17a0 + -0x10000;
              }
              DAT_544a1610 = (float *)(int)ROUND(_DAT_544a1764 * _DAT_544993b0);
              DAT_544a1618 = (float *)(int)ROUND(_DAT_544a177c * _DAT_544993b0);
              DAT_544a17a4 = CONCAT22((short)DAT_544a1618,(short)DAT_544a1610);
              if ((short)DAT_544a1610 < 0) {
                DAT_544a17a4 = DAT_544a17a4 + -0x10000;
              }
              DAT_544a1610 = (float *)(int)ROUND(_DAT_544a1768 * _DAT_544993b0);
              dVar9 = _DAT_544a1610;
              DAT_544a1618 = (float *)(int)ROUND(_DAT_544a1780 * _DAT_544993b0);
              _DAT_544a17b0 = CONCAT22((short)DAT_544a1618,(short)DAT_544a1610);
              if ((short)DAT_544a1610 < 0) {
                _DAT_544a17b0 = _DAT_544a17b0 + -0x10000;
              }
              fVar5 = pfVar15[2];
              DAT_544a1670 = (int)ROUND(_DAT_544993b4 * DAT_544a16c4[2]);
              DAT_544a16ec = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar8 = DAT_544a16c4[2] - fVar5;
              _DAT_544a1678 =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar17[2] - fVar5) * _DAT_544a171c - fVar8 * _DAT_544a1718));
              _DAT_544a1668 =
                   (int)ROUND(_DAT_544993b0 *
                              ((_DAT_544a172c - fVar7) * _DAT_544a171c -
                              (_DAT_544a1728 - fVar7) * _DAT_544a1718));
              _DAT_544a1698 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a1714 * 4));
              DAT_544a1680 = (int)ROUND(_DAT_544993b4 *
                                        fVar8 * *(float *)(&DAT_544994d8 + DAT_544a1714 * 4));
              _DAT_544a1660 =
                   (int)ROUND(_DAT_544993b0 *
                              (_DAT_544a1728 - fVar7) * *(float *)(&DAT_544994d8 + DAT_544a1714 * 4)
                             );
              _DAT_544a1658 = (double)(fVar7 + (float)_DAT_54499450);
              _DAT_544a16a0 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a170c * 4));
              DAT_544a1710 = -iVar19;
              DAT_544a16f8 = (int)ROUND(_DAT_544993b0 *
                                        (fVar3 - fVar4) * *(float *)(&DAT_544994d8 + iVar19 * -4));
              DAT_544a16f4 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar17[2] - DAT_544a16c4[2]) *
                                        *(float *)(&DAT_544994d8 + iVar19 * -4));
              DAT_544a1730 = (int)ROUND(_DAT_544993b0 *
                                        (_DAT_544a172c - _DAT_544a1728) *
                                        *(float *)(&DAT_544994d8 + iVar19 * -4));
              _DAT_544a1610 = dVar9;
              DAT_544a16c4 = pfVar15;
              FUN_54463af7();
              _DAT_544a16d8 = DAT_544a1680;
              DAT_544a179c = DAT_544a179c + _DAT_544a17a0;
              _DAT_544a1658 = (double)CONCAT44(DAT_544a1658_4,(int)DAT_544a1658 + _DAT_544a1660);
              _DAT_544a16dc = DAT_544a1714 + -1;
              _DAT_544a16d4 = extraout_EDX_02;
              if (_DAT_544a16dc != 0) {
                (*DAT_544a1724)();
                DAT_544a179c = DAT_544a179c + _DAT_544a17a0;
                _DAT_544a1658 = (double)CONCAT44(DAT_544a1658_4,(int)DAT_544a1658 + _DAT_544a1660);
              }
              _DAT_544a17a0 = DAT_544a17a4;
              _DAT_544a1660 = DAT_544a1730;
              _DAT_544a1698 = DAT_544a16f8;
              _DAT_544a16d8 = DAT_544a16f4;
              _DAT_544a16dc = DAT_544a1710;
              (*DAT_544a1724)();
              param_4 = DAT_544a16b0;
              pfVar12 = DAT_544a16c4;
            }
          }
        }
      }
      DAT_544a16c4 = pfVar12;
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


