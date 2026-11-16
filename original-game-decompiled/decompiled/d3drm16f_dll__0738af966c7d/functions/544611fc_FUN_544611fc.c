
/* ==== FUN_544611fc @ 544611fc ==== 
 * signature: undefined __cdecl FUN_544611fc(int param_1, int param_2, int param_3, uint * param_4)
 * body: 544611fc-54462a29
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_544611fc(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a0e00 = FUN_54462a62;
    DAT_544a0d44 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a0d48 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a120c = *(int **)(param_1 + 0xd0);
    DAT_544a125c = DAT_544a120c[0xc];
    DAT_544a1210 = *(undefined4 *)(*DAT_544a120c + 0x2c);
    _DAT_544a1218 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a121c = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a1220 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a1224 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a1294 = (&PTR_FUN_544a1298)[_DAT_544a1224 + _DAT_544a1220 * 0xc];
    DAT_544a1208 = 0xffffffff;
    DAT_544a0dac = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a0dbc = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_544a0da4 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_544a0d90 = CONCAT22(DAT_544a0d90_2,in_FPUControlWord);
    _DAT_544a0d94 = _DAT_544a0d90;
    _DAT_544a0d90 = _DAT_544a0d90 | 0xc00;
    do {
      uVar6 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar6 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a0e04 = (float *)((uVar6 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a0d44 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a0d48 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_544a0e04) * (pfVar10[1] - DAT_544a0e04[1]) <=
         (*pfVar10 - *DAT_544a0e04) * (pfVar13[1] - DAT_544a0e04[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a0d14 = (double)(pfVar9[1] + _DAT_544a0d9c);
      _DAT_544a0d04 = (double)(DAT_544a0e04[1] + _DAT_544a0d9c);
      _DAT_544a0d0c = (double)(pfVar14[1] + _DAT_544a0d9c);
      if ((DAT_544a0d04 != DAT_544a0d0c) || (DAT_544a0d0c != DAT_544a0d14)) {
        if ((((int)DAT_544a0d04 < (int)DAT_544a0d0c) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_544a0e04, pfVar12 = DAT_544a0d0c, pfVar15 = pfVar9,
            pfVar16 = DAT_544a0d04, pfVar18 = DAT_544a0d14, (int)DAT_544a0d14 < (int)DAT_544a0d0c))
           && ((pfVar10 = DAT_544a0e04, pfVar13 = pfVar9, pfVar12 = DAT_544a0d04, pfVar15 = pfVar14,
               pfVar16 = DAT_544a0d14, pfVar18 = DAT_544a0d0c,
               (int)DAT_544a0d14 <= (int)DAT_544a0d04 && ((int)DAT_544a0d14 <= (int)DAT_544a0d0c))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_544a0d14;
          pfVar15 = DAT_544a0e04;
          pfVar16 = DAT_544a0d0c;
          pfVar18 = DAT_544a0d04;
        }
        DAT_544a0d8c = param_4;
        if (pfVar12 == pfVar18) {
          iVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_544618a0:
          fVar20 = (float10)*pfVar10;
          fVar21 = (float10)*pfVar9;
          if (fVar20 < fVar21) {
            fVar22 = (float10)1 / (fVar21 - fVar20);
            _DAT_544a122c = pfVar10[6];
            _DAT_544a1230 = pfVar9[6];
            DAT_544a1234 = pfVar15[6];
            _DAT_544a1244 = pfVar10[7];
            _DAT_544a1248 = pfVar9[7];
            DAT_544a124c = pfVar15[7];
            if (_DAT_544a1218 != 0) {
              cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a122c - _DAT_544a1230)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a1234 - _DAT_544a1230) - (_DAT_544a122c - _DAT_544a1230)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1234 - _DAT_544a1230));
              if (cVar11 == '\x06') {
                if (DAT_544a1234 <= _DAT_544a122c) {
                  _DAT_544a122c = _DAT_544a122c - 1.0;
                }
                else {
                  _DAT_544a122c = _DAT_544a122c + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_544a1230 <= DAT_544a1234) {
                  DAT_544a1234 = DAT_544a1234 - 1.0;
                }
                else {
                  DAT_544a1234 = DAT_544a1234 + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_544a122c <= _DAT_544a1230) {
                  _DAT_544a1230 = _DAT_544a1230 - 1.0;
                }
                else {
                  _DAT_544a1230 = _DAT_544a1230 + 1.0;
                }
              }
            }
            if (_DAT_544a121c != 0) {
              cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1244 - _DAT_544a1248)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a124c - _DAT_544a1248) - (_DAT_544a1244 - _DAT_544a1248)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a124c - _DAT_544a1248));
              if (cVar11 == '\x06') {
                if (DAT_544a124c <= _DAT_544a1244) {
                  _DAT_544a1244 = _DAT_544a1244 - 1.0;
                }
                else {
                  _DAT_544a1244 = _DAT_544a1244 + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_544a1248 <= DAT_544a124c) {
                  DAT_544a124c = DAT_544a124c - 1.0;
                }
                else {
                  DAT_544a124c = DAT_544a124c + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_544a1244 <= _DAT_544a1248) {
                  _DAT_544a1248 = _DAT_544a1248 - 1.0;
                }
                else {
                  _DAT_544a1248 = _DAT_544a1248 + 1.0;
                }
              }
            }
            _DAT_544a0d4c = (double)(pfVar10[2] + (float)_DAT_54499490);
            if (iVar17 != 1) {
              _DAT_544a1238 =
                   (DAT_544a1234 - _DAT_544a122c) * *(float *)(&DAT_544994d8 + iVar17 * 4);
            }
            _DAT_544a1240 = (float)(((float10)_DAT_544a1230 - (float10)_DAT_544a122c) * fVar22);
            if (iVar17 != 1) {
              _DAT_544a1250 =
                   (DAT_544a124c - _DAT_544a1244) * *(float *)(&DAT_544994d8 + iVar17 * 4);
            }
            _DAT_544a1258 = (float)(((float10)_DAT_544a1248 - (float10)_DAT_544a1244) * fVar22);
            DAT_544a0d04 = (float *)(int)ROUND(_DAT_544a122c * _DAT_544993b0);
            DAT_544a0d0c = (float *)(int)ROUND(_DAT_544a1244 * _DAT_544993b0);
            DAT_544a1280 = CONCAT22((short)DAT_544a0d0c,(short)DAT_544a0d04);
            DAT_544a0d04 = (float *)(int)ROUND(_DAT_544a1238 * _DAT_544993b0);
            DAT_544a0d0c = (float *)(int)ROUND(_DAT_544a1250 * _DAT_544993b0);
            _DAT_544a1284 = CONCAT22((short)DAT_544a0d0c,(short)DAT_544a0d04);
            if ((short)DAT_544a0d04 < 0) {
              _DAT_544a1284 = _DAT_544a1284 + -0x10000;
            }
            DAT_544a0d04 = (float *)(int)ROUND(_DAT_544a1240 * _DAT_544993b0);
            dVar8 = _DAT_544a0d04;
            DAT_544a0d0c = (float *)(int)ROUND(_DAT_544a1258 * _DAT_544993b0);
            _DAT_544a1290 = CONCAT22((short)DAT_544a0d0c,(short)DAT_544a0d04);
            if ((short)DAT_544a0d04 < 0) {
              _DAT_544a1290 = _DAT_544a1290 + -0x10000;
            }
            _DAT_544a0d04 = dVar8;
            DAT_544a0ddc = pfVar12;
            DAT_544a1288 = _DAT_544a1284;
            fVar22 = (float10)FUN_5446116f(pfVar10,pfVar12);
            _DAT_544a0d74 =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar15 - fVar20) *
                            (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
            _DAT_544a0d7c =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar15 - fVar21) *
                            (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
            DAT_544a0d5c = (int)ROUND(_DAT_544993b4 *
                                      (pfVar15[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544994d8 + iVar17 * 4));
            _DAT_544a0d54 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
            _DAT_544a0d1c = (double)((float10)_DAT_54499450 + fVar21);
            _DAT_544a0d6c = (double)((float10)_DAT_54499450 + fVar20);
            _DAT_544a0db4 = DAT_544a0d5c;
            _DAT_544a0db0 = extraout_EDX_00;
            _DAT_544a0db8 = iVar17;
            (*DAT_544a0e00)();
            param_4 = DAT_544a0d8c;
          }
        }
        else if (pfVar16 == pfVar18) {
          iVar17 = (int)pfVar18 - (int)pfVar12;
          if (iVar17 != 1) {
            fVar20 = (float10)*pfVar13;
            fVar21 = (float10)*pfVar15;
            if (fVar20 < fVar21) {
              fVar22 = (float10)1 / (fVar21 - fVar20);
              _DAT_544a122c = pfVar13[6];
              _DAT_544a1230 = pfVar15[6];
              DAT_544a1234 = pfVar10[6];
              _DAT_544a1244 = pfVar13[7];
              _DAT_544a1248 = pfVar15[7];
              DAT_544a124c = pfVar10[7];
              if (_DAT_544a1218 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a122c - _DAT_544a1230)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a1234 - _DAT_544a1230) - (_DAT_544a122c - _DAT_544a1230)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1234 - _DAT_544a1230));
                if (cVar11 == '\x06') {
                  if (DAT_544a1234 <= _DAT_544a122c) {
                    _DAT_544a122c = _DAT_544a122c - 1.0;
                  }
                  else {
                    _DAT_544a122c = _DAT_544a122c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a1230 <= DAT_544a1234) {
                    DAT_544a1234 = DAT_544a1234 - 1.0;
                  }
                  else {
                    DAT_544a1234 = DAT_544a1234 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a122c <= _DAT_544a1230) {
                    _DAT_544a1230 = _DAT_544a1230 - 1.0;
                  }
                  else {
                    _DAT_544a1230 = _DAT_544a1230 + 1.0;
                  }
                }
              }
              if (_DAT_544a121c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1244 - _DAT_544a1248)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a124c - _DAT_544a1248) - (_DAT_544a1244 - _DAT_544a1248)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a124c - _DAT_544a1248));
                if (cVar11 == '\x06') {
                  if (DAT_544a124c <= _DAT_544a1244) {
                    _DAT_544a1244 = _DAT_544a1244 - 1.0;
                  }
                  else {
                    _DAT_544a1244 = _DAT_544a1244 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a1248 <= DAT_544a124c) {
                    DAT_544a124c = DAT_544a124c - 1.0;
                  }
                  else {
                    DAT_544a124c = DAT_544a124c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a1244 <= _DAT_544a1248) {
                    _DAT_544a1248 = _DAT_544a1248 - 1.0;
                  }
                  else {
                    _DAT_544a1248 = _DAT_544a1248 + 1.0;
                  }
                }
              }
              DAT_544a0dc8 = (int)ROUND(_DAT_544993b4 * pfVar10[2]);
              _DAT_544a0d4c = (double)(pfVar13[2] + (float)_DAT_54499490);
              if (iVar17 != 1) {
                _DAT_544a1238 =
                     (_DAT_544a122c - DAT_544a1234) * *(float *)(&DAT_544994d8 + iVar17 * 4);
              }
              _DAT_544a1240 = (float)(((float10)_DAT_544a1230 - (float10)_DAT_544a122c) * fVar22);
              if (iVar17 != 1) {
                _DAT_544a1250 =
                     (_DAT_544a1244 - DAT_544a124c) * *(float *)(&DAT_544994d8 + iVar17 * 4);
              }
              _DAT_544a1258 = (float)(((float10)_DAT_544a1248 - (float10)_DAT_544a1244) * fVar22);
              _DAT_544a122c = DAT_544a1234;
              _DAT_544a1244 = DAT_544a124c;
              DAT_544a0d04 = (float *)(int)ROUND(DAT_544a1234 * _DAT_544993b0);
              DAT_544a0d0c = (float *)(int)ROUND(DAT_544a124c * _DAT_544993b0);
              DAT_544a1280 = CONCAT22((short)DAT_544a0d0c,(short)DAT_544a0d04);
              DAT_544a0d04 = (float *)(int)ROUND(_DAT_544a1238 * _DAT_544993b0);
              DAT_544a0d0c = (float *)(int)ROUND(_DAT_544a1250 * _DAT_544993b0);
              _DAT_544a1284 = CONCAT22((short)DAT_544a0d0c,(short)DAT_544a0d04);
              if ((short)DAT_544a0d04 < 0) {
                _DAT_544a1284 = _DAT_544a1284 + -0x10000;
              }
              DAT_544a0d04 = (float *)(int)ROUND(_DAT_544a1240 * _DAT_544993b0);
              dVar8 = _DAT_544a0d04;
              DAT_544a0d0c = (float *)(int)ROUND(_DAT_544a1258 * _DAT_544993b0);
              _DAT_544a1290 = CONCAT22((short)DAT_544a0d0c,(short)DAT_544a0d04);
              if ((short)DAT_544a0d04 < 0) {
                _DAT_544a1290 = _DAT_544a1290 + -0x10000;
              }
              _DAT_544a0d04 = dVar8;
              DAT_544a0ddc = pfVar12;
              DAT_544a1288 = _DAT_544a1284;
              fVar22 = (float10)FUN_5446116f(pfVar13,pfVar12);
              fVar19 = (float10)*pfVar10;
              _DAT_544a0d64 = (double)((float10)_DAT_54499450 + fVar19);
              _DAT_544a0d74 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar20 - fVar19) * (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
              _DAT_544a0d7c =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar21 - fVar19) * (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
              DAT_544a0d5c = (int)ROUND(_DAT_544993b4 *
                                        (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                        *(float *)(&DAT_544994d8 + iVar17 * 4));
              _DAT_544a0d54 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
              _DAT_544a0d1c = (double)((float10)_DAT_54499450 + fVar21);
              _DAT_544a0d6c = (double)((float10)_DAT_54499450 + fVar20);
              _DAT_544a0db4 = DAT_544a0d5c;
              _DAT_544a0db0 = extraout_EDX;
              _DAT_544a0db8 = iVar17;
              (*DAT_544a0e00)();
              param_4 = DAT_544a0d8c;
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            iVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_544618a0;
          }
          DAT_544a0dd8 = pfVar12;
          DAT_544a0ddc = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_544a0df0 = (int)pfVar16 - (int)pfVar12;
            DAT_544a0de8 = (int)pfVar18 - (int)pfVar12;
            DAT_544a0dec = DAT_544a0df0 - DAT_544a0de8;
            fVar5 = (float)DAT_544a0df0 * (fVar3 - fVar2) - (float)DAT_544a0de8 * (fVar4 - fVar2);
            if (0.0 <= fVar5) {
              _DAT_544a0d64 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a0d1c = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a0d6c = (double)(fVar4 + (float)_DAT_54499450);
              fVar5 = 1.0 / fVar5;
              _DAT_544a0df4 = (float)DAT_544a0de8 * fVar5;
              _DAT_544a0df8 = (float)DAT_544a0df0 * fVar5;
              _DAT_544a122c = pfVar13[6];
              _DAT_544a1230 = pfVar15[6];
              DAT_544a1234 = pfVar10[6];
              _DAT_544a1244 = pfVar13[7];
              _DAT_544a1248 = pfVar15[7];
              DAT_544a124c = pfVar10[7];
              if (_DAT_544a1218 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a122c - _DAT_544a1230)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a1234 - _DAT_544a1230) - (_DAT_544a122c - _DAT_544a1230)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1234 - _DAT_544a1230));
                if (cVar11 == '\x06') {
                  if (DAT_544a1234 <= _DAT_544a122c) {
                    _DAT_544a122c = _DAT_544a122c - 1.0;
                  }
                  else {
                    _DAT_544a122c = _DAT_544a122c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a1230 <= DAT_544a1234) {
                    DAT_544a1234 = DAT_544a1234 - 1.0;
                  }
                  else {
                    DAT_544a1234 = DAT_544a1234 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a122c <= _DAT_544a1230) {
                    _DAT_544a1230 = _DAT_544a1230 - 1.0;
                  }
                  else {
                    _DAT_544a1230 = _DAT_544a1230 + 1.0;
                  }
                }
              }
              if (_DAT_544a121c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1244 - _DAT_544a1248)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a124c - _DAT_544a1248) - (_DAT_544a1244 - _DAT_544a1248)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a124c - _DAT_544a1248));
                if (cVar11 == '\x06') {
                  if (DAT_544a124c <= _DAT_544a1244) {
                    _DAT_544a1244 = _DAT_544a1244 - 1.0;
                  }
                  else {
                    _DAT_544a1244 = _DAT_544a1244 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a1248 <= DAT_544a124c) {
                    DAT_544a124c = DAT_544a124c - 1.0;
                  }
                  else {
                    DAT_544a124c = DAT_544a124c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a1244 <= _DAT_544a1248) {
                    _DAT_544a1248 = _DAT_544a1248 - 1.0;
                  }
                  else {
                    _DAT_544a1248 = _DAT_544a1248 + 1.0;
                  }
                }
              }
              _DAT_544a1240 =
                   (_DAT_544a1230 - DAT_544a1234) * _DAT_544a0df8 -
                   (_DAT_544a122c - DAT_544a1234) * _DAT_544a0df4;
              _DAT_544a1238 =
                   (_DAT_544a122c - DAT_544a1234) * *(float *)(&DAT_544994d8 + DAT_544a0df0 * 4);
              _DAT_544a1258 =
                   (_DAT_544a1248 - DAT_544a124c) * _DAT_544a0df8 -
                   (_DAT_544a1244 - DAT_544a124c) * _DAT_544a0df4;
              _DAT_544a1250 =
                   (_DAT_544a1244 - DAT_544a124c) * *(float *)(&DAT_544994d8 + DAT_544a0df0 * 4);
              _DAT_544a127c =
                   (_DAT_544a126c - DAT_544a1270) * _DAT_544a0df8 -
                   (_DAT_544a1268 - DAT_544a1270) * _DAT_544a0df4;
              _DAT_544a1274 =
                   (_DAT_544a1268 - DAT_544a1270) * *(float *)(&DAT_544994d8 + DAT_544a0df0 * 4);
              _DAT_544a122c = DAT_544a1234;
              _DAT_544a1244 = DAT_544a124c;
              _DAT_544a1268 = DAT_544a1270;
              DAT_544a0d04 = (float *)(int)ROUND(DAT_544a1234 * _DAT_544993b0);
              DAT_544a0d0c = (float *)(int)ROUND(DAT_544a124c * _DAT_544993b0);
              DAT_544a1280 = CONCAT22((short)DAT_544a0d0c,(short)DAT_544a0d04);
              DAT_544a0d04 = (float *)(int)ROUND(_DAT_544a1238 * _DAT_544993b0);
              DAT_544a0d0c = (float *)(int)ROUND(_DAT_544a1250 * _DAT_544993b0);
              _DAT_544a1284 = CONCAT22((short)DAT_544a0d0c,(short)DAT_544a0d04);
              if ((short)DAT_544a0d04 < 0) {
                _DAT_544a1284 = _DAT_544a1284 + -0x10000;
              }
              DAT_544a0d04 = (float *)(int)ROUND(_DAT_544a1240 * _DAT_544993b0);
              dVar8 = _DAT_544a0d04;
              DAT_544a0d0c = (float *)(int)ROUND(_DAT_544a1258 * _DAT_544993b0);
              _DAT_544a1290 = CONCAT22((short)DAT_544a0d0c,(short)DAT_544a0d04);
              if ((short)DAT_544a0d04 < 0) {
                _DAT_544a1290 = _DAT_544a1290 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_544a0d4c = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
              DAT_544a0dc8 = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_544a0d54 =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar15[2] - fVar5) * _DAT_544a0df8 - fVar7 * _DAT_544a0df4));
              _DAT_544a0d74 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a0df0 * 4));
              DAT_544a0d5c = (int)ROUND(_DAT_544993b4 *
                                        fVar7 * *(float *)(&DAT_544994d8 + DAT_544a0df0 * 4));
              _DAT_544a0d7c =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a0de8 * 4));
              DAT_544a0d84 = (int)ROUND(_DAT_544993b0 *
                                        (fVar4 - fVar3) *
                                        *(float *)(&DAT_544994d8 + DAT_544a0dec * 4));
              _DAT_544a0d04 = dVar8;
              _DAT_544a123c = _DAT_544a1238;
              _DAT_544a1254 = _DAT_544a1250;
              _DAT_544a1278 = _DAT_544a1274;
              DAT_544a1288 = _DAT_544a1284;
              FUN_5446116f(pfVar13,pfVar12);
              _DAT_544a0db4 = DAT_544a0d5c;
              DAT_544a1280 = DAT_544a1280 + _DAT_544a1284;
              _DAT_544a1264 = _DAT_544a1264 + 1;
              _DAT_544a0db8 = DAT_544a0de8 + -1;
              _DAT_544a0db0 = extraout_EDX_01;
              if (_DAT_544a0db8 != 0) {
                (*DAT_544a0e00)();
                DAT_544a1280 = DAT_544a1280 + _DAT_544a1284;
                _DAT_544a1264 = _DAT_544a1264 + 1;
              }
              _DAT_544a1284 = DAT_544a1288;
              _DAT_544a0d7c = DAT_544a0d84;
              _DAT_544a0db8 = DAT_544a0dec;
              (*DAT_544a0e00)();
              param_4 = DAT_544a0d8c;
            }
          }
          else {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_544a0df0 = (int)pfVar16 - (int)pfVar12;
            DAT_544a0de8 = (int)pfVar18 - (int)pfVar12;
            iVar17 = DAT_544a0df0 - DAT_544a0de8;
            fVar5 = (float)DAT_544a0df0 * (fVar3 - fVar2) - (float)DAT_544a0de8 * (fVar4 - fVar2);
            DAT_544a0dec = iVar17;
            if (0.0 <= fVar5) {
              _DAT_544a0d64 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a0d1c = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a0d6c = (double)(fVar4 + (float)_DAT_54499450);
              fVar5 = 1.0 / fVar5;
              _DAT_544a0df4 = (float)DAT_544a0de8 * fVar5;
              _DAT_544a0df8 = (float)DAT_544a0df0 * fVar5;
              _DAT_544a122c = pfVar13[6];
              _DAT_544a1230 = pfVar15[6];
              DAT_544a1234 = pfVar10[6];
              _DAT_544a1244 = pfVar13[7];
              _DAT_544a1248 = pfVar15[7];
              DAT_544a124c = pfVar10[7];
              if (_DAT_544a1218 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a122c - _DAT_544a1230)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a1234 - _DAT_544a1230) - (_DAT_544a122c - _DAT_544a1230)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a1234 - _DAT_544a1230));
                if (cVar11 == '\x06') {
                  if (DAT_544a1234 <= _DAT_544a122c) {
                    _DAT_544a122c = _DAT_544a122c - 1.0;
                  }
                  else {
                    _DAT_544a122c = _DAT_544a122c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a1230 <= DAT_544a1234) {
                    DAT_544a1234 = DAT_544a1234 - 1.0;
                  }
                  else {
                    DAT_544a1234 = DAT_544a1234 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a122c <= _DAT_544a1230) {
                    _DAT_544a1230 = _DAT_544a1230 - 1.0;
                  }
                  else {
                    _DAT_544a1230 = _DAT_544a1230 + 1.0;
                  }
                }
              }
              if (_DAT_544a121c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a1244 - _DAT_544a1248)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a124c - _DAT_544a1248) - (_DAT_544a1244 - _DAT_544a1248)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a124c - _DAT_544a1248));
                if (cVar11 == '\x06') {
                  if (DAT_544a124c <= _DAT_544a1244) {
                    _DAT_544a1244 = _DAT_544a1244 - 1.0;
                  }
                  else {
                    _DAT_544a1244 = _DAT_544a1244 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a1248 <= DAT_544a124c) {
                    DAT_544a124c = DAT_544a124c - 1.0;
                  }
                  else {
                    DAT_544a124c = DAT_544a124c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a1244 <= _DAT_544a1248) {
                    _DAT_544a1248 = _DAT_544a1248 - 1.0;
                  }
                  else {
                    _DAT_544a1248 = _DAT_544a1248 + 1.0;
                  }
                }
              }
              _DAT_544a1240 =
                   (_DAT_544a1230 - DAT_544a1234) * _DAT_544a0df8 -
                   (_DAT_544a122c - DAT_544a1234) * _DAT_544a0df4;
              _DAT_544a123c =
                   (_DAT_544a1230 - _DAT_544a122c) * *(float *)(&DAT_544994d8 + iVar17 * -4);
              _DAT_544a1238 =
                   (_DAT_544a122c - DAT_544a1234) * *(float *)(&DAT_544994d8 + DAT_544a0df0 * 4);
              _DAT_544a1258 =
                   (_DAT_544a1248 - DAT_544a124c) * _DAT_544a0df8 -
                   (_DAT_544a1244 - DAT_544a124c) * _DAT_544a0df4;
              _DAT_544a1254 =
                   (_DAT_544a1248 - _DAT_544a1244) * *(float *)(&DAT_544994d8 + iVar17 * -4);
              _DAT_544a1250 =
                   (_DAT_544a1244 - DAT_544a124c) * *(float *)(&DAT_544994d8 + DAT_544a0df0 * 4);
              _DAT_544a127c =
                   (_DAT_544a126c - DAT_544a1270) * _DAT_544a0df8 -
                   (_DAT_544a1268 - DAT_544a1270) * _DAT_544a0df4;
              _DAT_544a1278 =
                   (_DAT_544a126c - _DAT_544a1268) * *(float *)(&DAT_544994d8 + iVar17 * -4);
              _DAT_544a1274 =
                   (_DAT_544a1268 - DAT_544a1270) * *(float *)(&DAT_544994d8 + DAT_544a0df0 * 4);
              _DAT_544a122c = DAT_544a1234;
              _DAT_544a1244 = DAT_544a124c;
              _DAT_544a1268 = DAT_544a1270;
              DAT_544a0d04 = (float *)(int)ROUND(DAT_544a1234 * _DAT_544993b0);
              DAT_544a0d0c = (float *)(int)ROUND(DAT_544a124c * _DAT_544993b0);
              DAT_544a1280 = CONCAT22((short)DAT_544a0d0c,(short)DAT_544a0d04);
              DAT_544a0d04 = (float *)(int)ROUND(_DAT_544a1238 * _DAT_544993b0);
              DAT_544a0d0c = (float *)(int)ROUND(_DAT_544a1250 * _DAT_544993b0);
              _DAT_544a1284 = CONCAT22((short)DAT_544a0d0c,(short)DAT_544a0d04);
              if ((short)DAT_544a0d04 < 0) {
                _DAT_544a1284 = _DAT_544a1284 + -0x10000;
              }
              DAT_544a0d04 = (float *)(int)ROUND(_DAT_544a123c * _DAT_544993b0);
              DAT_544a0d0c = (float *)(int)ROUND(_DAT_544a1254 * _DAT_544993b0);
              DAT_544a1288 = CONCAT22((short)DAT_544a0d0c,(short)DAT_544a0d04);
              if ((short)DAT_544a0d04 < 0) {
                DAT_544a1288 = DAT_544a1288 + -0x10000;
              }
              DAT_544a0d04 = (float *)(int)ROUND(_DAT_544a1240 * _DAT_544993b0);
              dVar8 = _DAT_544a0d04;
              DAT_544a0d0c = (float *)(int)ROUND(_DAT_544a1258 * _DAT_544993b0);
              _DAT_544a1290 = CONCAT22((short)DAT_544a0d0c,(short)DAT_544a0d04);
              if ((short)DAT_544a0d04 < 0) {
                _DAT_544a1290 = _DAT_544a1290 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_544a0d4c = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
              DAT_544a0dc8 = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_544a0d54 =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar15[2] - fVar5) * _DAT_544a0df8 - fVar7 * _DAT_544a0df4));
              _DAT_544a0d74 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a0df0 * 4));
              DAT_544a0d5c = (int)ROUND(_DAT_544993b4 *
                                        fVar7 * *(float *)(&DAT_544994d8 + DAT_544a0df0 * 4));
              _DAT_544a0d7c =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a0de8 * 4));
              DAT_544a0dec = -iVar17;
              DAT_544a0dd4 = (int)ROUND(_DAT_544993b0 *
                                        (fVar3 - fVar4) * *(float *)(&DAT_544994d8 + iVar17 * -4));
              DAT_544a0dd0 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar15[2] - pfVar13[2]) *
                                        *(float *)(&DAT_544994d8 + iVar17 * -4));
              _DAT_544a0d04 = dVar8;
              FUN_5446116f(pfVar13,pfVar12);
              _DAT_544a0db4 = DAT_544a0d5c;
              DAT_544a1280 = DAT_544a1280 + _DAT_544a1284;
              _DAT_544a1264 = _DAT_544a1264 + 1;
              _DAT_544a0db8 = DAT_544a0df0 + -1;
              _DAT_544a0db0 = extraout_EDX_02;
              if (_DAT_544a0db8 != 0) {
                (*DAT_544a0e00)();
                DAT_544a1280 = DAT_544a1280 + _DAT_544a1284;
                _DAT_544a1264 = _DAT_544a1264 + 1;
              }
              _DAT_544a1284 = DAT_544a1288;
              _DAT_544a0d74 = DAT_544a0dd4;
              _DAT_544a0db4 = DAT_544a0dd0;
              _DAT_544a0db8 = DAT_544a0dec;
              (*DAT_544a0e00)();
              param_4 = DAT_544a0d8c;
            }
          }
        }
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


