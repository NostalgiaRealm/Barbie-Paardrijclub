
/* ==== FUN_5447cf30 @ 5447cf30 ==== 
 * signature: undefined __cdecl FUN_5447cf30(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5447cf30-5447e7ad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5447cf30(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a2c6c = (code *)0x5447e7e0;
    DAT_544a2bb0 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a2bb4 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a3078 = *(int **)(param_1 + 0xd0);
    DAT_544a307c = *(undefined4 *)(*DAT_544a3078 + 0x2c);
    _DAT_544a3084 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a3088 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a308c = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a3090 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a30f4 = (code *)(&PTR_FUN_544a30f8)[_DAT_544a3090 + _DAT_544a308c * 0xc];
    if (DAT_544a30f4 == FUN_5447cd1f) {
      DAT_544a2c6c = FUN_5447e8a5;
    }
    else if (DAT_544a30f4 == FUN_5447ccc1) {
      DAT_544a2c6c = (code *)0x5447e969;
    }
    else if (DAT_544a30f4 == FUN_5447cc50) {
      DAT_544a2c6c = (code *)0x5447ea2f;
    }
    else {
      if (DAT_544a30f4 == FUN_5447cb60) {
        DAT_544a2c6c = (code *)0x5447eaf6;
      }
      if (DAT_544a30f4 == FUN_5447cae8) {
        DAT_544a2c6c = (code *)0x5447ebb9;
      }
    }
    DAT_544a3074 = 0xffffffff;
    DAT_544a2c18 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a2c28 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a2c2c = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a2c10 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a2c14 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    DAT_544a2bfc = CONCAT22(DAT_544a2bfc._2_2_,in_FPUControlWord);
    _DAT_544a2c00 = DAT_544a2bfc;
    DAT_544a2bfc = DAT_544a2bfc | 0xc00;
    do {
      uVar6 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar6 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a2c70 = (float *)((uVar6 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a2bb0 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a2bb4 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_544a2c70) * (pfVar10[1] - DAT_544a2c70[1]) <=
         (*pfVar10 - *DAT_544a2c70) * (pfVar13[1] - DAT_544a2c70[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a2b80 = (double)(pfVar9[1] + _DAT_544a2c08);
      _DAT_544a2b70 = (double)(DAT_544a2c70[1] + _DAT_544a2c08);
      _DAT_544a2b78 = (double)(pfVar14[1] + _DAT_544a2c08);
      if ((DAT_544a2b70 != DAT_544a2b78) || (DAT_544a2b78 != DAT_544a2b80)) {
        if ((((int)DAT_544a2b70 < (int)DAT_544a2b78) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_544a2c70, pfVar12 = DAT_544a2b78, pfVar15 = pfVar9,
            pfVar16 = DAT_544a2b70, pfVar18 = DAT_544a2b80, (int)DAT_544a2b80 < (int)DAT_544a2b78))
           && ((pfVar10 = DAT_544a2c70, pfVar13 = pfVar9, pfVar12 = DAT_544a2b70, pfVar15 = pfVar14,
               pfVar16 = DAT_544a2b80, pfVar18 = DAT_544a2b78,
               (int)DAT_544a2b80 <= (int)DAT_544a2b70 && ((int)DAT_544a2b80 <= (int)DAT_544a2b78))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_544a2b80;
          pfVar15 = DAT_544a2c70;
          pfVar16 = DAT_544a2b78;
          pfVar18 = DAT_544a2b70;
        }
        DAT_544a2bf8 = param_4;
        if (pfVar12 == pfVar18) {
          iVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_5447d63c:
          fVar20 = (float10)*pfVar10;
          fVar21 = (float10)*pfVar9;
          if (fVar20 < fVar21) {
            fVar22 = (float10)1 / (fVar21 - fVar20);
            _DAT_544a3098 = pfVar10[6];
            _DAT_544a309c = pfVar9[6];
            DAT_544a30a0 = pfVar15[6];
            _DAT_544a30b0 = pfVar10[7];
            _DAT_544a30b4 = pfVar9[7];
            DAT_544a30b8 = pfVar15[7];
            if (_DAT_544a3084 != 0) {
              cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a3098 - _DAT_544a309c)) * '\x02' +
                       (_DAT_544983c8 <=
                       ABS((DAT_544a30a0 - _DAT_544a309c) - (_DAT_544a3098 - _DAT_544a309c)))) *
                       '\x02' + (_DAT_544983c8 <= ABS(DAT_544a30a0 - _DAT_544a309c));
              if (cVar11 == '\x06') {
                if (DAT_544a30a0 <= _DAT_544a3098) {
                  _DAT_544a3098 = _DAT_544a3098 - 1.0;
                }
                else {
                  _DAT_544a3098 = _DAT_544a3098 + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_544a309c <= DAT_544a30a0) {
                  DAT_544a30a0 = DAT_544a30a0 - 1.0;
                }
                else {
                  DAT_544a30a0 = DAT_544a30a0 + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_544a3098 <= _DAT_544a309c) {
                  _DAT_544a309c = _DAT_544a309c - 1.0;
                }
                else {
                  _DAT_544a309c = _DAT_544a309c + 1.0;
                }
              }
            }
            if (_DAT_544a3088 != 0) {
              cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a30b0 - _DAT_544a30b4)) * '\x02' +
                       (_DAT_544983c8 <=
                       ABS((DAT_544a30b8 - _DAT_544a30b4) - (_DAT_544a30b0 - _DAT_544a30b4)))) *
                       '\x02' + (_DAT_544983c8 <= ABS(DAT_544a30b8 - _DAT_544a30b4));
              if (cVar11 == '\x06') {
                if (DAT_544a30b8 <= _DAT_544a30b0) {
                  _DAT_544a30b0 = _DAT_544a30b0 - 1.0;
                }
                else {
                  _DAT_544a30b0 = _DAT_544a30b0 + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_544a30b4 <= DAT_544a30b8) {
                  DAT_544a30b8 = DAT_544a30b8 - 1.0;
                }
                else {
                  DAT_544a30b8 = DAT_544a30b8 + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_544a30b0 <= _DAT_544a30b4) {
                  _DAT_544a30b4 = _DAT_544a30b4 - 1.0;
                }
                else {
                  _DAT_544a30b4 = _DAT_544a30b4 + 1.0;
                }
              }
            }
            _DAT_544a2bb8 = (double)(pfVar10[2] + (float)_DAT_54498490);
            if (iVar17 != 1) {
              _DAT_544a30a4 =
                   (DAT_544a30a0 - _DAT_544a3098) * *(float *)(&DAT_544984d8 + iVar17 * 4);
            }
            _DAT_544a30ac = (float)(((float10)_DAT_544a309c - (float10)_DAT_544a3098) * fVar22);
            if (iVar17 != 1) {
              _DAT_544a30bc =
                   (DAT_544a30b8 - _DAT_544a30b0) * *(float *)(&DAT_544984d8 + iVar17 * 4);
            }
            _DAT_544a30c4 = (float)(((float10)_DAT_544a30b4 - (float10)_DAT_544a30b0) * fVar22);
            DAT_544a2b70 = (float *)(int)ROUND(_DAT_544a3098 * _DAT_544983b0);
            DAT_544a2b78 = (float *)(int)ROUND(_DAT_544a30b0 * _DAT_544983b0);
            DAT_544a30e0 = CONCAT22((short)DAT_544a2b78,(short)DAT_544a2b70);
            DAT_544a2b70 = (float *)(int)ROUND(_DAT_544a30a4 * _DAT_544983b0);
            DAT_544a2b78 = (float *)(int)ROUND(_DAT_544a30bc * _DAT_544983b0);
            _DAT_544a30e4 = CONCAT22((short)DAT_544a2b78,(short)DAT_544a2b70);
            if ((short)DAT_544a2b70 < 0) {
              _DAT_544a30e4 = _DAT_544a30e4 + -0x10000;
            }
            DAT_544a2b70 = (float *)(int)ROUND(_DAT_544a30ac * _DAT_544983b0);
            dVar8 = _DAT_544a2b70;
            DAT_544a2b78 = (float *)(int)ROUND(_DAT_544a30c4 * _DAT_544983b0);
            _DAT_544a30f0 = CONCAT22((short)DAT_544a2b78,(short)DAT_544a2b70);
            if ((short)DAT_544a2b70 < 0) {
              _DAT_544a30f0 = _DAT_544a30f0 + -0x10000;
            }
            _DAT_544a2b70 = dVar8;
            DAT_544a2c48 = pfVar12;
            DAT_544a30e8 = _DAT_544a30e4;
            fVar22 = (float10)FUN_5447ceab();
            _DAT_544a2be0 =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)*pfVar15 - fVar20) *
                            (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
            _DAT_544a2be8 =
                 (int)ROUND((float10)_DAT_544983b0 *
                            ((float10)*pfVar15 - fVar21) *
                            (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
            DAT_544a2bc8 = (int)ROUND(_DAT_544983b4 *
                                      (pfVar15[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544984d8 + iVar17 * 4));
            _DAT_544a2bc0 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
            _DAT_544a2b88 = (double)((float10)_DAT_54498450 + fVar21);
            _DAT_544a2bd8 = (double)((float10)_DAT_54498450 + fVar20);
            _DAT_544a2c20 = DAT_544a2bc8;
            _DAT_544a2c1c = extraout_EDX_00;
            _DAT_544a2c24 = iVar17;
            (*DAT_544a2c6c)();
            param_4 = DAT_544a2bf8;
          }
        }
        else if (pfVar16 == pfVar18) {
          iVar17 = (int)pfVar18 - (int)pfVar12;
          if (iVar17 != 1) {
            fVar20 = (float10)*pfVar13;
            fVar21 = (float10)*pfVar15;
            if (fVar20 < fVar21) {
              fVar22 = (float10)1 / (fVar21 - fVar20);
              _DAT_544a3098 = pfVar13[6];
              _DAT_544a309c = pfVar15[6];
              DAT_544a30a0 = pfVar10[6];
              _DAT_544a30b0 = pfVar13[7];
              _DAT_544a30b4 = pfVar15[7];
              DAT_544a30b8 = pfVar10[7];
              if (_DAT_544a3084 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a3098 - _DAT_544a309c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a30a0 - _DAT_544a309c) - (_DAT_544a3098 - _DAT_544a309c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a30a0 - _DAT_544a309c));
                if (cVar11 == '\x06') {
                  if (DAT_544a30a0 <= _DAT_544a3098) {
                    _DAT_544a3098 = _DAT_544a3098 - 1.0;
                  }
                  else {
                    _DAT_544a3098 = _DAT_544a3098 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a309c <= DAT_544a30a0) {
                    DAT_544a30a0 = DAT_544a30a0 - 1.0;
                  }
                  else {
                    DAT_544a30a0 = DAT_544a30a0 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a3098 <= _DAT_544a309c) {
                    _DAT_544a309c = _DAT_544a309c - 1.0;
                  }
                  else {
                    _DAT_544a309c = _DAT_544a309c + 1.0;
                  }
                }
              }
              if (_DAT_544a3088 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a30b0 - _DAT_544a30b4)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a30b8 - _DAT_544a30b4) - (_DAT_544a30b0 - _DAT_544a30b4)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a30b8 - _DAT_544a30b4));
                if (cVar11 == '\x06') {
                  if (DAT_544a30b8 <= _DAT_544a30b0) {
                    _DAT_544a30b0 = _DAT_544a30b0 - 1.0;
                  }
                  else {
                    _DAT_544a30b0 = _DAT_544a30b0 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a30b4 <= DAT_544a30b8) {
                    DAT_544a30b8 = DAT_544a30b8 - 1.0;
                  }
                  else {
                    DAT_544a30b8 = DAT_544a30b8 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a30b0 <= _DAT_544a30b4) {
                    _DAT_544a30b4 = _DAT_544a30b4 - 1.0;
                  }
                  else {
                    _DAT_544a30b4 = _DAT_544a30b4 + 1.0;
                  }
                }
              }
              DAT_544a2c34 = (int)ROUND(_DAT_544983b4 * pfVar10[2]);
              _DAT_544a2bb8 = (double)(pfVar13[2] + (float)_DAT_54498490);
              if (iVar17 != 1) {
                _DAT_544a30a4 =
                     (_DAT_544a3098 - DAT_544a30a0) * *(float *)(&DAT_544984d8 + iVar17 * 4);
              }
              _DAT_544a30ac = (float)(((float10)_DAT_544a309c - (float10)_DAT_544a3098) * fVar22);
              if (iVar17 != 1) {
                _DAT_544a30bc =
                     (_DAT_544a30b0 - DAT_544a30b8) * *(float *)(&DAT_544984d8 + iVar17 * 4);
              }
              _DAT_544a30c4 = (float)(((float10)_DAT_544a30b4 - (float10)_DAT_544a30b0) * fVar22);
              _DAT_544a3098 = DAT_544a30a0;
              _DAT_544a30b0 = DAT_544a30b8;
              DAT_544a2b70 = (float *)(int)ROUND(DAT_544a30a0 * _DAT_544983b0);
              DAT_544a2b78 = (float *)(int)ROUND(DAT_544a30b8 * _DAT_544983b0);
              DAT_544a30e0 = CONCAT22((short)DAT_544a2b78,(short)DAT_544a2b70);
              DAT_544a2b70 = (float *)(int)ROUND(_DAT_544a30a4 * _DAT_544983b0);
              DAT_544a2b78 = (float *)(int)ROUND(_DAT_544a30bc * _DAT_544983b0);
              _DAT_544a30e4 = CONCAT22((short)DAT_544a2b78,(short)DAT_544a2b70);
              if ((short)DAT_544a2b70 < 0) {
                _DAT_544a30e4 = _DAT_544a30e4 + -0x10000;
              }
              DAT_544a2b70 = (float *)(int)ROUND(_DAT_544a30ac * _DAT_544983b0);
              dVar8 = _DAT_544a2b70;
              DAT_544a2b78 = (float *)(int)ROUND(_DAT_544a30c4 * _DAT_544983b0);
              _DAT_544a30f0 = CONCAT22((short)DAT_544a2b78,(short)DAT_544a2b70);
              if ((short)DAT_544a2b70 < 0) {
                _DAT_544a30f0 = _DAT_544a30f0 + -0x10000;
              }
              _DAT_544a2b70 = dVar8;
              DAT_544a2c48 = pfVar12;
              DAT_544a30e8 = _DAT_544a30e4;
              fVar22 = (float10)FUN_5447ceab();
              fVar19 = (float10)*pfVar10;
              _DAT_544a2bd0 = (double)((float10)_DAT_54498450 + fVar19);
              _DAT_544a2be0 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              (fVar20 - fVar19) * (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
              _DAT_544a2be8 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              (fVar21 - fVar19) * (float10)*(float *)(&DAT_544984d8 + iVar17 * 4));
              DAT_544a2bc8 = (int)ROUND(_DAT_544983b4 *
                                        (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                        *(float *)(&DAT_544984d8 + iVar17 * 4));
              _DAT_544a2bc0 = (int)ROUND((float10)_DAT_544983b4 * fVar22);
              _DAT_544a2b88 = (double)((float10)_DAT_54498450 + fVar21);
              _DAT_544a2bd8 = (double)((float10)_DAT_54498450 + fVar20);
              _DAT_544a2c20 = DAT_544a2bc8;
              _DAT_544a2c1c = extraout_EDX;
              _DAT_544a2c24 = iVar17;
              (*DAT_544a2c6c)();
              param_4 = DAT_544a2bf8;
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            iVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_5447d63c;
          }
          DAT_544a2c44 = pfVar12;
          DAT_544a2c48 = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_544a2c5c = (int)pfVar16 - (int)pfVar12;
            DAT_544a2c54 = (int)pfVar18 - (int)pfVar12;
            DAT_544a2c58 = DAT_544a2c5c - DAT_544a2c54;
            fVar5 = (float)DAT_544a2c5c * (fVar3 - fVar2) - (float)DAT_544a2c54 * (fVar4 - fVar2);
            if (0.0 <= fVar5) {
              _DAT_544a2bd0 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a2b88 = (double)(fVar3 + (float)_DAT_54498450);
              _DAT_544a2bd8 = (double)(fVar4 + (float)_DAT_54498450);
              fVar5 = 1.0 / fVar5;
              _DAT_544a2c60 = (float)DAT_544a2c54 * fVar5;
              _DAT_544a2c64 = (float)DAT_544a2c5c * fVar5;
              _DAT_544a3098 = pfVar13[6];
              _DAT_544a309c = pfVar15[6];
              DAT_544a30a0 = pfVar10[6];
              _DAT_544a30b0 = pfVar13[7];
              _DAT_544a30b4 = pfVar15[7];
              DAT_544a30b8 = pfVar10[7];
              if (_DAT_544a3084 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a3098 - _DAT_544a309c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a30a0 - _DAT_544a309c) - (_DAT_544a3098 - _DAT_544a309c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a30a0 - _DAT_544a309c));
                if (cVar11 == '\x06') {
                  if (DAT_544a30a0 <= _DAT_544a3098) {
                    _DAT_544a3098 = _DAT_544a3098 - 1.0;
                  }
                  else {
                    _DAT_544a3098 = _DAT_544a3098 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a309c <= DAT_544a30a0) {
                    DAT_544a30a0 = DAT_544a30a0 - 1.0;
                  }
                  else {
                    DAT_544a30a0 = DAT_544a30a0 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a3098 <= _DAT_544a309c) {
                    _DAT_544a309c = _DAT_544a309c - 1.0;
                  }
                  else {
                    _DAT_544a309c = _DAT_544a309c + 1.0;
                  }
                }
              }
              if (_DAT_544a3088 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a30b0 - _DAT_544a30b4)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a30b8 - _DAT_544a30b4) - (_DAT_544a30b0 - _DAT_544a30b4)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a30b8 - _DAT_544a30b4));
                if (cVar11 == '\x06') {
                  if (DAT_544a30b8 <= _DAT_544a30b0) {
                    _DAT_544a30b0 = _DAT_544a30b0 - 1.0;
                  }
                  else {
                    _DAT_544a30b0 = _DAT_544a30b0 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a30b4 <= DAT_544a30b8) {
                    DAT_544a30b8 = DAT_544a30b8 - 1.0;
                  }
                  else {
                    DAT_544a30b8 = DAT_544a30b8 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a30b0 <= _DAT_544a30b4) {
                    _DAT_544a30b4 = _DAT_544a30b4 - 1.0;
                  }
                  else {
                    _DAT_544a30b4 = _DAT_544a30b4 + 1.0;
                  }
                }
              }
              _DAT_544a30ac =
                   (_DAT_544a309c - DAT_544a30a0) * _DAT_544a2c64 -
                   (_DAT_544a3098 - DAT_544a30a0) * _DAT_544a2c60;
              _DAT_544a30a4 =
                   (_DAT_544a3098 - DAT_544a30a0) * *(float *)(&DAT_544984d8 + DAT_544a2c5c * 4);
              _DAT_544a30c4 =
                   (_DAT_544a30b4 - DAT_544a30b8) * _DAT_544a2c64 -
                   (_DAT_544a30b0 - DAT_544a30b8) * _DAT_544a2c60;
              _DAT_544a30bc =
                   (_DAT_544a30b0 - DAT_544a30b8) * *(float *)(&DAT_544984d8 + DAT_544a2c5c * 4);
              _DAT_544a30dc =
                   (_DAT_544a30cc - DAT_544a30d0) * _DAT_544a2c64 -
                   (_DAT_544a30c8 - DAT_544a30d0) * _DAT_544a2c60;
              _DAT_544a30d4 =
                   (_DAT_544a30c8 - DAT_544a30d0) * *(float *)(&DAT_544984d8 + DAT_544a2c5c * 4);
              _DAT_544a3098 = DAT_544a30a0;
              _DAT_544a30b0 = DAT_544a30b8;
              _DAT_544a30c8 = DAT_544a30d0;
              DAT_544a2b70 = (float *)(int)ROUND(DAT_544a30a0 * _DAT_544983b0);
              DAT_544a2b78 = (float *)(int)ROUND(DAT_544a30b8 * _DAT_544983b0);
              DAT_544a30e0 = CONCAT22((short)DAT_544a2b78,(short)DAT_544a2b70);
              DAT_544a2b70 = (float *)(int)ROUND(_DAT_544a30a4 * _DAT_544983b0);
              DAT_544a2b78 = (float *)(int)ROUND(_DAT_544a30bc * _DAT_544983b0);
              _DAT_544a30e4 = CONCAT22((short)DAT_544a2b78,(short)DAT_544a2b70);
              if ((short)DAT_544a2b70 < 0) {
                _DAT_544a30e4 = _DAT_544a30e4 + -0x10000;
              }
              DAT_544a2b70 = (float *)(int)ROUND(_DAT_544a30ac * _DAT_544983b0);
              dVar8 = _DAT_544a2b70;
              DAT_544a2b78 = (float *)(int)ROUND(_DAT_544a30c4 * _DAT_544983b0);
              _DAT_544a30f0 = CONCAT22((short)DAT_544a2b78,(short)DAT_544a2b70);
              if ((short)DAT_544a2b70 < 0) {
                _DAT_544a30f0 = _DAT_544a30f0 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_544a2bb8 = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
              DAT_544a2c34 = (int)ROUND(_DAT_544983b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_544a2bc0 =
                   (int)ROUND(_DAT_544983b4 *
                              ((pfVar15[2] - fVar5) * _DAT_544a2c64 - fVar7 * _DAT_544a2c60));
              _DAT_544a2be0 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a2c5c * 4));
              DAT_544a2bc8 = (int)ROUND(_DAT_544983b4 *
                                        fVar7 * *(float *)(&DAT_544984d8 + DAT_544a2c5c * 4));
              _DAT_544a2be8 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a2c54 * 4));
              DAT_544a2bf0 = (int)ROUND(_DAT_544983b0 *
                                        (fVar4 - fVar3) *
                                        *(float *)(&DAT_544984d8 + DAT_544a2c58 * 4));
              _DAT_544a2b70 = dVar8;
              _DAT_544a30a8 = _DAT_544a30a4;
              _DAT_544a30c0 = _DAT_544a30bc;
              _DAT_544a30d8 = _DAT_544a30d4;
              DAT_544a30e8 = _DAT_544a30e4;
              FUN_5447ceab();
              _DAT_544a2c20 = DAT_544a2bc8;
              DAT_544a30e0 = DAT_544a30e0 + _DAT_544a30e4;
              _DAT_544a2c24 = DAT_544a2c54 + -1;
              _DAT_544a2c1c = extraout_EDX_01;
              if (_DAT_544a2c24 != 0) {
                (*DAT_544a2c6c)();
                DAT_544a30e0 = DAT_544a30e0 + _DAT_544a30e4;
              }
              _DAT_544a30e4 = DAT_544a30e8;
              _DAT_544a2be8 = DAT_544a2bf0;
              _DAT_544a2c24 = DAT_544a2c58;
              (*DAT_544a2c6c)();
              param_4 = DAT_544a2bf8;
            }
          }
          else {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_544a2c5c = (int)pfVar16 - (int)pfVar12;
            DAT_544a2c54 = (int)pfVar18 - (int)pfVar12;
            iVar17 = DAT_544a2c5c - DAT_544a2c54;
            fVar5 = (float)DAT_544a2c5c * (fVar3 - fVar2) - (float)DAT_544a2c54 * (fVar4 - fVar2);
            DAT_544a2c58 = iVar17;
            if (0.0 <= fVar5) {
              _DAT_544a2bd0 = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a2b88 = (double)(fVar3 + (float)_DAT_54498450);
              _DAT_544a2bd8 = (double)(fVar4 + (float)_DAT_54498450);
              fVar5 = 1.0 / fVar5;
              _DAT_544a2c60 = (float)DAT_544a2c54 * fVar5;
              _DAT_544a2c64 = (float)DAT_544a2c5c * fVar5;
              _DAT_544a3098 = pfVar13[6];
              _DAT_544a309c = pfVar15[6];
              DAT_544a30a0 = pfVar10[6];
              _DAT_544a30b0 = pfVar13[7];
              _DAT_544a30b4 = pfVar15[7];
              DAT_544a30b8 = pfVar10[7];
              if (_DAT_544a3084 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a3098 - _DAT_544a309c)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a30a0 - _DAT_544a309c) - (_DAT_544a3098 - _DAT_544a309c)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a30a0 - _DAT_544a309c));
                if (cVar11 == '\x06') {
                  if (DAT_544a30a0 <= _DAT_544a3098) {
                    _DAT_544a3098 = _DAT_544a3098 - 1.0;
                  }
                  else {
                    _DAT_544a3098 = _DAT_544a3098 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a309c <= DAT_544a30a0) {
                    DAT_544a30a0 = DAT_544a30a0 - 1.0;
                  }
                  else {
                    DAT_544a30a0 = DAT_544a30a0 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a3098 <= _DAT_544a309c) {
                    _DAT_544a309c = _DAT_544a309c - 1.0;
                  }
                  else {
                    _DAT_544a309c = _DAT_544a309c + 1.0;
                  }
                }
              }
              if (_DAT_544a3088 != 0) {
                cVar11 = ((_DAT_544983c8 <= ABS(_DAT_544a30b0 - _DAT_544a30b4)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a30b8 - _DAT_544a30b4) - (_DAT_544a30b0 - _DAT_544a30b4)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a30b8 - _DAT_544a30b4));
                if (cVar11 == '\x06') {
                  if (DAT_544a30b8 <= _DAT_544a30b0) {
                    _DAT_544a30b0 = _DAT_544a30b0 - 1.0;
                  }
                  else {
                    _DAT_544a30b0 = _DAT_544a30b0 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a30b4 <= DAT_544a30b8) {
                    DAT_544a30b8 = DAT_544a30b8 - 1.0;
                  }
                  else {
                    DAT_544a30b8 = DAT_544a30b8 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a30b0 <= _DAT_544a30b4) {
                    _DAT_544a30b4 = _DAT_544a30b4 - 1.0;
                  }
                  else {
                    _DAT_544a30b4 = _DAT_544a30b4 + 1.0;
                  }
                }
              }
              _DAT_544a30ac =
                   (_DAT_544a309c - DAT_544a30a0) * _DAT_544a2c64 -
                   (_DAT_544a3098 - DAT_544a30a0) * _DAT_544a2c60;
              _DAT_544a30a8 =
                   (_DAT_544a309c - _DAT_544a3098) * *(float *)(&DAT_544984d8 + iVar17 * -4);
              _DAT_544a30a4 =
                   (_DAT_544a3098 - DAT_544a30a0) * *(float *)(&DAT_544984d8 + DAT_544a2c5c * 4);
              _DAT_544a30c4 =
                   (_DAT_544a30b4 - DAT_544a30b8) * _DAT_544a2c64 -
                   (_DAT_544a30b0 - DAT_544a30b8) * _DAT_544a2c60;
              _DAT_544a30c0 =
                   (_DAT_544a30b4 - _DAT_544a30b0) * *(float *)(&DAT_544984d8 + iVar17 * -4);
              _DAT_544a30bc =
                   (_DAT_544a30b0 - DAT_544a30b8) * *(float *)(&DAT_544984d8 + DAT_544a2c5c * 4);
              _DAT_544a30dc =
                   (_DAT_544a30cc - DAT_544a30d0) * _DAT_544a2c64 -
                   (_DAT_544a30c8 - DAT_544a30d0) * _DAT_544a2c60;
              _DAT_544a30d8 =
                   (_DAT_544a30cc - _DAT_544a30c8) * *(float *)(&DAT_544984d8 + iVar17 * -4);
              _DAT_544a30d4 =
                   (_DAT_544a30c8 - DAT_544a30d0) * *(float *)(&DAT_544984d8 + DAT_544a2c5c * 4);
              _DAT_544a3098 = DAT_544a30a0;
              _DAT_544a30b0 = DAT_544a30b8;
              _DAT_544a30c8 = DAT_544a30d0;
              DAT_544a2b70 = (float *)(int)ROUND(DAT_544a30a0 * _DAT_544983b0);
              DAT_544a2b78 = (float *)(int)ROUND(DAT_544a30b8 * _DAT_544983b0);
              DAT_544a30e0 = CONCAT22((short)DAT_544a2b78,(short)DAT_544a2b70);
              DAT_544a2b70 = (float *)(int)ROUND(_DAT_544a30a4 * _DAT_544983b0);
              DAT_544a2b78 = (float *)(int)ROUND(_DAT_544a30bc * _DAT_544983b0);
              _DAT_544a30e4 = CONCAT22((short)DAT_544a2b78,(short)DAT_544a2b70);
              if ((short)DAT_544a2b70 < 0) {
                _DAT_544a30e4 = _DAT_544a30e4 + -0x10000;
              }
              DAT_544a2b70 = (float *)(int)ROUND(_DAT_544a30a8 * _DAT_544983b0);
              DAT_544a2b78 = (float *)(int)ROUND(_DAT_544a30c0 * _DAT_544983b0);
              DAT_544a30e8 = CONCAT22((short)DAT_544a2b78,(short)DAT_544a2b70);
              if ((short)DAT_544a2b70 < 0) {
                DAT_544a30e8 = DAT_544a30e8 + -0x10000;
              }
              DAT_544a2b70 = (float *)(int)ROUND(_DAT_544a30ac * _DAT_544983b0);
              dVar8 = _DAT_544a2b70;
              DAT_544a2b78 = (float *)(int)ROUND(_DAT_544a30c4 * _DAT_544983b0);
              _DAT_544a30f0 = CONCAT22((short)DAT_544a2b78,(short)DAT_544a2b70);
              if ((short)DAT_544a2b70 < 0) {
                _DAT_544a30f0 = _DAT_544a30f0 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_544a2bb8 = (int)ROUND(_DAT_544983b4 * pfVar13[2]);
              DAT_544a2c34 = (int)ROUND(_DAT_544983b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_544a2bc0 =
                   (int)ROUND(_DAT_544983b4 *
                              ((pfVar15[2] - fVar5) * _DAT_544a2c64 - fVar7 * _DAT_544a2c60));
              _DAT_544a2be0 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a2c5c * 4));
              DAT_544a2bc8 = (int)ROUND(_DAT_544983b4 *
                                        fVar7 * *(float *)(&DAT_544984d8 + DAT_544a2c5c * 4));
              _DAT_544a2be8 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544984d8 + DAT_544a2c54 * 4));
              DAT_544a2c58 = -iVar17;
              DAT_544a2c40 = (int)ROUND(_DAT_544983b0 *
                                        (fVar3 - fVar4) * *(float *)(&DAT_544984d8 + iVar17 * -4));
              DAT_544a2c3c = (int)ROUND(_DAT_544983b4 *
                                        (pfVar15[2] - pfVar13[2]) *
                                        *(float *)(&DAT_544984d8 + iVar17 * -4));
              _DAT_544a2b70 = dVar8;
              FUN_5447ceab();
              _DAT_544a2c20 = DAT_544a2bc8;
              DAT_544a30e0 = DAT_544a30e0 + _DAT_544a30e4;
              _DAT_544a2c24 = DAT_544a2c5c + -1;
              _DAT_544a2c1c = extraout_EDX_02;
              if (_DAT_544a2c24 != 0) {
                (*DAT_544a2c6c)();
                DAT_544a30e0 = DAT_544a30e0 + _DAT_544a30e4;
              }
              _DAT_544a30e4 = DAT_544a30e8;
              _DAT_544a2be0 = DAT_544a2c40;
              _DAT_544a2c20 = DAT_544a2c3c;
              _DAT_544a2c24 = DAT_544a2c58;
              (*DAT_544a2c6c)();
              param_4 = DAT_544a2bf8;
            }
          }
        }
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


