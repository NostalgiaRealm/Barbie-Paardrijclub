
/* ==== FUN_5446db48 @ 5446db48 ==== 
 * signature: undefined __cdecl FUN_5446db48(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5446db48-5446f6cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5446db48(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a2b08 = FUN_5446f716;
    DAT_544a2a34 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a2a38 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a2b18 = *(int **)(param_1 + 0xd0);
    DAT_544a2b68 = _DAT_544a2b18[0xc];
    _DAT_544a2b1c = *(undefined4 *)(*_DAT_544a2b18 + 0x2c);
    _DAT_544a2b24 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a2b28 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a2b2c = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a2b30 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a2ba4 = (&PTR_FUN_544a2ba8)[_DAT_544a2b30 + _DAT_544a2b2c * 0xc];
    DAT_544a2ab4 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a2ac4 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_544a2aac = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_544a2a98 = CONCAT22(DAT_544a2a98_2,in_FPUControlWord);
    _DAT_544a2a9c = _DAT_544a2a98;
    _DAT_544a2a98 = _DAT_544a2a98 | 0xc00;
    do {
      uVar6 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar6 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar6 & 0xffff) * 0x20 + param_3);
      pfVar11 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar12 = pfVar11;
      pfVar16 = pfVar15;
      if (((DAT_544a2a34 != 1) && (pfVar12 = pfVar15, pfVar16 = pfVar11, DAT_544a2a38 == 0)) &&
         (pfVar12 = pfVar11, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar11[1] - pfVar10[1]) <=
         (*pfVar11 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar12 = pfVar15;
        pfVar16 = pfVar11;
      }
      _DAT_544a2a04 = (double)(pfVar12[1] + _DAT_544a2aa4);
      _DAT_544a29f4 = (double)(pfVar10[1] + _DAT_544a2aa4);
      _DAT_544a29fc = (double)(pfVar16[1] + _DAT_544a2aa4);
      if ((DAT_544a29f4 != DAT_544a29fc) || (DAT_544a29fc != DAT_544a2a04)) {
        if ((((int)DAT_544a29f4 < (int)DAT_544a29fc) ||
            (pfVar11 = pfVar16, pfVar15 = pfVar10, pfVar14 = DAT_544a29fc, pfVar17 = pfVar12,
            pfVar18 = DAT_544a29f4, pfVar20 = DAT_544a2a04, (int)DAT_544a2a04 < (int)DAT_544a29fc))
           && ((pfVar11 = pfVar10, pfVar15 = pfVar12, pfVar14 = DAT_544a29f4, pfVar17 = pfVar16,
               pfVar18 = DAT_544a2a04, pfVar20 = DAT_544a29fc,
               (int)DAT_544a2a04 <= (int)DAT_544a29f4 && ((int)DAT_544a2a04 <= (int)DAT_544a29fc))))
        {
          pfVar11 = pfVar12;
          pfVar15 = pfVar16;
          pfVar14 = DAT_544a2a04;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a29fc;
          pfVar20 = DAT_544a29f4;
        }
        DAT_544a2aa8 = pfVar11;
        DAT_544a2a94 = param_4;
        if (pfVar14 == pfVar20) {
          iVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = pfVar15;
LAB_5446e28c:
          fVar22 = (float10)*DAT_544a2aa8;
          fVar23 = (float10)*pfVar11;
          if (fVar22 < fVar23) {
            fVar24 = (float10)1 / (fVar23 - fVar22);
            _DAT_544a2b0c = (float)((int)DAT_544a2aa8[4] << 8) * _DAT_544993a8;
            _DAT_544a2b10 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
            _DAT_544a2a98 = (int)pfVar17[4] << 8;
            DAT_544a2a3c = (float)(int)_DAT_544a2a98 * _DAT_544993a8;
            _DAT_544a2b38 = DAT_544a2aa8[6];
            _DAT_544a2b3c = pfVar11[6];
            DAT_544a2b40 = pfVar17[6];
            _DAT_544a2b50 = DAT_544a2aa8[7];
            _DAT_544a2b54 = pfVar11[7];
            DAT_544a2b58 = pfVar17[7];
            if (_DAT_544a2b24 != 0) {
              cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2b38 - _DAT_544a2b3c)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a2b40 - _DAT_544a2b3c) - (_DAT_544a2b38 - _DAT_544a2b3c)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2b40 - _DAT_544a2b3c));
              if (cVar13 == '\x06') {
                if (DAT_544a2b40 <= _DAT_544a2b38) {
                  _DAT_544a2b38 = _DAT_544a2b38 - 1.0;
                }
                else {
                  _DAT_544a2b38 = _DAT_544a2b38 + 1.0;
                }
              }
              else if (cVar13 == '\x03') {
                if (_DAT_544a2b3c <= DAT_544a2b40) {
                  DAT_544a2b40 = DAT_544a2b40 - 1.0;
                }
                else {
                  DAT_544a2b40 = DAT_544a2b40 + 1.0;
                }
              }
              else if (cVar13 == '\x05') {
                if (_DAT_544a2b38 <= _DAT_544a2b3c) {
                  _DAT_544a2b3c = _DAT_544a2b3c - 1.0;
                }
                else {
                  _DAT_544a2b3c = _DAT_544a2b3c + 1.0;
                }
              }
            }
            if (_DAT_544a2b28 != 0) {
              cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2b50 - _DAT_544a2b54)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a2b58 - _DAT_544a2b54) - (_DAT_544a2b50 - _DAT_544a2b54)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2b58 - _DAT_544a2b54));
              if (cVar13 == '\x06') {
                if (DAT_544a2b58 <= _DAT_544a2b50) {
                  _DAT_544a2b50 = _DAT_544a2b50 - 1.0;
                }
                else {
                  _DAT_544a2b50 = _DAT_544a2b50 + 1.0;
                }
              }
              else if (cVar13 == '\x03') {
                if (_DAT_544a2b54 <= DAT_544a2b58) {
                  DAT_544a2b58 = DAT_544a2b58 - 1.0;
                }
                else {
                  DAT_544a2b58 = DAT_544a2b58 + 1.0;
                }
              }
              else if (cVar13 == '\x05') {
                if (_DAT_544a2b50 <= _DAT_544a2b54) {
                  _DAT_544a2b54 = _DAT_544a2b54 - 1.0;
                }
                else {
                  _DAT_544a2b54 = _DAT_544a2b54 + 1.0;
                }
              }
            }
            _DAT_544a2a54 = (double)(DAT_544a2aa8[2] + (float)_DAT_54499490);
            _DAT_544a2a4c =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)_DAT_544a2b10 - (float10)_DAT_544a2b0c) * fVar24);
            if (iVar19 != 1) {
              _DAT_544a2b44 =
                   (DAT_544a2b40 - _DAT_544a2b38) * *(float *)(&DAT_544994d8 + iVar19 * 4);
            }
            _DAT_544a2b4c = (float)(((float10)_DAT_544a2b3c - (float10)_DAT_544a2b38) * fVar24);
            if (iVar19 != 1) {
              _DAT_544a2b5c =
                   (DAT_544a2b58 - _DAT_544a2b50) * *(float *)(&DAT_544994d8 + iVar19 * 4);
            }
            _DAT_544a2b64 = (float)(((float10)_DAT_544a2b54 - (float10)_DAT_544a2b50) * fVar24);
            DAT_544a29f4 = (float *)(int)ROUND(_DAT_544a2b38 * _DAT_544993b0);
            DAT_544a29fc = (float *)(int)ROUND(_DAT_544a2b50 * _DAT_544993b0);
            DAT_544a2b8c = CONCAT22((short)DAT_544a29fc,(short)DAT_544a29f4);
            DAT_544a29f4 = (float *)(int)ROUND(_DAT_544a2b44 * _DAT_544993b0);
            DAT_544a29fc = (float *)(int)ROUND(_DAT_544a2b5c * _DAT_544993b0);
            _DAT_544a2b90 = CONCAT22((short)DAT_544a29fc,(short)DAT_544a29f4);
            if ((short)DAT_544a29f4 < 0) {
              _DAT_544a2b90 = _DAT_544a2b90 + -0x10000;
            }
            DAT_544a29f4 = (float *)(int)ROUND(_DAT_544a2b4c * _DAT_544993b0);
            dVar9 = _DAT_544a29f4;
            DAT_544a29fc = (float *)(int)ROUND(_DAT_544a2b64 * _DAT_544993b0);
            _DAT_544a2ba0 = CONCAT22((short)DAT_544a29fc,(short)DAT_544a29f4);
            if ((short)DAT_544a29f4 < 0) {
              _DAT_544a2ba0 = _DAT_544a2ba0 + -0x10000;
            }
            _DAT_544a29f4 = dVar9;
            DAT_544a2ae4 = pfVar14;
            DAT_544a2b94 = _DAT_544a2b90;
            fVar24 = (float10)FUN_5446db13(DAT_544a2aa8,pfVar14);
            fVar2 = DAT_544a2a3c;
            _DAT_544a2a7c =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar17 - fVar22) *
                            (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
            _DAT_544a2a84 =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar17 - fVar23) *
                            (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
            DAT_544a2a64 = (int)ROUND(_DAT_544993b4 *
                                      (pfVar17[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544994d8 + iVar19 * 4));
            _DAT_544a2a5c = (int)ROUND((float10)_DAT_544993b4 * fVar24);
            _DAT_544a2a0c = (double)((float10)_DAT_54499450 + fVar23);
            _DAT_544a2a74 = (double)((float10)_DAT_54499450 + fVar22);
            DAT_544a2a3c = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a2b0c);
            _DAT_544a2a44 =
                 (int)ROUND(_DAT_544993b0 *
                            (fVar2 - _DAT_544a2b0c) * *(float *)(&DAT_544994d8 + iVar19 * 4));
            _DAT_544a2abc = DAT_544a2a64;
            _DAT_544a2ab8 = extraout_EDX_00;
            _DAT_544a2ac0 = iVar19;
            (*DAT_544a2b08)();
            param_4 = DAT_544a2a94;
          }
        }
        else if (pfVar18 == pfVar20) {
          iVar19 = (int)pfVar20 - (int)pfVar14;
          DAT_544a2aa8 = pfVar15;
          if (iVar19 != 1) {
            fVar22 = (float10)*pfVar15;
            fVar23 = (float10)*pfVar17;
            if (fVar22 < fVar23) {
              fVar24 = (float10)1 / (fVar23 - fVar22);
              _DAT_544a2b0c = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
              _DAT_544a2b10 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
              _DAT_544a2a98 = (int)pfVar11[4] << 8;
              DAT_544a2a3c = (float)(int)_DAT_544a2a98 * _DAT_544993a8;
              _DAT_544a2b38 = pfVar15[6];
              _DAT_544a2b3c = pfVar17[6];
              DAT_544a2b40 = pfVar11[6];
              _DAT_544a2b50 = pfVar15[7];
              _DAT_544a2b54 = pfVar17[7];
              DAT_544a2b58 = pfVar11[7];
              if (_DAT_544a2b24 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2b38 - _DAT_544a2b3c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2b40 - _DAT_544a2b3c) - (_DAT_544a2b38 - _DAT_544a2b3c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2b40 - _DAT_544a2b3c));
                if (cVar13 == '\x06') {
                  if (DAT_544a2b40 <= _DAT_544a2b38) {
                    _DAT_544a2b38 = _DAT_544a2b38 - 1.0;
                  }
                  else {
                    _DAT_544a2b38 = _DAT_544a2b38 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2b3c <= DAT_544a2b40) {
                    DAT_544a2b40 = DAT_544a2b40 - 1.0;
                  }
                  else {
                    DAT_544a2b40 = DAT_544a2b40 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a2b38 <= _DAT_544a2b3c) {
                    _DAT_544a2b3c = _DAT_544a2b3c - 1.0;
                  }
                  else {
                    _DAT_544a2b3c = _DAT_544a2b3c + 1.0;
                  }
                }
              }
              if (_DAT_544a2b28 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2b50 - _DAT_544a2b54)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2b58 - _DAT_544a2b54) - (_DAT_544a2b50 - _DAT_544a2b54)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2b58 - _DAT_544a2b54));
                if (cVar13 == '\x06') {
                  if (DAT_544a2b58 <= _DAT_544a2b50) {
                    _DAT_544a2b50 = _DAT_544a2b50 - 1.0;
                  }
                  else {
                    _DAT_544a2b50 = _DAT_544a2b50 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2b54 <= DAT_544a2b58) {
                    DAT_544a2b58 = DAT_544a2b58 - 1.0;
                  }
                  else {
                    DAT_544a2b58 = DAT_544a2b58 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a2b50 <= _DAT_544a2b54) {
                    _DAT_544a2b54 = _DAT_544a2b54 - 1.0;
                  }
                  else {
                    _DAT_544a2b54 = _DAT_544a2b54 + 1.0;
                  }
                }
              }
              DAT_544a2ad0 = (int)ROUND(_DAT_544993b4 * pfVar11[2]);
              _DAT_544a2a54 = (double)(pfVar15[2] + (float)_DAT_54499490);
              _DAT_544a2a4c =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)_DAT_544a2b10 - (float10)_DAT_544a2b0c) * fVar24);
              if (iVar19 != 1) {
                _DAT_544a2b44 =
                     (_DAT_544a2b38 - DAT_544a2b40) * *(float *)(&DAT_544994d8 + iVar19 * 4);
              }
              _DAT_544a2b4c = (float)(((float10)_DAT_544a2b3c - (float10)_DAT_544a2b38) * fVar24);
              if (iVar19 != 1) {
                _DAT_544a2b5c =
                     (_DAT_544a2b50 - DAT_544a2b58) * *(float *)(&DAT_544994d8 + iVar19 * 4);
              }
              _DAT_544a2b64 = (float)(((float10)_DAT_544a2b54 - (float10)_DAT_544a2b50) * fVar24);
              _DAT_544a2b38 = DAT_544a2b40;
              _DAT_544a2b50 = DAT_544a2b58;
              DAT_544a29f4 = (float *)(int)ROUND(DAT_544a2b40 * _DAT_544993b0);
              DAT_544a29fc = (float *)(int)ROUND(DAT_544a2b58 * _DAT_544993b0);
              DAT_544a2b8c = CONCAT22((short)DAT_544a29fc,(short)DAT_544a29f4);
              DAT_544a29f4 = (float *)(int)ROUND(_DAT_544a2b44 * _DAT_544993b0);
              DAT_544a29fc = (float *)(int)ROUND(_DAT_544a2b5c * _DAT_544993b0);
              _DAT_544a2b90 = CONCAT22((short)DAT_544a29fc,(short)DAT_544a29f4);
              if ((short)DAT_544a29f4 < 0) {
                _DAT_544a2b90 = _DAT_544a2b90 + -0x10000;
              }
              DAT_544a29f4 = (float *)(int)ROUND(_DAT_544a2b4c * _DAT_544993b0);
              dVar9 = _DAT_544a29f4;
              DAT_544a29fc = (float *)(int)ROUND(_DAT_544a2b64 * _DAT_544993b0);
              _DAT_544a2ba0 = CONCAT22((short)DAT_544a29fc,(short)DAT_544a29f4);
              if ((short)DAT_544a29f4 < 0) {
                _DAT_544a2ba0 = _DAT_544a2ba0 + -0x10000;
              }
              _DAT_544a29f4 = dVar9;
              DAT_544a2ae4 = pfVar14;
              DAT_544a2b94 = _DAT_544a2b90;
              fVar24 = (float10)FUN_5446db13(pfVar15,pfVar14);
              fVar2 = DAT_544a2a3c;
              fVar21 = (float10)*pfVar11;
              _DAT_544a2a6c = (double)((float10)_DAT_54499450 + fVar21);
              _DAT_544a2a7c =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar22 - fVar21) * (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
              _DAT_544a2a84 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar23 - fVar21) * (float10)*(float *)(&DAT_544994d8 + iVar19 * 4));
              DAT_544a2a64 = (int)ROUND(_DAT_544993b4 *
                                        (*(float *)(extraout_ECX + 8) - pfVar11[2]) *
                                        *(float *)(&DAT_544994d8 + iVar19 * 4));
              _DAT_544a2a5c = (int)ROUND((float10)_DAT_544993b4 * fVar24);
              _DAT_544a2a0c = (double)((float10)_DAT_54499450 + fVar23);
              _DAT_544a2a74 = (double)((float10)_DAT_54499450 + fVar22);
              DAT_544a2a3c = (float)(int)ROUND(_DAT_544993b0 * DAT_544a2a3c);
              _DAT_544a2a44 =
                   (int)ROUND(_DAT_544993b0 *
                              (_DAT_544a2b0c - fVar2) * *(float *)(&DAT_544994d8 + iVar19 * 4));
              _DAT_544a2abc = DAT_544a2a64;
              _DAT_544a2ab8 = extraout_EDX;
              _DAT_544a2ac0 = iVar19;
              (*DAT_544a2b08)();
              param_4 = DAT_544a2a94;
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            iVar19 = (int)pfVar20 - (int)pfVar14;
            DAT_544a2aa8 = pfVar15;
            goto LAB_5446e28c;
          }
          DAT_544a2ae0 = pfVar14;
          DAT_544a2ae4 = pfVar11;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar2 = *pfVar11;
            fVar3 = *pfVar17;
            fVar4 = *pfVar15;
            DAT_544a2af8 = (int)pfVar18 - (int)pfVar14;
            DAT_544a2af0 = (int)pfVar20 - (int)pfVar14;
            DAT_544a2af4 = DAT_544a2af8 - DAT_544a2af0;
            fVar7 = (float)DAT_544a2af8 * (fVar3 - fVar2) - (float)DAT_544a2af0 * (fVar4 - fVar2);
            if (0.0 <= fVar7) {
              _DAT_544a2a6c = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a2a0c = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a2a74 = (double)(fVar4 + (float)_DAT_54499450);
              fVar7 = 1.0 / fVar7;
              _DAT_544a2afc = (float)DAT_544a2af0 * fVar7;
              _DAT_544a2b00 = (float)DAT_544a2af8 * fVar7;
              _DAT_544a2b10 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
              fVar7 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
              _DAT_544a2a98 = (int)pfVar15[4] << 8;
              _DAT_544a2b0c = (float)(int)_DAT_544a2a98 * _DAT_544993a8;
              _DAT_544a2b38 = pfVar15[6];
              _DAT_544a2b3c = pfVar17[6];
              DAT_544a2b40 = pfVar11[6];
              _DAT_544a2b50 = pfVar15[7];
              _DAT_544a2b54 = pfVar17[7];
              DAT_544a2b58 = pfVar11[7];
              if (_DAT_544a2b24 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2b38 - _DAT_544a2b3c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2b40 - _DAT_544a2b3c) - (_DAT_544a2b38 - _DAT_544a2b3c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2b40 - _DAT_544a2b3c));
                if (cVar13 == '\x06') {
                  if (DAT_544a2b40 <= _DAT_544a2b38) {
                    _DAT_544a2b38 = _DAT_544a2b38 - 1.0;
                  }
                  else {
                    _DAT_544a2b38 = _DAT_544a2b38 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2b3c <= DAT_544a2b40) {
                    DAT_544a2b40 = DAT_544a2b40 - 1.0;
                  }
                  else {
                    DAT_544a2b40 = DAT_544a2b40 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a2b38 <= _DAT_544a2b3c) {
                    _DAT_544a2b3c = _DAT_544a2b3c - 1.0;
                  }
                  else {
                    _DAT_544a2b3c = _DAT_544a2b3c + 1.0;
                  }
                }
              }
              if (_DAT_544a2b28 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2b50 - _DAT_544a2b54)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2b58 - _DAT_544a2b54) - (_DAT_544a2b50 - _DAT_544a2b54)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2b58 - _DAT_544a2b54));
                if (cVar13 == '\x06') {
                  if (DAT_544a2b58 <= _DAT_544a2b50) {
                    _DAT_544a2b50 = _DAT_544a2b50 - 1.0;
                  }
                  else {
                    _DAT_544a2b50 = _DAT_544a2b50 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2b54 <= DAT_544a2b58) {
                    DAT_544a2b58 = DAT_544a2b58 - 1.0;
                  }
                  else {
                    DAT_544a2b58 = DAT_544a2b58 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a2b50 <= _DAT_544a2b54) {
                    _DAT_544a2b54 = _DAT_544a2b54 - 1.0;
                  }
                  else {
                    _DAT_544a2b54 = _DAT_544a2b54 + 1.0;
                  }
                }
              }
              _DAT_544a2b4c =
                   (_DAT_544a2b3c - DAT_544a2b40) * _DAT_544a2b00 -
                   (_DAT_544a2b38 - DAT_544a2b40) * _DAT_544a2afc;
              _DAT_544a2b44 =
                   (_DAT_544a2b38 - DAT_544a2b40) * *(float *)(&DAT_544994d8 + DAT_544a2af8 * 4);
              _DAT_544a2b64 =
                   (_DAT_544a2b54 - DAT_544a2b58) * _DAT_544a2b00 -
                   (_DAT_544a2b50 - DAT_544a2b58) * _DAT_544a2afc;
              _DAT_544a2b5c =
                   (_DAT_544a2b50 - DAT_544a2b58) * *(float *)(&DAT_544994d8 + DAT_544a2af8 * 4);
              _DAT_544a2b88 =
                   (_DAT_544a2b78 - DAT_544a2b7c) * _DAT_544a2b00 -
                   (_DAT_544a2b74 - DAT_544a2b7c) * _DAT_544a2afc;
              _DAT_544a2b80 =
                   (_DAT_544a2b74 - DAT_544a2b7c) * *(float *)(&DAT_544994d8 + DAT_544a2af8 * 4);
              _DAT_544a2b38 = DAT_544a2b40;
              _DAT_544a2b50 = DAT_544a2b58;
              _DAT_544a2b74 = DAT_544a2b7c;
              DAT_544a29f4 = (float *)(int)ROUND(DAT_544a2b40 * _DAT_544993b0);
              DAT_544a29fc = (float *)(int)ROUND(DAT_544a2b58 * _DAT_544993b0);
              DAT_544a2b8c = CONCAT22((short)DAT_544a29fc,(short)DAT_544a29f4);
              DAT_544a29f4 = (float *)(int)ROUND(_DAT_544a2b44 * _DAT_544993b0);
              DAT_544a29fc = (float *)(int)ROUND(_DAT_544a2b5c * _DAT_544993b0);
              _DAT_544a2b90 = CONCAT22((short)DAT_544a29fc,(short)DAT_544a29f4);
              if ((short)DAT_544a29f4 < 0) {
                _DAT_544a2b90 = _DAT_544a2b90 + -0x10000;
              }
              DAT_544a29f4 = (float *)(int)ROUND(_DAT_544a2b4c * _DAT_544993b0);
              dVar9 = _DAT_544a29f4;
              DAT_544a29fc = (float *)(int)ROUND(_DAT_544a2b64 * _DAT_544993b0);
              _DAT_544a2ba0 = CONCAT22((short)DAT_544a29fc,(short)DAT_544a29f4);
              if ((short)DAT_544a29f4 < 0) {
                _DAT_544a2ba0 = _DAT_544a2ba0 + -0x10000;
              }
              fVar5 = pfVar11[2];
              DAT_544a2a54 = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
              DAT_544a2ad0 = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar8 = pfVar15[2] - fVar5;
              _DAT_544a2a5c =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar17[2] - fVar5) * _DAT_544a2b00 - fVar8 * _DAT_544a2afc));
              _DAT_544a2a4c =
                   (int)ROUND(_DAT_544993b0 *
                              ((_DAT_544a2b10 - fVar7) * _DAT_544a2b00 -
                              (_DAT_544a2b0c - fVar7) * _DAT_544a2afc));
              _DAT_544a2a7c =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a2af8 * 4));
              DAT_544a2a64 = (int)ROUND(_DAT_544993b4 *
                                        fVar8 * *(float *)(&DAT_544994d8 + DAT_544a2af8 * 4));
              _DAT_544a2a44 =
                   (int)ROUND(_DAT_544993b0 *
                              (_DAT_544a2b0c - fVar7) * *(float *)(&DAT_544994d8 + DAT_544a2af8 * 4)
                             );
              _DAT_544a2a3c = (double)(fVar7 + (float)_DAT_54499450);
              _DAT_544a2a84 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a2af0 * 4));
              DAT_544a2a8c = (int)ROUND(_DAT_544993b0 *
                                        (fVar4 - fVar3) *
                                        *(float *)(&DAT_544994d8 + DAT_544a2af4 * 4));
              _DAT_544a29f4 = dVar9;
              _DAT_544a2b48 = _DAT_544a2b44;
              _DAT_544a2b60 = _DAT_544a2b5c;
              _DAT_544a2b84 = _DAT_544a2b80;
              DAT_544a2b94 = _DAT_544a2b90;
              FUN_5446db13(pfVar15,pfVar14);
              _DAT_544a2abc = DAT_544a2a64;
              DAT_544a2b8c = DAT_544a2b8c + _DAT_544a2b90;
              _DAT_544a2a3c = (double)CONCAT44(DAT_544a2a3c_4,(int)DAT_544a2a3c + _DAT_544a2a44);
              _DAT_544a2b70 = _DAT_544a2b70 + 1;
              _DAT_544a2ac0 = DAT_544a2af0 + -1;
              _DAT_544a2ab8 = extraout_EDX_01;
              if (_DAT_544a2ac0 != 0) {
                (*DAT_544a2b08)();
                DAT_544a2b8c = DAT_544a2b8c + _DAT_544a2b90;
                _DAT_544a2a3c = (double)CONCAT44(DAT_544a2a3c_4,(int)DAT_544a2a3c + _DAT_544a2a44);
                _DAT_544a2b70 = _DAT_544a2b70 + 1;
              }
              _DAT_544a2b90 = DAT_544a2b94;
              _DAT_544a2a84 = DAT_544a2a8c;
              _DAT_544a2ac0 = DAT_544a2af4;
              (*DAT_544a2b08)();
              param_4 = DAT_544a2a94;
            }
          }
          else {
            fVar2 = *pfVar11;
            fVar3 = *pfVar17;
            fVar4 = *pfVar15;
            DAT_544a2af8 = (int)pfVar18 - (int)pfVar14;
            DAT_544a2af0 = (int)pfVar20 - (int)pfVar14;
            iVar19 = DAT_544a2af8 - DAT_544a2af0;
            fVar7 = (float)DAT_544a2af8 * (fVar3 - fVar2) - (float)DAT_544a2af0 * (fVar4 - fVar2);
            DAT_544a2af4 = iVar19;
            if (0.0 <= fVar7) {
              _DAT_544a2a6c = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a2a0c = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a2a74 = (double)(fVar4 + (float)_DAT_54499450);
              fVar7 = 1.0 / fVar7;
              _DAT_544a2afc = (float)DAT_544a2af0 * fVar7;
              _DAT_544a2b00 = (float)DAT_544a2af8 * fVar7;
              _DAT_544a2b10 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
              fVar7 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
              _DAT_544a2a98 = (int)pfVar15[4] << 8;
              _DAT_544a2b0c = (float)(int)_DAT_544a2a98 * _DAT_544993a8;
              _DAT_544a2b38 = pfVar15[6];
              _DAT_544a2b3c = pfVar17[6];
              DAT_544a2b40 = pfVar11[6];
              _DAT_544a2b50 = pfVar15[7];
              _DAT_544a2b54 = pfVar17[7];
              DAT_544a2b58 = pfVar11[7];
              if (_DAT_544a2b24 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2b38 - _DAT_544a2b3c)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2b40 - _DAT_544a2b3c) - (_DAT_544a2b38 - _DAT_544a2b3c)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2b40 - _DAT_544a2b3c));
                if (cVar13 == '\x06') {
                  if (DAT_544a2b40 <= _DAT_544a2b38) {
                    _DAT_544a2b38 = _DAT_544a2b38 - 1.0;
                  }
                  else {
                    _DAT_544a2b38 = _DAT_544a2b38 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2b3c <= DAT_544a2b40) {
                    DAT_544a2b40 = DAT_544a2b40 - 1.0;
                  }
                  else {
                    DAT_544a2b40 = DAT_544a2b40 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a2b38 <= _DAT_544a2b3c) {
                    _DAT_544a2b3c = _DAT_544a2b3c - 1.0;
                  }
                  else {
                    _DAT_544a2b3c = _DAT_544a2b3c + 1.0;
                  }
                }
              }
              if (_DAT_544a2b28 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a2b50 - _DAT_544a2b54)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a2b58 - _DAT_544a2b54) - (_DAT_544a2b50 - _DAT_544a2b54)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a2b58 - _DAT_544a2b54));
                if (cVar13 == '\x06') {
                  if (DAT_544a2b58 <= _DAT_544a2b50) {
                    _DAT_544a2b50 = _DAT_544a2b50 - 1.0;
                  }
                  else {
                    _DAT_544a2b50 = _DAT_544a2b50 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2b54 <= DAT_544a2b58) {
                    DAT_544a2b58 = DAT_544a2b58 - 1.0;
                  }
                  else {
                    DAT_544a2b58 = DAT_544a2b58 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a2b50 <= _DAT_544a2b54) {
                    _DAT_544a2b54 = _DAT_544a2b54 - 1.0;
                  }
                  else {
                    _DAT_544a2b54 = _DAT_544a2b54 + 1.0;
                  }
                }
              }
              _DAT_544a2b4c =
                   (_DAT_544a2b3c - DAT_544a2b40) * _DAT_544a2b00 -
                   (_DAT_544a2b38 - DAT_544a2b40) * _DAT_544a2afc;
              _DAT_544a2b48 =
                   (_DAT_544a2b3c - _DAT_544a2b38) * *(float *)(&DAT_544994d8 + iVar19 * -4);
              _DAT_544a2b44 =
                   (_DAT_544a2b38 - DAT_544a2b40) * *(float *)(&DAT_544994d8 + DAT_544a2af8 * 4);
              _DAT_544a2b64 =
                   (_DAT_544a2b54 - DAT_544a2b58) * _DAT_544a2b00 -
                   (_DAT_544a2b50 - DAT_544a2b58) * _DAT_544a2afc;
              _DAT_544a2b60 =
                   (_DAT_544a2b54 - _DAT_544a2b50) * *(float *)(&DAT_544994d8 + iVar19 * -4);
              _DAT_544a2b5c =
                   (_DAT_544a2b50 - DAT_544a2b58) * *(float *)(&DAT_544994d8 + DAT_544a2af8 * 4);
              _DAT_544a2b88 =
                   (_DAT_544a2b78 - DAT_544a2b7c) * _DAT_544a2b00 -
                   (_DAT_544a2b74 - DAT_544a2b7c) * _DAT_544a2afc;
              _DAT_544a2b84 =
                   (_DAT_544a2b78 - _DAT_544a2b74) * *(float *)(&DAT_544994d8 + iVar19 * -4);
              _DAT_544a2b80 =
                   (_DAT_544a2b74 - DAT_544a2b7c) * *(float *)(&DAT_544994d8 + DAT_544a2af8 * 4);
              _DAT_544a2b38 = DAT_544a2b40;
              _DAT_544a2b50 = DAT_544a2b58;
              _DAT_544a2b74 = DAT_544a2b7c;
              DAT_544a29f4 = (float *)(int)ROUND(DAT_544a2b40 * _DAT_544993b0);
              DAT_544a29fc = (float *)(int)ROUND(DAT_544a2b58 * _DAT_544993b0);
              DAT_544a2b8c = CONCAT22((short)DAT_544a29fc,(short)DAT_544a29f4);
              DAT_544a29f4 = (float *)(int)ROUND(_DAT_544a2b44 * _DAT_544993b0);
              DAT_544a29fc = (float *)(int)ROUND(_DAT_544a2b5c * _DAT_544993b0);
              _DAT_544a2b90 = CONCAT22((short)DAT_544a29fc,(short)DAT_544a29f4);
              if ((short)DAT_544a29f4 < 0) {
                _DAT_544a2b90 = _DAT_544a2b90 + -0x10000;
              }
              DAT_544a29f4 = (float *)(int)ROUND(_DAT_544a2b48 * _DAT_544993b0);
              DAT_544a29fc = (float *)(int)ROUND(_DAT_544a2b60 * _DAT_544993b0);
              DAT_544a2b94 = CONCAT22((short)DAT_544a29fc,(short)DAT_544a29f4);
              if ((short)DAT_544a29f4 < 0) {
                DAT_544a2b94 = DAT_544a2b94 + -0x10000;
              }
              DAT_544a29f4 = (float *)(int)ROUND(_DAT_544a2b4c * _DAT_544993b0);
              dVar9 = _DAT_544a29f4;
              DAT_544a29fc = (float *)(int)ROUND(_DAT_544a2b64 * _DAT_544993b0);
              _DAT_544a2ba0 = CONCAT22((short)DAT_544a29fc,(short)DAT_544a29f4);
              if ((short)DAT_544a29f4 < 0) {
                _DAT_544a2ba0 = _DAT_544a2ba0 + -0x10000;
              }
              fVar5 = pfVar11[2];
              DAT_544a2a54 = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
              DAT_544a2ad0 = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar8 = pfVar15[2] - fVar5;
              _DAT_544a2a5c =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar17[2] - fVar5) * _DAT_544a2b00 - fVar8 * _DAT_544a2afc));
              _DAT_544a2a4c =
                   (int)ROUND(_DAT_544993b0 *
                              ((_DAT_544a2b10 - fVar7) * _DAT_544a2b00 -
                              (_DAT_544a2b0c - fVar7) * _DAT_544a2afc));
              _DAT_544a2a7c =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a2af8 * 4));
              DAT_544a2a64 = (int)ROUND(_DAT_544993b4 *
                                        fVar8 * *(float *)(&DAT_544994d8 + DAT_544a2af8 * 4));
              _DAT_544a2a44 =
                   (int)ROUND(_DAT_544993b0 *
                              (_DAT_544a2b0c - fVar7) * *(float *)(&DAT_544994d8 + DAT_544a2af8 * 4)
                             );
              _DAT_544a2a3c = (double)(fVar7 + (float)_DAT_54499450);
              _DAT_544a2a84 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a2af0 * 4));
              DAT_544a2af4 = -iVar19;
              DAT_544a2adc = (int)ROUND(_DAT_544993b0 *
                                        (fVar3 - fVar4) * *(float *)(&DAT_544994d8 + iVar19 * -4));
              DAT_544a2ad8 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar17[2] - pfVar15[2]) *
                                        *(float *)(&DAT_544994d8 + iVar19 * -4));
              DAT_544a2b14 = (int)ROUND(_DAT_544993b0 *
                                        (_DAT_544a2b10 - _DAT_544a2b0c) *
                                        *(float *)(&DAT_544994d8 + iVar19 * -4));
              _DAT_544a29f4 = dVar9;
              FUN_5446db13(pfVar15,pfVar14);
              _DAT_544a2abc = DAT_544a2a64;
              DAT_544a2b8c = DAT_544a2b8c + _DAT_544a2b90;
              _DAT_544a2a3c = (double)CONCAT44(DAT_544a2a3c_4,(int)DAT_544a2a3c + _DAT_544a2a44);
              _DAT_544a2b70 = _DAT_544a2b70 + 1;
              _DAT_544a2ac0 = DAT_544a2af8 + -1;
              _DAT_544a2ab8 = extraout_EDX_02;
              if (_DAT_544a2ac0 != 0) {
                (*DAT_544a2b08)();
                DAT_544a2b8c = DAT_544a2b8c + _DAT_544a2b90;
                _DAT_544a2a3c = (double)CONCAT44(DAT_544a2a3c_4,(int)DAT_544a2a3c + _DAT_544a2a44);
                _DAT_544a2b70 = _DAT_544a2b70 + 1;
              }
              _DAT_544a2b90 = DAT_544a2b94;
              _DAT_544a2a44 = DAT_544a2b14;
              _DAT_544a2a7c = DAT_544a2adc;
              _DAT_544a2abc = DAT_544a2ad8;
              _DAT_544a2ac0 = DAT_544a2af4;
              (*DAT_544a2b08)();
              param_4 = DAT_544a2a94;
            }
          }
        }
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


