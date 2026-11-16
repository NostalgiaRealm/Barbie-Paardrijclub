
/* ==== FUN_5445ee48 @ 5445ee48 ==== 
 * signature: undefined __cdecl FUN_5445ee48(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5445ee48-544606b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5445ee48(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_5449f62c = (code *)0x544606e7;
    DAT_5449f570 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_5449f574 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_5449fa38 = *(int **)(param_1 + 0xd0);
    DAT_5449fa3c = *(undefined4 *)(*DAT_5449fa38 + 0x2c);
    _DAT_5449fa44 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_5449fa48 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_5449fa4c = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_5449fa50 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_5449fab4 = (code *)(&PTR_FUN_5449fab8)[_DAT_5449fa50 + _DAT_5449fa4c * 0xc];
    if (DAT_5449fab4 == FUN_5445ec37) {
      DAT_5449f62c = FUN_5446079f;
    }
    else if (DAT_5449fab4 == FUN_5445ebd9) {
      DAT_5449f62c = (code *)0x54460821;
    }
    else if (DAT_5449fab4 == FUN_5445eb68) {
      DAT_5449f62c = (code *)0x544608ab;
    }
    else {
      if (DAT_5449fab4 == FUN_5445ea78) {
        DAT_5449f62c = (code *)0x54460937;
      }
      if (DAT_5449fab4 == FUN_5445ea00) {
        DAT_5449f62c = (code *)0x544609c3;
      }
    }
    DAT_5449fa34 = 0xffffffff;
    DAT_5449f5d8 = *(undefined4 *)(param_1 + 0x348);
    _DAT_5449f5e8 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_5449f5d0 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_5449f5bc = CONCAT22(DAT_5449f5bc_2,in_FPUControlWord);
    _DAT_5449f5c0 = _DAT_5449f5bc;
    _DAT_5449f5bc = _DAT_5449f5bc | 0xc00;
    do {
      uVar6 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar6 >> 0xb & 0x1fffe0) + param_3);
      DAT_5449f630 = (float *)((uVar6 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_5449f570 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_5449f574 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_5449f630) * (pfVar10[1] - DAT_5449f630[1]) <=
         (*pfVar10 - *DAT_5449f630) * (pfVar13[1] - DAT_5449f630[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_5449f540 = (double)(pfVar9[1] + _DAT_5449f5c8);
      _DAT_5449f530 = (double)(DAT_5449f630[1] + _DAT_5449f5c8);
      _DAT_5449f538 = (double)(pfVar14[1] + _DAT_5449f5c8);
      if ((DAT_5449f530 != DAT_5449f538) || (DAT_5449f538 != DAT_5449f540)) {
        if ((((int)DAT_5449f530 < (int)DAT_5449f538) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_5449f630, pfVar12 = DAT_5449f538, pfVar15 = pfVar9,
            pfVar16 = DAT_5449f530, pfVar18 = DAT_5449f540, (int)DAT_5449f540 < (int)DAT_5449f538))
           && ((pfVar10 = DAT_5449f630, pfVar13 = pfVar9, pfVar12 = DAT_5449f530, pfVar15 = pfVar14,
               pfVar16 = DAT_5449f540, pfVar18 = DAT_5449f538,
               (int)DAT_5449f540 <= (int)DAT_5449f530 && ((int)DAT_5449f540 <= (int)DAT_5449f538))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_5449f540;
          pfVar15 = DAT_5449f630;
          pfVar16 = DAT_5449f538;
          pfVar18 = DAT_5449f530;
        }
        DAT_5449f5b8 = param_4;
        if (pfVar12 == pfVar18) {
          iVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_5445f543:
          fVar20 = (float10)*pfVar10;
          fVar21 = (float10)*pfVar9;
          if (fVar20 < fVar21) {
            fVar22 = (float10)1 / (fVar21 - fVar20);
            _DAT_5449fa58 = pfVar10[6];
            _DAT_5449fa5c = pfVar9[6];
            DAT_5449fa60 = pfVar15[6];
            _DAT_5449fa70 = pfVar10[7];
            _DAT_5449fa74 = pfVar9[7];
            DAT_5449fa78 = pfVar15[7];
            if (_DAT_5449fa44 != 0) {
              cVar11 = ((_DAT_544983c8 <= ABS(_DAT_5449fa58 - _DAT_5449fa5c)) * '\x02' +
                       (_DAT_544983c8 <=
                       ABS((DAT_5449fa60 - _DAT_5449fa5c) - (_DAT_5449fa58 - _DAT_5449fa5c)))) *
                       '\x02' + (_DAT_544983c8 <= ABS(DAT_5449fa60 - _DAT_5449fa5c));
              if (cVar11 == '\x06') {
                if (DAT_5449fa60 <= _DAT_5449fa58) {
                  _DAT_5449fa58 = _DAT_5449fa58 - 1.0;
                }
                else {
                  _DAT_5449fa58 = _DAT_5449fa58 + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_5449fa5c <= DAT_5449fa60) {
                  DAT_5449fa60 = DAT_5449fa60 - 1.0;
                }
                else {
                  DAT_5449fa60 = DAT_5449fa60 + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_5449fa58 <= _DAT_5449fa5c) {
                  _DAT_5449fa5c = _DAT_5449fa5c - 1.0;
                }
                else {
                  _DAT_5449fa5c = _DAT_5449fa5c + 1.0;
                }
              }
            }
            if (_DAT_5449fa48 != 0) {
              cVar11 = ((_DAT_544983c8 <= ABS(_DAT_5449fa70 - _DAT_5449fa74)) * '\x02' +
                       (_DAT_544983c8 <=
                       ABS((DAT_5449fa78 - _DAT_5449fa74) - (_DAT_5449fa70 - _DAT_5449fa74)))) *
                       '\x02' + (_DAT_544983c8 <= ABS(DAT_5449fa78 - _DAT_5449fa74));
              if (cVar11 == '\x06') {
                if (DAT_5449fa78 <= _DAT_5449fa70) {
                  _DAT_5449fa70 = _DAT_5449fa70 - 1.0;
                }
                else {
                  _DAT_5449fa70 = _DAT_5449fa70 + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_5449fa74 <= DAT_5449fa78) {
                  DAT_5449fa78 = DAT_5449fa78 - 1.0;
                }
                else {
                  DAT_5449fa78 = DAT_5449fa78 + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_5449fa70 <= _DAT_5449fa74) {
                  _DAT_5449fa74 = _DAT_5449fa74 - 1.0;
                }
                else {
                  _DAT_5449fa74 = _DAT_5449fa74 + 1.0;
                }
              }
            }
            _DAT_5449f578 = (double)(pfVar10[2] + (float)_DAT_54498490);
            if (iVar17 != 1) {
              _DAT_5449fa64 =
                   (DAT_5449fa60 - _DAT_5449fa58) * *(float *)(&DAT_544984d8 + iVar17 * 4);
            }
            _DAT_5449fa6c = (float)(((float10)_DAT_5449fa5c - (float10)_DAT_5449fa58) * fVar22);
            if (iVar17 != 1) {
              _DAT_5449fa7c =
                   (DAT_5449fa78 - _DAT_5449fa70) * *(float *)(&DAT_544984d8 + iVar17 * 4);
            }
            _DAT_5449fa84 = (float)(((float10)_DAT_5449fa74 - (float10)_DAT_5449fa70) * fVar22);
            DAT_5449f530 = (float *)(int)ROUND(_DAT_5449fa58 * _DAT_544983b0);
            DAT_5449f538 = (float *)(int)ROUND(_DAT_5449fa70 * _DAT_544983b0);
            DAT_5449faa0 = CONCAT22((short)DAT_5449f538,(short)DAT_5449f530);
            DAT_5449f530 = (float *)(int)ROUND(_DAT_5449fa64 * _DAT_544983b0);
            DAT_5449f538 = (float *)(int)ROUND(_DAT_5449fa7c * _DAT_544983b0);
            _DAT_5449faa4 = CONCAT22((short)DAT_5449f538,(short)DAT_5449f530);
            if ((short)DAT_5449f530 < 0) {
              _DAT_5449faa4 = _DAT_5449faa4 + -0x10000;
            }
            DAT_5449f530 = (float *)(int)ROUND(_DAT_5449fa6c * _DAT_544983b0);
            dVar8 = _DAT_5449f530;
            DAT_5449f538 = (float *)(int)ROUND(_DAT_5449fa84 * _DAT_544983b0);
            DAT_5449fab0 = CONCAT22((short)DAT_5449f538,(short)DAT_5449f530);
            if ((short)DAT_5449f530 < 0) {
              DAT_5449fab0 = DAT_5449fab0 + -0x10000;
            }
            _DAT_5449f530 = dVar8;
            DAT_5449f608 = pfVar12;
            DAT_5449faa8 = _DAT_5449faa4;
            fVar22 = (float10)FUN_5445edc3();
            _DAT_5449f5a0 =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)*pfVar15 - fVar20) *
                            (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
            _DAT_5449f5a8 =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)*pfVar15 - fVar21) *
                            (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
            DAT_5449f588 = (int)ROUND(_DAT_544983b4 *
                                      (pfVar15[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544984d8 + iVar17 * 4));
            _DAT_5449f580 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
            _DAT_5449f548 = (double)((float10)_DAT_54498450 + fVar21);
            _DAT_5449f598 = (double)((float10)_DAT_54498450 + fVar20);
            _DAT_5449f5e0 = DAT_5449f588;
            _DAT_5449f5dc = extraout_EDX_00;
            _DAT_5449f5e4 = iVar17;
            (*DAT_5449f62c)();
            param_4 = DAT_5449f5b8;
          }
        }
        else if (pfVar16 == pfVar18) {
          iVar17 = (int)pfVar18 - (int)pfVar12;
          if (iVar17 != 1) {
            fVar20 = (float10)*pfVar13;
            fVar21 = (float10)*pfVar15;
            if (fVar20 < fVar21) {
              fVar22 = (float10)1 / (fVar21 - fVar20);
              _DAT_5449fa58 = pfVar13[6];
              _DAT_5449fa5c = pfVar15[6];
              DAT_5449fa60 = pfVar10[6];
              _DAT_5449fa70 = pfVar13[7];
              _DAT_5449fa74 = pfVar15[7];
              DAT_5449fa78 = pfVar10[7];
              if (_DAT_5449fa44 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_5449fa58 - _DAT_5449fa5c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_5449fa60 - _DAT_5449fa5c) - (_DAT_5449fa58 - _DAT_5449fa5c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_5449fa60 - _DAT_5449fa5c));
                if (cVar11 == '\x06') {
                  if (DAT_5449fa60 <= _DAT_5449fa58) {
                    _DAT_5449fa58 = _DAT_5449fa58 - 1.0;
                  }
                  else {
                    _DAT_5449fa58 = _DAT_5449fa58 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_5449fa5c <= DAT_5449fa60) {
                    DAT_5449fa60 = DAT_5449fa60 - 1.0;
                  }
                  else {
                    DAT_5449fa60 = DAT_5449fa60 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_5449fa58 <= _DAT_5449fa5c) {
                    _DAT_5449fa5c = _DAT_5449fa5c - 1.0;
                  }
                  else {
                    _DAT_5449fa5c = _DAT_5449fa5c + 1.0;
                  }
                }
              }
              if (_DAT_5449fa48 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_5449fa70 - _DAT_5449fa74)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_5449fa78 - _DAT_5449fa74) - (_DAT_5449fa70 - _DAT_5449fa74)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_5449fa78 - _DAT_5449fa74));
                if (cVar11 == '\x06') {
                  if (DAT_5449fa78 <= _DAT_5449fa70) {
                    _DAT_5449fa70 = _DAT_5449fa70 - 1.0;
                  }
                  else {
                    _DAT_5449fa70 = _DAT_5449fa70 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_5449fa74 <= DAT_5449fa78) {
                    DAT_5449fa78 = DAT_5449fa78 - 1.0;
                  }
                  else {
                    DAT_5449fa78 = DAT_5449fa78 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_5449fa70 <= _DAT_5449fa74) {
                    _DAT_5449fa74 = _DAT_5449fa74 - 1.0;
                  }
                  else {
                    _DAT_5449fa74 = _DAT_5449fa74 + 1.0;
                  }
                }
              }
              DAT_5449f5f4 = (int)ROUND(_DAT_544983b4 * pfVar10[2]);
              _DAT_5449f578 = (double)(pfVar13[2] + (float)_DAT_54498490);
              if (iVar17 != 1) {
                _DAT_5449fa64 =
                     (_DAT_5449fa58 - DAT_5449fa60) * *(float *)(&DAT_544984d8 + iVar17 * 4);
              }
              _DAT_5449fa6c = (float)(((float10)_DAT_5449fa5c - (float10)_DAT_5449fa58) * fVar22);
              if (iVar17 != 1) {
                _DAT_5449fa7c =
                     (_DAT_5449fa70 - DAT_5449fa78) * *(float *)(&DAT_544984d8 + iVar17 * 4);
              }
              _DAT_5449fa84 = (float)(((float10)_DAT_5449fa74 - (float10)_DAT_5449fa70) * fVar22);
              _DAT_5449fa58 = DAT_5449fa60;
              _DAT_5449fa70 = DAT_5449fa78;
              DAT_5449f530 = (float *)(int)ROUND(DAT_5449fa60 * _DAT_544983b0);
              DAT_5449f538 = (float *)(int)ROUND(DAT_5449fa78 * _DAT_544983b0);
              DAT_5449faa0 = CONCAT22((short)DAT_5449f538,(short)DAT_5449f530);
              DAT_5449f530 = (float *)(int)ROUND(_DAT_5449fa64 * _DAT_544983b0);
              DAT_5449f538 = (float *)(int)ROUND(_DAT_5449fa7c * _DAT_544983b0);
              _DAT_5449faa4 = CONCAT22((short)DAT_5449f538,(short)DAT_5449f530);
              if ((short)DAT_5449f530 < 0) {
                _DAT_5449faa4 = _DAT_5449faa4 + -0x10000;
              }
              DAT_5449f530 = (float *)(int)ROUND(_DAT_5449fa6c * _DAT_544983b0);
              dVar8 = _DAT_5449f530;
              DAT_5449f538 = (float *)(int)ROUND(_DAT_5449fa84 * _DAT_544983b0);
              DAT_5449fab0 = CONCAT22((short)DAT_5449f538,(short)DAT_5449f530);
              if ((short)DAT_5449f530 < 0) {
                DAT_5449fab0 = DAT_5449fab0 + -0x10000;
              }
              _DAT_5449f530 = dVar8;
              DAT_5449f608 = pfVar12;
              DAT_5449faa8 = _DAT_5449faa4;
              fVar22 = (float10)FUN_5445edc3();
              fVar19 = (float10)*pfVar10;
              _DAT_5449f590 = (double)((float10)_DAT_54498450 + fVar19);
              _DAT_5449f5a0 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              (fVar20 - fVar19) * (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
              _DAT_5449f5a8 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              (fVar21 - fVar19) * (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
              DAT_5449f588 = (int)ROUND(_DAT_544983b4 *
                                        (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                        *(float *)(&DAT_544984d8 + iVar17 * 4));
              _DAT_5449f580 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
              _DAT_5449f548 = (double)((float10)_DAT_54498450 + fVar21);
              _DAT_5449f598 = (double)((float10)_DAT_54498450 + fVar20);
              _DAT_5449f5e0 = DAT_5449f588;
              _DAT_5449f5dc = extraout_EDX;
              _DAT_5449f5e4 = iVar17;
              (*DAT_5449f62c)();
              param_4 = DAT_5449f5b8;
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            iVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_5445f543;
          }
          DAT_5449f604 = pfVar12;
          DAT_5449f608 = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_5449f61c = (int)pfVar16 - (int)pfVar12;
            DAT_5449f614 = (int)pfVar18 - (int)pfVar12;
            DAT_5449f618 = DAT_5449f61c - DAT_5449f614;
            fVar5 = (float)DAT_5449f61c * (fVar3 - fVar2) - (float)DAT_5449f614 * (fVar4 - fVar2);
            if (0.0 <= fVar5) {
              _DAT_5449f590 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_5449f548 = (double)(fVar3 + (float)_DAT_54498450);
              _DAT_5449f598 = (double)(fVar4 + (float)_DAT_54498450);
              fVar5 = 1.0 / fVar5;
              _DAT_5449f620 = (float)DAT_5449f614 * fVar5;
              _DAT_5449f624 = (float)DAT_5449f61c * fVar5;
              _DAT_5449fa58 = pfVar13[6];
              _DAT_5449fa5c = pfVar15[6];
              DAT_5449fa60 = pfVar10[6];
              _DAT_5449fa70 = pfVar13[7];
              _DAT_5449fa74 = pfVar15[7];
              DAT_5449fa78 = pfVar10[7];
              if (_DAT_5449fa44 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_5449fa58 - _DAT_5449fa5c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_5449fa60 - _DAT_5449fa5c) - (_DAT_5449fa58 - _DAT_5449fa5c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_5449fa60 - _DAT_5449fa5c));
                if (cVar11 == '\x06') {
                  if (DAT_5449fa60 <= _DAT_5449fa58) {
                    _DAT_5449fa58 = _DAT_5449fa58 - 1.0;
                  }
                  else {
                    _DAT_5449fa58 = _DAT_5449fa58 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_5449fa5c <= DAT_5449fa60) {
                    DAT_5449fa60 = DAT_5449fa60 - 1.0;
                  }
                  else {
                    DAT_5449fa60 = DAT_5449fa60 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_5449fa58 <= _DAT_5449fa5c) {
                    _DAT_5449fa5c = _DAT_5449fa5c - 1.0;
                  }
                  else {
                    _DAT_5449fa5c = _DAT_5449fa5c + 1.0;
                  }
                }
              }
              if (_DAT_5449fa48 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_5449fa70 - _DAT_5449fa74)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_5449fa78 - _DAT_5449fa74) - (_DAT_5449fa70 - _DAT_5449fa74)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_5449fa78 - _DAT_5449fa74));
                if (cVar11 == '\x06') {
                  if (DAT_5449fa78 <= _DAT_5449fa70) {
                    _DAT_5449fa70 = _DAT_5449fa70 - 1.0;
                  }
                  else {
                    _DAT_5449fa70 = _DAT_5449fa70 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_5449fa74 <= DAT_5449fa78) {
                    DAT_5449fa78 = DAT_5449fa78 - 1.0;
                  }
                  else {
                    DAT_5449fa78 = DAT_5449fa78 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_5449fa70 <= _DAT_5449fa74) {
                    _DAT_5449fa74 = _DAT_5449fa74 - 1.0;
                  }
                  else {
                    _DAT_5449fa74 = _DAT_5449fa74 + 1.0;
                  }
                }
              }
              _DAT_5449fa6c =
                   (_DAT_5449fa5c - DAT_5449fa60) * _DAT_5449f624 -
                   (_DAT_5449fa58 - DAT_5449fa60) * _DAT_5449f620;
              _DAT_5449fa64 =
                   (_DAT_5449fa58 - DAT_5449fa60) * *(float *)(&DAT_544984d8 + DAT_5449f61c * 4);
              _DAT_5449fa84 =
                   (_DAT_5449fa74 - DAT_5449fa78) * _DAT_5449f624 -
                   (_DAT_5449fa70 - DAT_5449fa78) * _DAT_5449f620;
              _DAT_5449fa7c =
                   (_DAT_5449fa70 - DAT_5449fa78) * *(float *)(&DAT_544984d8 + DAT_5449f61c * 4);
              _DAT_5449fa9c =
                   (_DAT_5449fa8c - DAT_5449fa90) * _DAT_5449f624 -
                   (_DAT_5449fa88 - DAT_5449fa90) * _DAT_5449f620;
              _DAT_5449fa94 =
                   (_DAT_5449fa88 - DAT_5449fa90) * *(float *)(&DAT_544984d8 + DAT_5449f61c * 4);
              _DAT_5449fa58 = DAT_5449fa60;
              _DAT_5449fa70 = DAT_5449fa78;
              _DAT_5449fa88 = DAT_5449fa90;
              DAT_5449f530 = (float *)(int)ROUND(DAT_5449fa60 * _DAT_544983b0);
              DAT_5449f538 = (float *)(int)ROUND(DAT_5449fa78 * _DAT_544983b0);
              DAT_5449faa0 = CONCAT22((short)DAT_5449f538,(short)DAT_5449f530);
              DAT_5449f530 = (float *)(int)ROUND(_DAT_5449fa64 * _DAT_544983b0);
              DAT_5449f538 = (float *)(int)ROUND(_DAT_5449fa7c * _DAT_544983b0);
              _DAT_5449faa4 = CONCAT22((short)DAT_5449f538,(short)DAT_5449f530);
              if ((short)DAT_5449f530 < 0) {
                _DAT_5449faa4 = _DAT_5449faa4 + -0x10000;
              }
              DAT_5449f530 = (float *)(int)ROUND(_DAT_5449fa6c * _DAT_544983b0);
              dVar8 = _DAT_5449f530;
              DAT_5449f538 = (float *)(int)ROUND(_DAT_5449fa84 * _DAT_544983b0);
              DAT_5449fab0 = CONCAT22((short)DAT_5449f538,(short)DAT_5449f530);
              if ((short)DAT_5449f530 < 0) {
                DAT_5449fab0 = DAT_5449fab0 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_5449f578 = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
              DAT_5449f5f4 = (int)ROUND(_DAT_544983b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_5449f580 =
                   (int)ROUND(_DAT_544983b4 *
                              ((pfVar15[2] - fVar5) * _DAT_5449f624 - fVar7 * _DAT_5449f620));
              _DAT_5449f5a0 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544984d8 + DAT_5449f61c * 4));
              DAT_5449f588 = (int)ROUND(_DAT_544983b4 *
                                        fVar7 * *(float *)(&DAT_544984d8 + DAT_5449f61c * 4));
              _DAT_5449f5a8 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544984d8 + DAT_5449f614 * 4));
              DAT_5449f5b0 = (int)ROUND(_DAT_544983b0 *
                                        (fVar4 - fVar3) *
                                        *(float *)(&DAT_544984d8 + DAT_5449f618 * 4));
              _DAT_5449f530 = dVar8;
              _DAT_5449fa68 = _DAT_5449fa64;
              _DAT_5449fa80 = _DAT_5449fa7c;
              _DAT_5449fa98 = _DAT_5449fa94;
              DAT_5449faa8 = _DAT_5449faa4;
              FUN_5445edc3();
              _DAT_5449f5e0 = DAT_5449f588;
              DAT_5449faa0 = DAT_5449faa0 + _DAT_5449faa4;
              _DAT_5449f5e4 = DAT_5449f614 + -1;
              _DAT_5449f5dc = extraout_EDX_01;
              if (_DAT_5449f5e4 != 0) {
                (*DAT_5449f62c)();
                DAT_5449faa0 = DAT_5449faa0 + _DAT_5449faa4;
              }
              _DAT_5449faa4 = DAT_5449faa8;
              _DAT_5449f5a8 = DAT_5449f5b0;
              _DAT_5449f5e4 = DAT_5449f618;
              (*DAT_5449f62c)();
              param_4 = DAT_5449f5b8;
            }
          }
          else {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_5449f61c = (int)pfVar16 - (int)pfVar12;
            DAT_5449f614 = (int)pfVar18 - (int)pfVar12;
            iVar17 = DAT_5449f61c - DAT_5449f614;
            fVar5 = (float)DAT_5449f61c * (fVar3 - fVar2) - (float)DAT_5449f614 * (fVar4 - fVar2);
            DAT_5449f618 = iVar17;
            if (0.0 <= fVar5) {
              _DAT_5449f590 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_5449f548 = (double)(fVar3 + (float)_DAT_54498450);
              _DAT_5449f598 = (double)(fVar4 + (float)_DAT_54498450);
              fVar5 = 1.0 / fVar5;
              _DAT_5449f620 = (float)DAT_5449f614 * fVar5;
              _DAT_5449f624 = (float)DAT_5449f61c * fVar5;
              _DAT_5449fa58 = pfVar13[6];
              _DAT_5449fa5c = pfVar15[6];
              DAT_5449fa60 = pfVar10[6];
              _DAT_5449fa70 = pfVar13[7];
              _DAT_5449fa74 = pfVar15[7];
              DAT_5449fa78 = pfVar10[7];
              if (_DAT_5449fa44 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_5449fa58 - _DAT_5449fa5c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_5449fa60 - _DAT_5449fa5c) - (_DAT_5449fa58 - _DAT_5449fa5c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_5449fa60 - _DAT_5449fa5c));
                if (cVar11 == '\x06') {
                  if (DAT_5449fa60 <= _DAT_5449fa58) {
                    _DAT_5449fa58 = _DAT_5449fa58 - 1.0;
                  }
                  else {
                    _DAT_5449fa58 = _DAT_5449fa58 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_5449fa5c <= DAT_5449fa60) {
                    DAT_5449fa60 = DAT_5449fa60 - 1.0;
                  }
                  else {
                    DAT_5449fa60 = DAT_5449fa60 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_5449fa58 <= _DAT_5449fa5c) {
                    _DAT_5449fa5c = _DAT_5449fa5c - 1.0;
                  }
                  else {
                    _DAT_5449fa5c = _DAT_5449fa5c + 1.0;
                  }
                }
              }
              if (_DAT_5449fa48 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_5449fa70 - _DAT_5449fa74)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_5449fa78 - _DAT_5449fa74) - (_DAT_5449fa70 - _DAT_5449fa74)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_5449fa78 - _DAT_5449fa74));
                if (cVar11 == '\x06') {
                  if (DAT_5449fa78 <= _DAT_5449fa70) {
                    _DAT_5449fa70 = _DAT_5449fa70 - 1.0;
                  }
                  else {
                    _DAT_5449fa70 = _DAT_5449fa70 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_5449fa74 <= DAT_5449fa78) {
                    DAT_5449fa78 = DAT_5449fa78 - 1.0;
                  }
                  else {
                    DAT_5449fa78 = DAT_5449fa78 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_5449fa70 <= _DAT_5449fa74) {
                    _DAT_5449fa74 = _DAT_5449fa74 - 1.0;
                  }
                  else {
                    _DAT_5449fa74 = _DAT_5449fa74 + 1.0;
                  }
                }
              }
              _DAT_5449fa6c =
                   (_DAT_5449fa5c - DAT_5449fa60) * _DAT_5449f624 -
                   (_DAT_5449fa58 - DAT_5449fa60) * _DAT_5449f620;
              _DAT_5449fa68 =
                   (_DAT_5449fa5c - _DAT_5449fa58) * *(float *)(&DAT_544984d8 + iVar17 * -4);
              _DAT_5449fa64 =
                   (_DAT_5449fa58 - DAT_5449fa60) * *(float *)(&DAT_544984d8 + DAT_5449f61c * 4);
              _DAT_5449fa84 =
                   (_DAT_5449fa74 - DAT_5449fa78) * _DAT_5449f624 -
                   (_DAT_5449fa70 - DAT_5449fa78) * _DAT_5449f620;
              _DAT_5449fa80 =
                   (_DAT_5449fa74 - _DAT_5449fa70) * *(float *)(&DAT_544984d8 + iVar17 * -4);
              _DAT_5449fa7c =
                   (_DAT_5449fa70 - DAT_5449fa78) * *(float *)(&DAT_544984d8 + DAT_5449f61c * 4);
              _DAT_5449fa9c =
                   (_DAT_5449fa8c - DAT_5449fa90) * _DAT_5449f624 -
                   (_DAT_5449fa88 - DAT_5449fa90) * _DAT_5449f620;
              _DAT_5449fa98 =
                   (_DAT_5449fa8c - _DAT_5449fa88) * *(float *)(&DAT_544984d8 + iVar17 * -4);
              _DAT_5449fa94 =
                   (_DAT_5449fa88 - DAT_5449fa90) * *(float *)(&DAT_544984d8 + DAT_5449f61c * 4);
              _DAT_5449fa58 = DAT_5449fa60;
              _DAT_5449fa70 = DAT_5449fa78;
              _DAT_5449fa88 = DAT_5449fa90;
              DAT_5449f530 = (float *)(int)ROUND(DAT_5449fa60 * _DAT_544983b0);
              DAT_5449f538 = (float *)(int)ROUND(DAT_5449fa78 * _DAT_544983b0);
              DAT_5449faa0 = CONCAT22((short)DAT_5449f538,(short)DAT_5449f530);
              DAT_5449f530 = (float *)(int)ROUND(_DAT_5449fa64 * _DAT_544983b0);
              DAT_5449f538 = (float *)(int)ROUND(_DAT_5449fa7c * _DAT_544983b0);
              _DAT_5449faa4 = CONCAT22((short)DAT_5449f538,(short)DAT_5449f530);
              if ((short)DAT_5449f530 < 0) {
                _DAT_5449faa4 = _DAT_5449faa4 + -0x10000;
              }
              DAT_5449f530 = (float *)(int)ROUND(_DAT_5449fa68 * _DAT_544983b0);
              DAT_5449f538 = (float *)(int)ROUND(_DAT_5449fa80 * _DAT_544983b0);
              DAT_5449faa8 = CONCAT22((short)DAT_5449f538,(short)DAT_5449f530);
              if ((short)DAT_5449f530 < 0) {
                DAT_5449faa8 = DAT_5449faa8 + -0x10000;
              }
              DAT_5449f530 = (float *)(int)ROUND(_DAT_5449fa6c * _DAT_544983b0);
              dVar8 = _DAT_5449f530;
              DAT_5449f538 = (float *)(int)ROUND(_DAT_5449fa84 * _DAT_544983b0);
              DAT_5449fab0 = CONCAT22((short)DAT_5449f538,(short)DAT_5449f530);
              if ((short)DAT_5449f530 < 0) {
                DAT_5449fab0 = DAT_5449fab0 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_5449f578 = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
              DAT_5449f5f4 = (int)ROUND(_DAT_544983b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_5449f580 =
                   (int)ROUND(_DAT_544983b4 *
                              ((pfVar15[2] - fVar5) * _DAT_5449f624 - fVar7 * _DAT_5449f620));
              _DAT_5449f5a0 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544984d8 + DAT_5449f61c * 4));
              DAT_5449f588 = (int)ROUND(_DAT_544983b4 *
                                        fVar7 * *(float *)(&DAT_544984d8 + DAT_5449f61c * 4));
              _DAT_5449f5a8 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544984d8 + DAT_5449f614 * 4));
              DAT_5449f618 = -iVar17;
              DAT_5449f600 = (int)ROUND(_DAT_544983b0 *
                                        (fVar3 - fVar4) * *(float *)(&DAT_544984d8 + iVar17 * -4));
              DAT_5449f5fc = (int)ROUND(_DAT_544983b4 *
                                        (pfVar15[2] - pfVar13[2]) *
                                        *(float *)(&DAT_544984d8 + iVar17 * -4));
              _DAT_5449f530 = dVar8;
              FUN_5445edc3();
              _DAT_5449f5e0 = DAT_5449f588;
              DAT_5449faa0 = DAT_5449faa0 + _DAT_5449faa4;
              _DAT_5449f5e4 = DAT_5449f61c + -1;
              _DAT_5449f5dc = extraout_EDX_02;
              if (_DAT_5449f5e4 != 0) {
                (*DAT_5449f62c)();
                DAT_5449faa0 = DAT_5449faa0 + _DAT_5449faa4;
              }
              _DAT_5449faa4 = DAT_5449faa8;
              _DAT_5449f5a0 = DAT_5449f600;
              _DAT_5449f5e0 = DAT_5449f5fc;
              _DAT_5449f5e4 = DAT_5449f618;
              (*DAT_5449f62c)();
              param_4 = DAT_5449f5b8;
            }
          }
        }
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


