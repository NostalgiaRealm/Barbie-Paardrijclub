
/* ==== FUN_54474300 @ 54474300 ==== 
 * signature: undefined __stdcall FUN_54474300(int param_1, int param_2, int param_3, uint * param_4)
 * body: 54474300-54477734
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54474300(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a2234 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a2238 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a231c = *(int **)(param_1 + 0xd0);
    DAT_544a236c = _DAT_544a231c[0xc];
    DAT_544a2320 = *(undefined4 *)(*_DAT_544a231c + 0x2c);
    _DAT_544a2328 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a232c = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a2330 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a2334 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a23b4 = (&PTR_FUN_544a23b8)[_DAT_544a2334 + _DAT_544a2330 * 0xc];
    DAT_544a230c = FUN_544777a3;
    DAT_544a2308 = FUN_544779e9;
    DAT_544a22b4 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a22c4 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_544a22ac = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_544a2298 = CONCAT22(DAT_544a2298_2,in_FPUControlWord);
    _DAT_544a229c = _DAT_544a2298;
    _DAT_544a2298 = _DAT_544a2298 | 0xc00;
    do {
      uVar19 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar19 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar19 & 0xffff) * 0x20 + param_3);
      pfVar11 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar12 = pfVar11;
      pfVar16 = pfVar15;
      if (((DAT_544a2234 != 1) && (pfVar12 = pfVar15, pfVar16 = pfVar11, DAT_544a2238 == 0)) &&
         (pfVar12 = pfVar11, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar11[1] - pfVar10[1]) <=
         (*pfVar11 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar12 = pfVar15;
        pfVar16 = pfVar11;
      }
      _DAT_544a2204 = (double)(pfVar12[1] + _DAT_544a22a4);
      _DAT_544a21f4 = (double)(pfVar10[1] + _DAT_544a22a4);
      _DAT_544a21fc = (double)(pfVar16[1] + _DAT_544a22a4);
      if ((DAT_544a21f4 != DAT_544a21fc) || (DAT_544a21fc != DAT_544a2204)) {
        if ((((int)DAT_544a21f4 < (int)DAT_544a21fc) ||
            (pfVar11 = pfVar16, pfVar15 = pfVar10, pfVar14 = DAT_544a21fc, pfVar17 = pfVar12,
            pfVar18 = DAT_544a21f4, pfVar20 = DAT_544a2204, (int)DAT_544a2204 < (int)DAT_544a21fc))
           && ((pfVar11 = pfVar10, pfVar15 = pfVar12, pfVar14 = DAT_544a21f4, pfVar17 = pfVar16,
               pfVar18 = DAT_544a2204, pfVar20 = DAT_544a21fc,
               (int)DAT_544a2204 <= (int)DAT_544a21f4 && ((int)DAT_544a2204 <= (int)DAT_544a21fc))))
        {
          pfVar11 = pfVar12;
          pfVar15 = pfVar16;
          pfVar14 = DAT_544a2204;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a21fc;
          pfVar20 = DAT_544a21f4;
        }
        DAT_544a22a8 = pfVar11;
        DAT_544a2294 = param_4;
        if (pfVar14 == pfVar20) {
          uVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = pfVar15;
LAB_54474f5e:
          fVar21 = (float10)*DAT_544a22a8;
          fVar22 = (float10)*pfVar11;
          if (fVar21 < fVar22) {
            if (uVar19 < 0xc) {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a2310 = (float)((int)DAT_544a22a8[4] << 8) * _DAT_544983a8;
              _DAT_544a2314 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
              _DAT_544a2298 = (int)pfVar17[4] << 8;
              DAT_544a223c = (float)(int)_DAT_544a2298 * _DAT_544983a8;
              _DAT_544a233c = DAT_544a22a8[6];
              _DAT_544a2340 = pfVar11[6];
              DAT_544a2344 = pfVar17[6];
              _DAT_544a2354 = DAT_544a22a8[7];
              _DAT_544a2358 = pfVar11[7];
              DAT_544a235c = pfVar17[7];
              if (_DAT_544a2328 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a233c - _DAT_544a2340)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a2344 - _DAT_544a2340) - (_DAT_544a233c - _DAT_544a2340)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a2344 - _DAT_544a2340));
                if (cVar13 == '\x06') {
                  if (DAT_544a2344 <= _DAT_544a233c) {
                    _DAT_544a233c = _DAT_544a233c - 1.0;
                  }
                  else {
                    _DAT_544a233c = _DAT_544a233c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2340 <= DAT_544a2344) {
                    DAT_544a2344 = DAT_544a2344 - 1.0;
                  }
                  else {
                    DAT_544a2344 = DAT_544a2344 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a233c <= _DAT_544a2340) {
                    _DAT_544a2340 = _DAT_544a2340 - 1.0;
                  }
                  else {
                    _DAT_544a2340 = _DAT_544a2340 + 1.0;
                  }
                }
              }
              if (_DAT_544a232c != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a2354 - _DAT_544a2358)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a235c - _DAT_544a2358) - (_DAT_544a2354 - _DAT_544a2358)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a235c - _DAT_544a2358));
                if (cVar13 == '\x06') {
                  if (DAT_544a235c <= _DAT_544a2354) {
                    _DAT_544a2354 = _DAT_544a2354 - 1.0;
                  }
                  else {
                    _DAT_544a2354 = _DAT_544a2354 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2358 <= DAT_544a235c) {
                    DAT_544a235c = DAT_544a235c - 1.0;
                  }
                  else {
                    DAT_544a235c = DAT_544a235c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a2354 <= _DAT_544a2358) {
                    _DAT_544a2358 = _DAT_544a2358 - 1.0;
                  }
                  else {
                    _DAT_544a2358 = _DAT_544a2358 + 1.0;
                  }
                }
              }
              _DAT_544a2254 = (double)(DAT_544a22a8[2] + (float)_DAT_54498490);
              _DAT_544a224c =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)_DAT_544a2314 - (float10)_DAT_544a2310) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a2348 =
                     (DAT_544a2344 - _DAT_544a233c) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              _DAT_544a2350 = (float)(((float10)_DAT_544a2340 - (float10)_DAT_544a233c) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a2360 =
                     (DAT_544a235c - _DAT_544a2354) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              _DAT_544a2368 = (float)(((float10)_DAT_544a2358 - (float10)_DAT_544a2354) * fVar24);
              DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a233c * _DAT_544983b0);
              DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2354 * _DAT_544983b0);
              DAT_544a23a4 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
              DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a2348 * _DAT_544983b0);
              DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2360 * _DAT_544983b0);
              _DAT_544a23a8 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
              if ((short)DAT_544a21f4 < 0) {
                _DAT_544a23a8 = _DAT_544a23a8 + -0x10000;
              }
              DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a2350 * _DAT_544983b0);
              dVar9 = _DAT_544a21f4;
              DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2368 * _DAT_544983b0);
              _DAT_544a23b0 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
              if ((short)DAT_544a21f4 < 0) {
                _DAT_544a23b0 = _DAT_544a23b0 + -0x10000;
              }
              _DAT_544a21f4 = dVar9;
              DAT_544a22e4 = pfVar14;
              DAT_544a23ac = _DAT_544a23a8;
              fVar24 = (float10)FUN_544742cb(DAT_544a22a8,pfVar14);
              fVar5 = DAT_544a223c;
              _DAT_544a227c =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a2284 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              DAT_544a2264 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a225c = (int)ROUND((float10)_DAT_544983b4 * fVar24);
              _DAT_544a220c = (double)((float10)_DAT_54498450 + fVar22);
              _DAT_544a2274 = (double)((float10)_DAT_54498450 + fVar21);
              DAT_544a223c = (float)(int)ROUND(_DAT_544983b0 * _DAT_544a2310);
              _DAT_544a2244 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar5 - _DAT_544a2310) * *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a22bc = DAT_544a2264;
              _DAT_544a22b8 = extraout_EDX_01;
              _DAT_544a22c0 = uVar19;
              (*DAT_544a2308)();
              param_4 = DAT_544a2294;
            }
            else {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a2310 = (float)((int)DAT_544a22a8[4] << 8) * _DAT_544983a8;
              _DAT_544a2314 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
              _DAT_544a2298 = (int)pfVar17[4] << 8;
              DAT_544a223c = (float)(int)_DAT_544a2298 * _DAT_544983a8;
              _DAT_544a233c = DAT_544a22a8[6];
              _DAT_544a2340 = pfVar11[6];
              DAT_544a2344 = pfVar17[6];
              _DAT_544a2354 = DAT_544a22a8[7];
              _DAT_544a2358 = pfVar11[7];
              DAT_544a235c = pfVar17[7];
              if (_DAT_544a2328 != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a233c - _DAT_544a2340)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a2344 - _DAT_544a2340) - (_DAT_544a233c - _DAT_544a2340)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a2344 - _DAT_544a2340));
                if (cVar13 == '\x06') {
                  if (DAT_544a2344 <= _DAT_544a233c) {
                    _DAT_544a233c = _DAT_544a233c - 1.0;
                  }
                  else {
                    _DAT_544a233c = _DAT_544a233c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2340 <= DAT_544a2344) {
                    DAT_544a2344 = DAT_544a2344 - 1.0;
                  }
                  else {
                    DAT_544a2344 = DAT_544a2344 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a233c <= _DAT_544a2340) {
                    _DAT_544a2340 = _DAT_544a2340 - 1.0;
                  }
                  else {
                    _DAT_544a2340 = _DAT_544a2340 + 1.0;
                  }
                }
              }
              if (_DAT_544a232c != 0) {
                cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a2354 - _DAT_544a2358)) * '\x02' +
                         (_DAT_544983c8 <=
                         ABS((DAT_544a235c - _DAT_544a2358) - (_DAT_544a2354 - _DAT_544a2358)))) *
                         '\x02' + (_DAT_544983c8 <= ABS(DAT_544a235c - _DAT_544a2358));
                if (cVar13 == '\x06') {
                  if (DAT_544a235c <= _DAT_544a2354) {
                    _DAT_544a2354 = _DAT_544a2354 - 1.0;
                  }
                  else {
                    _DAT_544a2354 = _DAT_544a2354 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a2358 <= DAT_544a235c) {
                    DAT_544a235c = DAT_544a235c - 1.0;
                  }
                  else {
                    DAT_544a235c = DAT_544a235c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a2354 <= _DAT_544a2358) {
                    _DAT_544a2358 = _DAT_544a2358 - 1.0;
                  }
                  else {
                    _DAT_544a2358 = _DAT_544a2358 + 1.0;
                  }
                }
              }
              _DAT_544a238c = DAT_544a22a8[3];
              _DAT_544a2390 = pfVar11[3];
              DAT_544a2394 = pfVar17[3];
              _DAT_544a233c = _DAT_544a238c * _DAT_544a233c;
              _DAT_544a2354 = _DAT_544a238c * _DAT_544a2354;
              _DAT_544a2340 = _DAT_544a2390 * _DAT_544a2340;
              _DAT_544a2358 = _DAT_544a2390 * _DAT_544a2358;
              DAT_544a2344 = DAT_544a2394 * DAT_544a2344;
              DAT_544a235c = DAT_544a2394 * DAT_544a235c;
              _DAT_544a2254 = (double)(DAT_544a22a8[2] + (float)_DAT_54498490);
              _DAT_544a224c =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)_DAT_544a2314 - (float10)_DAT_544a2310) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a2348 =
                     (DAT_544a2344 - _DAT_544a233c) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a2340 - (float10)_DAT_544a233c) * fVar24;
              _DAT_544a2350 = (float)fVar23;
              _DAT_544a2378 = (float)(fVar23 * (float10)_DAT_544983c0);
              if (uVar19 != 1) {
                _DAT_544a2360 =
                     (DAT_544a235c - _DAT_544a2354) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a2358 - (float10)_DAT_544a2354) * fVar24;
              _DAT_544a2368 = (float)fVar23;
              _DAT_544a237c = (float)(fVar23 * (float10)_DAT_544983c0);
              if (uVar19 != 1) {
                _DAT_544a2398 =
                     (DAT_544a2394 - _DAT_544a238c) * *(float *)(&DAT_544984d8 + uVar19 * 4);
              }
              fVar24 = ((float10)_DAT_544a2390 - (float10)_DAT_544a238c) * fVar24;
              _DAT_544a23a0 = (float)fVar24;
              _DAT_544a2380 = (float)(fVar24 * (float10)_DAT_544983c0);
              DAT_544a22e4 = pfVar14;
              fVar24 = (float10)FUN_544742cb(DAT_544a22a8,pfVar14);
              fVar5 = DAT_544a223c;
              _DAT_544a227c =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a2284 =
                   (int)ROUND((float10)_DAT_544983b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544984d8 + uVar19 * 4));
              DAT_544a2264 = (int)ROUND(_DAT_544983b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a225c = (int)ROUND((float10)_DAT_544983b4 * fVar24);
              _DAT_544a220c = (double)((float10)_DAT_54498450 + fVar22);
              _DAT_544a2274 = (double)((float10)_DAT_54498450 + fVar21);
              DAT_544a223c = (float)(int)ROUND(_DAT_544983b0 * _DAT_544a2310);
              _DAT_544a2244 =
                   (int)ROUND(_DAT_544983b0 *
                              (fVar5 - _DAT_544a2310) * *(float *)(&DAT_544984d8 + uVar19 * 4));
              _DAT_544a22bc = DAT_544a2264;
              _DAT_544a22b8 = extraout_EDX_02;
              _DAT_544a22c0 = uVar19;
              (*DAT_544a230c)();
              param_4 = DAT_544a2294;
            }
          }
        }
        else if (pfVar18 == pfVar20) {
          uVar19 = (int)pfVar20 - (int)pfVar14;
          DAT_544a22a8 = pfVar15;
          if (uVar19 != 1) {
            fVar21 = (float10)*pfVar15;
            fVar22 = (float10)*pfVar17;
            if (fVar21 < fVar22) {
              if (uVar19 < 0xc) {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a2310 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
                _DAT_544a2314 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                _DAT_544a2298 = (int)pfVar11[4] << 8;
                DAT_544a223c = (float)(int)_DAT_544a2298 * _DAT_544983a8;
                _DAT_544a233c = pfVar15[6];
                _DAT_544a2340 = pfVar17[6];
                DAT_544a2344 = pfVar11[6];
                _DAT_544a2354 = pfVar15[7];
                _DAT_544a2358 = pfVar17[7];
                DAT_544a235c = pfVar11[7];
                if (_DAT_544a2328 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a233c - _DAT_544a2340)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a2344 - _DAT_544a2340) - (_DAT_544a233c - _DAT_544a2340)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a2344 - _DAT_544a2340));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2344 <= _DAT_544a233c) {
                      _DAT_544a233c = _DAT_544a233c - 1.0;
                    }
                    else {
                      _DAT_544a233c = _DAT_544a233c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2340 <= DAT_544a2344) {
                      DAT_544a2344 = DAT_544a2344 - 1.0;
                    }
                    else {
                      DAT_544a2344 = DAT_544a2344 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a233c <= _DAT_544a2340) {
                      _DAT_544a2340 = _DAT_544a2340 - 1.0;
                    }
                    else {
                      _DAT_544a2340 = _DAT_544a2340 + 1.0;
                    }
                  }
                }
                if (_DAT_544a232c != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a2354 - _DAT_544a2358)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a235c - _DAT_544a2358) - (_DAT_544a2354 - _DAT_544a2358)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a235c - _DAT_544a2358));
                  if (cVar13 == '\x06') {
                    if (DAT_544a235c <= _DAT_544a2354) {
                      _DAT_544a2354 = _DAT_544a2354 - 1.0;
                    }
                    else {
                      _DAT_544a2354 = _DAT_544a2354 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2358 <= DAT_544a235c) {
                      DAT_544a235c = DAT_544a235c - 1.0;
                    }
                    else {
                      DAT_544a235c = DAT_544a235c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2354 <= _DAT_544a2358) {
                      _DAT_544a2358 = _DAT_544a2358 - 1.0;
                    }
                    else {
                      _DAT_544a2358 = _DAT_544a2358 + 1.0;
                    }
                  }
                }
                DAT_544a22d0 = (int)ROUND(_DAT_544983b4 * pfVar11[2]);
                _DAT_544a2254 = (double)(pfVar15[2] + (float)_DAT_54498490);
                _DAT_544a224c =
                     (int)ROUND((float10)_DAT_544983b0 *
                                ((float10)_DAT_544a2314 - (float10)_DAT_544a2310) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a2348 =
                       (_DAT_544a233c - DAT_544a2344) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                _DAT_544a2350 = (float)(((float10)_DAT_544a2340 - (float10)_DAT_544a233c) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a2360 =
                       (_DAT_544a2354 - DAT_544a235c) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                _DAT_544a2368 = (float)(((float10)_DAT_544a2358 - (float10)_DAT_544a2354) * fVar24);
                _DAT_544a233c = DAT_544a2344;
                _DAT_544a2354 = DAT_544a235c;
                DAT_544a21f4 = (float *)(int)ROUND(DAT_544a2344 * _DAT_544983b0);
                DAT_544a21fc = (float *)(int)ROUND(DAT_544a235c * _DAT_544983b0);
                DAT_544a23a4 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a2348 * _DAT_544983b0);
                DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2360 * _DAT_544983b0);
                _DAT_544a23a8 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  _DAT_544a23a8 = _DAT_544a23a8 + -0x10000;
                }
                DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a2350 * _DAT_544983b0);
                dVar9 = _DAT_544a21f4;
                DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2368 * _DAT_544983b0);
                _DAT_544a23b0 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  _DAT_544a23b0 = _DAT_544a23b0 + -0x10000;
                }
                _DAT_544a21f4 = dVar9;
                DAT_544a22e4 = pfVar14;
                DAT_544a23ac = _DAT_544a23a8;
                fVar24 = (float10)FUN_544742cb(pfVar15,pfVar14);
                fVar5 = DAT_544a223c;
                fVar23 = (float10)*pfVar11;
                _DAT_544a226c = (double)((float10)_DAT_54498450 + fVar23);
                _DAT_544a227c =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                _DAT_544a2284 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                DAT_544a2264 = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar11[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a225c = (int)ROUND((float10)_DAT_544983b4 * fVar24);
                _DAT_544a220c = (double)((float10)_DAT_54498450 + fVar22);
                _DAT_544a2274 = (double)((float10)_DAT_54498450 + fVar21);
                DAT_544a223c = (float)(int)ROUND(_DAT_544983b0 * DAT_544a223c);
                _DAT_544a2244 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a2310 - fVar5) * *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a22bc = DAT_544a2264;
                _DAT_544a22b8 = extraout_EDX;
                _DAT_544a22c0 = uVar19;
                (*DAT_544a2308)();
                param_4 = DAT_544a2294;
              }
              else {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a2310 = (float)((int)pfVar15[4] << 8) * _DAT_544983a8;
                _DAT_544a2314 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                _DAT_544a2298 = (int)pfVar11[4] << 8;
                DAT_544a223c = (float)(int)_DAT_544a2298 * _DAT_544983a8;
                _DAT_544a233c = pfVar15[6];
                _DAT_544a2340 = pfVar17[6];
                DAT_544a2344 = pfVar11[6];
                _DAT_544a2354 = pfVar15[7];
                _DAT_544a2358 = pfVar17[7];
                DAT_544a235c = pfVar11[7];
                if (_DAT_544a2328 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a233c - _DAT_544a2340)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a2344 - _DAT_544a2340) - (_DAT_544a233c - _DAT_544a2340)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a2344 - _DAT_544a2340));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2344 <= _DAT_544a233c) {
                      _DAT_544a233c = _DAT_544a233c - 1.0;
                    }
                    else {
                      _DAT_544a233c = _DAT_544a233c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2340 <= DAT_544a2344) {
                      DAT_544a2344 = DAT_544a2344 - 1.0;
                    }
                    else {
                      DAT_544a2344 = DAT_544a2344 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a233c <= _DAT_544a2340) {
                      _DAT_544a2340 = _DAT_544a2340 - 1.0;
                    }
                    else {
                      _DAT_544a2340 = _DAT_544a2340 + 1.0;
                    }
                  }
                }
                if (_DAT_544a232c != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a2354 - _DAT_544a2358)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a235c - _DAT_544a2358) - (_DAT_544a2354 - _DAT_544a2358)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a235c - _DAT_544a2358));
                  if (cVar13 == '\x06') {
                    if (DAT_544a235c <= _DAT_544a2354) {
                      _DAT_544a2354 = _DAT_544a2354 - 1.0;
                    }
                    else {
                      _DAT_544a2354 = _DAT_544a2354 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2358 <= DAT_544a235c) {
                      DAT_544a235c = DAT_544a235c - 1.0;
                    }
                    else {
                      DAT_544a235c = DAT_544a235c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2354 <= _DAT_544a2358) {
                      _DAT_544a2358 = _DAT_544a2358 - 1.0;
                    }
                    else {
                      _DAT_544a2358 = _DAT_544a2358 + 1.0;
                    }
                  }
                }
                fVar5 = pfVar15[3];
                _DAT_544a2390 = pfVar17[3];
                _DAT_544a238c = pfVar11[3];
                fVar2 = fVar5 * _DAT_544a233c;
                fVar3 = fVar5 * _DAT_544a2354;
                _DAT_544a2340 = _DAT_544a2390 * _DAT_544a2340;
                _DAT_544a2358 = _DAT_544a2390 * _DAT_544a2358;
                _DAT_544a233c = _DAT_544a238c * DAT_544a2344;
                _DAT_544a2354 = _DAT_544a238c * DAT_544a235c;
                DAT_544a22d0 = (int)ROUND(_DAT_544983b4 * pfVar11[2]);
                _DAT_544a2254 = (double)(pfVar15[2] + (float)_DAT_54498490);
                _DAT_544a224c =
                     (int)ROUND((float10)_DAT_544983b0 *
                                ((float10)_DAT_544a2314 - (float10)_DAT_544a2310) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a2348 = (fVar2 - _DAT_544a233c) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a2340 - (float10)fVar2) * fVar24;
                _DAT_544a2350 = (float)fVar23;
                _DAT_544a2378 = (float)(fVar23 * (float10)_DAT_544983c0);
                if (uVar19 != 1) {
                  _DAT_544a2360 = (fVar3 - _DAT_544a2354) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a2358 - (float10)fVar3) * fVar24;
                _DAT_544a2368 = (float)fVar23;
                _DAT_544a237c = (float)(fVar23 * (float10)_DAT_544983c0);
                if (uVar19 != 1) {
                  _DAT_544a2398 = (fVar5 - _DAT_544a238c) * *(float *)(&DAT_544984d8 + uVar19 * 4);
                }
                fVar24 = ((float10)_DAT_544a2390 - (float10)fVar5) * fVar24;
                _DAT_544a23a0 = (float)fVar24;
                _DAT_544a2380 = (float)(fVar24 * (float10)_DAT_544983c0);
                DAT_544a22e4 = pfVar14;
                DAT_544a2344 = _DAT_544a233c;
                DAT_544a235c = _DAT_544a2354;
                DAT_544a2394 = _DAT_544a238c;
                fVar24 = (float10)FUN_544742cb(pfVar15,pfVar14);
                fVar5 = DAT_544a223c;
                fVar23 = (float10)*pfVar11;
                _DAT_544a226c = (double)((float10)_DAT_54498450 + fVar23);
                _DAT_544a227c =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                _DAT_544a2284 =
                     (int)ROUND((float10)_DAT_544983b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544984d8 + uVar19 * 4))
                ;
                DAT_544a2264 = (int)ROUND(_DAT_544983b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar11[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a225c = (int)ROUND((float10)_DAT_544983b4 * fVar24);
                _DAT_544a220c = (double)((float10)_DAT_54498450 + fVar22);
                _DAT_544a2274 = (double)((float10)_DAT_54498450 + fVar21);
                DAT_544a223c = (float)(int)ROUND(_DAT_544983b0 * DAT_544a223c);
                _DAT_544a2244 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a2310 - fVar5) * *(float *)(&DAT_544984d8 + uVar19 * 4));
                _DAT_544a22bc = DAT_544a2264;
                _DAT_544a22b8 = extraout_EDX_00;
                _DAT_544a22c0 = uVar19;
                (*DAT_544a230c)();
                param_4 = DAT_544a2294;
              }
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            uVar19 = (int)pfVar20 - (int)pfVar14;
            DAT_544a22a8 = pfVar15;
            goto LAB_54474f5e;
          }
          DAT_544a22e0 = pfVar14;
          DAT_544a22e4 = pfVar11;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar5 = *pfVar11;
            fVar2 = *pfVar17;
            fVar3 = *pfVar15;
            DAT_544a22f8 = (int)pfVar18 - (int)pfVar14;
            DAT_544a22f0 = (int)pfVar20 - (int)pfVar14;
            DAT_544a22f4 = DAT_544a22f8 - DAT_544a22f0;
            fVar6 = (float)DAT_544a22f8 * (fVar2 - fVar5) - (float)DAT_544a22f0 * (fVar3 - fVar5);
            if (0.0 <= fVar6) {
              _DAT_544a226c = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a220c = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a2274 = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar6) || (0x18 < DAT_544a22f8)) {
                _DAT_544a22fc = (float)DAT_544a22f0 * (1.0 / fVar6);
                _DAT_544a2300 = (float)DAT_544a22f8 * (1.0 / fVar6);
                _DAT_544a2314 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
                _DAT_544a2298 = (int)pfVar15[4] << 8;
                _DAT_544a2310 = (float)(int)_DAT_544a2298 * _DAT_544983a8;
                _DAT_544a233c = pfVar15[6];
                _DAT_544a2340 = pfVar17[6];
                DAT_544a2344 = pfVar11[6];
                _DAT_544a2354 = pfVar15[7];
                _DAT_544a2358 = pfVar17[7];
                DAT_544a235c = pfVar11[7];
                if (_DAT_544a2328 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a233c - _DAT_544a2340)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a2344 - _DAT_544a2340) - (_DAT_544a233c - _DAT_544a2340)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a2344 - _DAT_544a2340));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2344 <= _DAT_544a233c) {
                      _DAT_544a233c = _DAT_544a233c - 1.0;
                    }
                    else {
                      _DAT_544a233c = _DAT_544a233c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2340 <= DAT_544a2344) {
                      DAT_544a2344 = DAT_544a2344 - 1.0;
                    }
                    else {
                      DAT_544a2344 = DAT_544a2344 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a233c <= _DAT_544a2340) {
                      _DAT_544a2340 = _DAT_544a2340 - 1.0;
                    }
                    else {
                      _DAT_544a2340 = _DAT_544a2340 + 1.0;
                    }
                  }
                }
                if (_DAT_544a232c != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a2354 - _DAT_544a2358)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a235c - _DAT_544a2358) - (_DAT_544a2354 - _DAT_544a2358)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a235c - _DAT_544a2358));
                  if (cVar13 == '\x06') {
                    if (DAT_544a235c <= _DAT_544a2354) {
                      _DAT_544a2354 = _DAT_544a2354 - 1.0;
                    }
                    else {
                      _DAT_544a2354 = _DAT_544a2354 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2358 <= DAT_544a235c) {
                      DAT_544a235c = DAT_544a235c - 1.0;
                    }
                    else {
                      DAT_544a235c = DAT_544a235c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2354 <= _DAT_544a2358) {
                      _DAT_544a2358 = _DAT_544a2358 - 1.0;
                    }
                    else {
                      _DAT_544a2358 = _DAT_544a2358 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar15[3];
                _DAT_544a2390 = pfVar17[3];
                _DAT_544a238c = pfVar11[3];
                _DAT_544a2348 = fVar4 * _DAT_544a233c;
                _DAT_544a2360 = fVar4 * _DAT_544a2354;
                _DAT_544a2340 = _DAT_544a2390 * _DAT_544a2340;
                _DAT_544a2358 = _DAT_544a2390 * _DAT_544a2358;
                _DAT_544a233c = _DAT_544a238c * DAT_544a2344;
                _DAT_544a2354 = _DAT_544a238c * DAT_544a235c;
                _DAT_544a2348 = _DAT_544a2348 - _DAT_544a233c;
                _DAT_544a2350 =
                     (_DAT_544a2340 - _DAT_544a233c) * _DAT_544a2300 - _DAT_544a2348 * _DAT_544a22fc
                ;
                _DAT_544a2378 = _DAT_544a2350 * _DAT_544983c0;
                _DAT_544a2348 = _DAT_544a2348 * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4);
                _DAT_544a2360 = _DAT_544a2360 - _DAT_544a2354;
                _DAT_544a2368 =
                     (_DAT_544a2358 - _DAT_544a2354) * _DAT_544a2300 - _DAT_544a2360 * _DAT_544a22fc
                ;
                _DAT_544a237c = _DAT_544a2368 * _DAT_544983c0;
                _DAT_544a2360 = _DAT_544a2360 * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4);
                _DAT_544a23a0 =
                     (_DAT_544a2390 - _DAT_544a238c) * _DAT_544a2300 -
                     (fVar4 - _DAT_544a238c) * _DAT_544a22fc;
                _DAT_544a2380 = _DAT_544a23a0 * _DAT_544983c0;
                _DAT_544a2398 =
                     (fVar4 - _DAT_544a238c) * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4);
                fVar4 = pfVar11[2];
                DAT_544a2254 = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
                DAT_544a22d0 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a225c =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a2300 - fVar7 * _DAT_544a22fc));
                _DAT_544a224c =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a2314 - fVar6) * _DAT_544a2300 -
                                (_DAT_544a2310 - fVar6) * _DAT_544a22fc));
                _DAT_544a227c =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4));
                DAT_544a2264 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4));
                _DAT_544a2244 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a2310 - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4));
                _DAT_544a223c = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a2284 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a22f0 * 4));
                DAT_544a228c = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a22f4 * 4));
                DAT_544a2344 = _DAT_544a233c;
                DAT_544a234c = _DAT_544a2348;
                DAT_544a235c = _DAT_544a2354;
                DAT_544a2364 = _DAT_544a2360;
                DAT_544a2394 = _DAT_544a238c;
                DAT_544a239c = _DAT_544a2398;
                FUN_544742cb(pfVar15,pfVar14);
                _DAT_544a22bc = DAT_544a2264;
                _DAT_544a233c = _DAT_544a233c + _DAT_544a2348;
                _DAT_544a2354 = _DAT_544a2354 + _DAT_544a2360;
                _DAT_544a238c = _DAT_544a238c + _DAT_544a2398;
                _DAT_544a223c = (double)CONCAT44(DAT_544a223c_4,(int)DAT_544a223c + _DAT_544a2244);
                _DAT_544a2374 = _DAT_544a2374 + 1;
                _DAT_544a22c0 = DAT_544a22f0 + -1;
                _DAT_544a22b8 = extraout_EDX_04;
                if (_DAT_544a22c0 != 0) {
                  (*DAT_544a230c)();
                  _DAT_544a233c = _DAT_544a233c + _DAT_544a2348;
                  _DAT_544a2354 = _DAT_544a2354 + _DAT_544a2360;
                  _DAT_544a238c = _DAT_544a238c + _DAT_544a2398;
                  _DAT_544a223c = (double)CONCAT44(DAT_544a223c_4,(int)DAT_544a223c + _DAT_544a2244)
                  ;
                  _DAT_544a2374 = _DAT_544a2374 + 1;
                }
                _DAT_544a2348 = DAT_544a234c;
                _DAT_544a2360 = DAT_544a2364;
                _DAT_544a2398 = DAT_544a239c;
                _DAT_544a2284 = DAT_544a228c;
                _DAT_544a22c0 = DAT_544a22f4;
                (*DAT_544a230c)();
                param_4 = DAT_544a2294;
              }
              else {
                _DAT_544a22fc = (float)DAT_544a22f0 * (1.0 / fVar6);
                _DAT_544a2300 = (float)DAT_544a22f8 * (1.0 / fVar6);
                _DAT_544a2314 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
                _DAT_544a2298 = (int)pfVar15[4] << 8;
                _DAT_544a2310 = (float)(int)_DAT_544a2298 * _DAT_544983a8;
                _DAT_544a233c = pfVar15[6];
                _DAT_544a2340 = pfVar17[6];
                DAT_544a2344 = pfVar11[6];
                _DAT_544a2354 = pfVar15[7];
                _DAT_544a2358 = pfVar17[7];
                DAT_544a235c = pfVar11[7];
                if (_DAT_544a2328 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a233c - _DAT_544a2340)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a2344 - _DAT_544a2340) - (_DAT_544a233c - _DAT_544a2340)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a2344 - _DAT_544a2340));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2344 <= _DAT_544a233c) {
                      _DAT_544a233c = _DAT_544a233c - 1.0;
                    }
                    else {
                      _DAT_544a233c = _DAT_544a233c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2340 <= DAT_544a2344) {
                      DAT_544a2344 = DAT_544a2344 - 1.0;
                    }
                    else {
                      DAT_544a2344 = DAT_544a2344 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a233c <= _DAT_544a2340) {
                      _DAT_544a2340 = _DAT_544a2340 - 1.0;
                    }
                    else {
                      _DAT_544a2340 = _DAT_544a2340 + 1.0;
                    }
                  }
                }
                if (_DAT_544a232c != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a2354 - _DAT_544a2358)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a235c - _DAT_544a2358) - (_DAT_544a2354 - _DAT_544a2358)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a235c - _DAT_544a2358));
                  if (cVar13 == '\x06') {
                    if (DAT_544a235c <= _DAT_544a2354) {
                      _DAT_544a2354 = _DAT_544a2354 - 1.0;
                    }
                    else {
                      _DAT_544a2354 = _DAT_544a2354 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2358 <= DAT_544a235c) {
                      DAT_544a235c = DAT_544a235c - 1.0;
                    }
                    else {
                      DAT_544a235c = DAT_544a235c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2354 <= _DAT_544a2358) {
                      _DAT_544a2358 = _DAT_544a2358 - 1.0;
                    }
                    else {
                      _DAT_544a2358 = _DAT_544a2358 + 1.0;
                    }
                  }
                }
                _DAT_544a2350 =
                     (_DAT_544a2340 - DAT_544a2344) * _DAT_544a2300 -
                     (_DAT_544a233c - DAT_544a2344) * _DAT_544a22fc;
                _DAT_544a2348 =
                     (_DAT_544a233c - DAT_544a2344) * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4);
                _DAT_544a2368 =
                     (_DAT_544a2358 - DAT_544a235c) * _DAT_544a2300 -
                     (_DAT_544a2354 - DAT_544a235c) * _DAT_544a22fc;
                _DAT_544a2360 =
                     (_DAT_544a2354 - DAT_544a235c) * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4);
                _DAT_544a23a0 =
                     (_DAT_544a2390 - DAT_544a2394) * _DAT_544a2300 -
                     (_DAT_544a238c - DAT_544a2394) * _DAT_544a22fc;
                _DAT_544a2398 =
                     (_DAT_544a238c - DAT_544a2394) * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4);
                _DAT_544a233c = DAT_544a2344;
                _DAT_544a2354 = DAT_544a235c;
                _DAT_544a238c = DAT_544a2394;
                DAT_544a21f4 = (float *)(int)ROUND(DAT_544a2344 * _DAT_544983b0);
                DAT_544a21fc = (float *)(int)ROUND(DAT_544a235c * _DAT_544983b0);
                DAT_544a23a4 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a2348 * _DAT_544983b0);
                DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2360 * _DAT_544983b0);
                _DAT_544a23a8 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  _DAT_544a23a8 = _DAT_544a23a8 + -0x10000;
                }
                DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a2350 * _DAT_544983b0);
                dVar9 = _DAT_544a21f4;
                DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2368 * _DAT_544983b0);
                _DAT_544a23b0 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  _DAT_544a23b0 = _DAT_544a23b0 + -0x10000;
                }
                fVar4 = pfVar11[2];
                DAT_544a2254 = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
                DAT_544a22d0 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a225c =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a2300 - fVar7 * _DAT_544a22fc));
                _DAT_544a224c =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a2314 - fVar6) * _DAT_544a2300 -
                                (_DAT_544a2310 - fVar6) * _DAT_544a22fc));
                _DAT_544a227c =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4));
                DAT_544a2264 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4));
                _DAT_544a2244 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a2310 - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4));
                _DAT_544a223c = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a2284 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a22f0 * 4));
                DAT_544a228c = (int)ROUND(_DAT_544983b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544984d8 + DAT_544a22f4 * 4));
                _DAT_544a21f4 = dVar9;
                DAT_544a234c = _DAT_544a2348;
                DAT_544a2364 = _DAT_544a2360;
                DAT_544a239c = _DAT_544a2398;
                DAT_544a23ac = _DAT_544a23a8;
                FUN_544742cb(pfVar15,pfVar14);
                _DAT_544a22bc = DAT_544a2264;
                DAT_544a23a4 = DAT_544a23a4 + _DAT_544a23a8;
                _DAT_544a223c = (double)CONCAT44(DAT_544a223c_4,(int)DAT_544a223c + _DAT_544a2244);
                _DAT_544a2374 = _DAT_544a2374 + 1;
                _DAT_544a22c0 = DAT_544a22f0 + -1;
                _DAT_544a22b8 = extraout_EDX_03;
                if (_DAT_544a22c0 != 0) {
                  (*DAT_544a2308)();
                  DAT_544a23a4 = DAT_544a23a4 + _DAT_544a23a8;
                  _DAT_544a223c = (double)CONCAT44(DAT_544a223c_4,(int)DAT_544a223c + _DAT_544a2244)
                  ;
                  _DAT_544a2374 = _DAT_544a2374 + 1;
                }
                _DAT_544a23a8 = DAT_544a23ac;
                _DAT_544a2284 = DAT_544a228c;
                _DAT_544a22c0 = DAT_544a22f4;
                (*DAT_544a2308)();
                param_4 = DAT_544a2294;
              }
            }
          }
          else {
            fVar5 = *pfVar11;
            fVar2 = *pfVar17;
            fVar3 = *pfVar15;
            DAT_544a22f8 = (int)pfVar18 - (int)pfVar14;
            DAT_544a22f0 = (int)pfVar20 - (int)pfVar14;
            uVar19 = DAT_544a22f8 - DAT_544a22f0;
            fVar6 = (float)DAT_544a22f8 * (fVar2 - fVar5) - (float)DAT_544a22f0 * (fVar3 - fVar5);
            DAT_544a22f4 = uVar19;
            if (0.0 <= fVar6) {
              _DAT_544a226c = (double)(fVar5 + (float)_DAT_54498450);
              _DAT_544a220c = (double)(fVar2 + (float)_DAT_54498450);
              _DAT_544a2274 = (double)(fVar3 + (float)_DAT_54498450);
              if ((_DAT_544983cc <= fVar6) || (0x18 < DAT_544a22f0)) {
                _DAT_544a22fc = (float)DAT_544a22f0 * (1.0 / fVar6);
                _DAT_544a2300 = (float)DAT_544a22f8 * (1.0 / fVar6);
                _DAT_544a2314 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
                _DAT_544a2298 = (int)pfVar15[4] << 8;
                _DAT_544a2310 = (float)(int)_DAT_544a2298 * _DAT_544983a8;
                _DAT_544a233c = pfVar15[6];
                _DAT_544a2340 = pfVar17[6];
                DAT_544a2344 = pfVar11[6];
                _DAT_544a2354 = pfVar15[7];
                _DAT_544a2358 = pfVar17[7];
                DAT_544a235c = pfVar11[7];
                if (_DAT_544a2328 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a233c - _DAT_544a2340)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a2344 - _DAT_544a2340) - (_DAT_544a233c - _DAT_544a2340)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a2344 - _DAT_544a2340));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2344 <= _DAT_544a233c) {
                      _DAT_544a233c = _DAT_544a233c - 1.0;
                    }
                    else {
                      _DAT_544a233c = _DAT_544a233c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2340 <= DAT_544a2344) {
                      DAT_544a2344 = DAT_544a2344 - 1.0;
                    }
                    else {
                      DAT_544a2344 = DAT_544a2344 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a233c <= _DAT_544a2340) {
                      _DAT_544a2340 = _DAT_544a2340 - 1.0;
                    }
                    else {
                      _DAT_544a2340 = _DAT_544a2340 + 1.0;
                    }
                  }
                }
                if (_DAT_544a232c != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a2354 - _DAT_544a2358)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a235c - _DAT_544a2358) - (_DAT_544a2354 - _DAT_544a2358)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a235c - _DAT_544a2358));
                  if (cVar13 == '\x06') {
                    if (DAT_544a235c <= _DAT_544a2354) {
                      _DAT_544a2354 = _DAT_544a2354 - 1.0;
                    }
                    else {
                      _DAT_544a2354 = _DAT_544a2354 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2358 <= DAT_544a235c) {
                      DAT_544a235c = DAT_544a235c - 1.0;
                    }
                    else {
                      DAT_544a235c = DAT_544a235c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2354 <= _DAT_544a2358) {
                      _DAT_544a2358 = _DAT_544a2358 - 1.0;
                    }
                    else {
                      _DAT_544a2358 = _DAT_544a2358 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar15[3];
                _DAT_544a2390 = pfVar17[3];
                _DAT_544a238c = pfVar11[3];
                fVar7 = fVar4 * _DAT_544a233c;
                fVar8 = fVar4 * _DAT_544a2354;
                _DAT_544a2340 = _DAT_544a2390 * _DAT_544a2340;
                _DAT_544a2358 = _DAT_544a2390 * _DAT_544a2358;
                _DAT_544a233c = _DAT_544a238c * DAT_544a2344;
                _DAT_544a2354 = _DAT_544a238c * DAT_544a235c;
                _DAT_544a2348 = fVar7 - _DAT_544a233c;
                _DAT_544a2350 =
                     (_DAT_544a2340 - _DAT_544a233c) * _DAT_544a2300 - _DAT_544a2348 * _DAT_544a22fc
                ;
                _DAT_544a2378 = _DAT_544a2350 * _DAT_544983c0;
                DAT_544a234c = (_DAT_544a2340 - fVar7) * *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a2348 = _DAT_544a2348 * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4);
                _DAT_544a2360 = fVar8 - _DAT_544a2354;
                _DAT_544a2368 =
                     (_DAT_544a2358 - _DAT_544a2354) * _DAT_544a2300 - _DAT_544a2360 * _DAT_544a22fc
                ;
                _DAT_544a237c = _DAT_544a2368 * _DAT_544983c0;
                DAT_544a2364 = (_DAT_544a2358 - fVar8) * *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a2360 = _DAT_544a2360 * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4);
                _DAT_544a23a0 =
                     (_DAT_544a2390 - _DAT_544a238c) * _DAT_544a2300 -
                     (fVar4 - _DAT_544a238c) * _DAT_544a22fc;
                _DAT_544a2380 = _DAT_544a23a0 * _DAT_544983c0;
                DAT_544a239c = (_DAT_544a2390 - fVar4) * *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a2398 =
                     (fVar4 - _DAT_544a238c) * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4);
                fVar4 = pfVar11[2];
                DAT_544a2254 = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
                DAT_544a22d0 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a225c =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a2300 - fVar7 * _DAT_544a22fc));
                _DAT_544a224c =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a2314 - fVar6) * _DAT_544a2300 -
                                (_DAT_544a2310 - fVar6) * _DAT_544a22fc));
                _DAT_544a227c =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4));
                DAT_544a2264 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4));
                _DAT_544a2244 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a2310 - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4));
                _DAT_544a223c = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a2284 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a22f0 * 4));
                DAT_544a22f4 = -uVar19;
                DAT_544a22dc = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar19 * -4))
                ;
                DAT_544a22d8 = (int)ROUND(_DAT_544983b4 *
                                          (pfVar17[2] - pfVar15[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                DAT_544a2318 = (int)ROUND(_DAT_544983b0 *
                                          (_DAT_544a2314 - _DAT_544a2310) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                DAT_544a2344 = _DAT_544a233c;
                DAT_544a235c = _DAT_544a2354;
                DAT_544a2394 = _DAT_544a238c;
                FUN_544742cb(pfVar15,pfVar14);
                _DAT_544a22bc = DAT_544a2264;
                _DAT_544a233c = _DAT_544a233c + _DAT_544a2348;
                _DAT_544a2354 = _DAT_544a2354 + _DAT_544a2360;
                _DAT_544a238c = _DAT_544a238c + _DAT_544a2398;
                _DAT_544a223c = (double)CONCAT44(DAT_544a223c_4,(int)DAT_544a223c + _DAT_544a2244);
                _DAT_544a2374 = _DAT_544a2374 + 1;
                _DAT_544a22c0 = DAT_544a22f8 + -1;
                _DAT_544a22b8 = extraout_EDX_06;
                if (_DAT_544a22c0 != 0) {
                  (*DAT_544a230c)();
                  _DAT_544a233c = _DAT_544a233c + _DAT_544a2348;
                  _DAT_544a2354 = _DAT_544a2354 + _DAT_544a2360;
                  _DAT_544a238c = _DAT_544a238c + _DAT_544a2398;
                  _DAT_544a223c = (double)CONCAT44(DAT_544a223c_4,(int)DAT_544a223c + _DAT_544a2244)
                  ;
                  _DAT_544a2374 = _DAT_544a2374 + 1;
                }
                _DAT_544a2348 = DAT_544a234c;
                _DAT_544a2360 = DAT_544a2364;
                _DAT_544a2398 = DAT_544a239c;
                _DAT_544a2244 = DAT_544a2318;
                _DAT_544a227c = DAT_544a22dc;
                _DAT_544a22bc = DAT_544a22d8;
                _DAT_544a22c0 = DAT_544a22f4;
                (*DAT_544a230c)();
                param_4 = DAT_544a2294;
              }
              else {
                _DAT_544a22fc = (float)DAT_544a22f0 * (1.0 / fVar6);
                _DAT_544a2300 = (float)DAT_544a22f8 * (1.0 / fVar6);
                _DAT_544a2314 = (float)((int)pfVar17[4] << 8) * _DAT_544983a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544983a8;
                _DAT_544a2298 = (int)pfVar15[4] << 8;
                _DAT_544a2310 = (float)(int)_DAT_544a2298 * _DAT_544983a8;
                _DAT_544a233c = pfVar15[6];
                _DAT_544a2340 = pfVar17[6];
                DAT_544a2344 = pfVar11[6];
                _DAT_544a2354 = pfVar15[7];
                _DAT_544a2358 = pfVar17[7];
                DAT_544a235c = pfVar11[7];
                if (_DAT_544a2328 != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a233c - _DAT_544a2340)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a2344 - _DAT_544a2340) - (_DAT_544a233c - _DAT_544a2340)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a2344 - _DAT_544a2340));
                  if (cVar13 == '\x06') {
                    if (DAT_544a2344 <= _DAT_544a233c) {
                      _DAT_544a233c = _DAT_544a233c - 1.0;
                    }
                    else {
                      _DAT_544a233c = _DAT_544a233c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2340 <= DAT_544a2344) {
                      DAT_544a2344 = DAT_544a2344 - 1.0;
                    }
                    else {
                      DAT_544a2344 = DAT_544a2344 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a233c <= _DAT_544a2340) {
                      _DAT_544a2340 = _DAT_544a2340 - 1.0;
                    }
                    else {
                      _DAT_544a2340 = _DAT_544a2340 + 1.0;
                    }
                  }
                }
                if (_DAT_544a232c != 0) {
                  cVar13 = ((_DAT_544983c8 <= ABS(_DAT_544a2354 - _DAT_544a2358)) * '\x02' +
                           (_DAT_544983c8 <=
                           ABS((DAT_544a235c - _DAT_544a2358) - (_DAT_544a2354 - _DAT_544a2358)))) *
                           '\x02' + (_DAT_544983c8 <= ABS(DAT_544a235c - _DAT_544a2358));
                  if (cVar13 == '\x06') {
                    if (DAT_544a235c <= _DAT_544a2354) {
                      _DAT_544a2354 = _DAT_544a2354 - 1.0;
                    }
                    else {
                      _DAT_544a2354 = _DAT_544a2354 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a2358 <= DAT_544a235c) {
                      DAT_544a235c = DAT_544a235c - 1.0;
                    }
                    else {
                      DAT_544a235c = DAT_544a235c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a2354 <= _DAT_544a2358) {
                      _DAT_544a2358 = _DAT_544a2358 - 1.0;
                    }
                    else {
                      _DAT_544a2358 = _DAT_544a2358 + 1.0;
                    }
                  }
                }
                _DAT_544a2350 =
                     (_DAT_544a2340 - DAT_544a2344) * _DAT_544a2300 -
                     (_DAT_544a233c - DAT_544a2344) * _DAT_544a22fc;
                DAT_544a234c = (_DAT_544a2340 - _DAT_544a233c) *
                               *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a2348 =
                     (_DAT_544a233c - DAT_544a2344) * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4);
                _DAT_544a2368 =
                     (_DAT_544a2358 - DAT_544a235c) * _DAT_544a2300 -
                     (_DAT_544a2354 - DAT_544a235c) * _DAT_544a22fc;
                DAT_544a2364 = (_DAT_544a2358 - _DAT_544a2354) *
                               *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a2360 =
                     (_DAT_544a2354 - DAT_544a235c) * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4);
                _DAT_544a23a0 =
                     (_DAT_544a2390 - DAT_544a2394) * _DAT_544a2300 -
                     (_DAT_544a238c - DAT_544a2394) * _DAT_544a22fc;
                DAT_544a239c = (_DAT_544a2390 - _DAT_544a238c) *
                               *(float *)(&DAT_544984d8 + uVar19 * -4);
                _DAT_544a2398 =
                     (_DAT_544a238c - DAT_544a2394) * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4);
                _DAT_544a233c = DAT_544a2344;
                _DAT_544a2354 = DAT_544a235c;
                _DAT_544a238c = DAT_544a2394;
                DAT_544a21f4 = (float *)(int)ROUND(DAT_544a2344 * _DAT_544983b0);
                DAT_544a21fc = (float *)(int)ROUND(DAT_544a235c * _DAT_544983b0);
                DAT_544a23a4 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a2348 * _DAT_544983b0);
                DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2360 * _DAT_544983b0);
                _DAT_544a23a8 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  _DAT_544a23a8 = _DAT_544a23a8 + -0x10000;
                }
                DAT_544a21f4 = (float *)(int)ROUND(DAT_544a234c * _DAT_544983b0);
                DAT_544a21fc = (float *)(int)ROUND(DAT_544a2364 * _DAT_544983b0);
                DAT_544a23ac = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  DAT_544a23ac = DAT_544a23ac + -0x10000;
                }
                DAT_544a21f4 = (float *)(int)ROUND(_DAT_544a2350 * _DAT_544983b0);
                dVar9 = _DAT_544a21f4;
                DAT_544a21fc = (float *)(int)ROUND(_DAT_544a2368 * _DAT_544983b0);
                _DAT_544a23b0 = CONCAT22((short)DAT_544a21fc,(short)DAT_544a21f4);
                if ((short)DAT_544a21f4 < 0) {
                  _DAT_544a23b0 = _DAT_544a23b0 + -0x10000;
                }
                fVar4 = pfVar11[2];
                DAT_544a2254 = (int)ROUND(_DAT_544983b4 * pfVar15[2]);
                DAT_544a22d0 = (int)ROUND(_DAT_544983b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a225c =
                     (int)ROUND(_DAT_544983b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a2300 - fVar7 * _DAT_544a22fc));
                _DAT_544a224c =
                     (int)ROUND(_DAT_544983b0 *
                                ((_DAT_544a2314 - fVar6) * _DAT_544a2300 -
                                (_DAT_544a2310 - fVar6) * _DAT_544a22fc));
                _DAT_544a227c =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4));
                DAT_544a2264 = (int)ROUND(_DAT_544983b4 *
                                          fVar7 * *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4));
                _DAT_544a2244 =
                     (int)ROUND(_DAT_544983b0 *
                                (_DAT_544a2310 - fVar6) *
                                *(float *)(&DAT_544984d8 + DAT_544a22f8 * 4));
                _DAT_544a223c = (double)(fVar6 + (float)_DAT_54498450);
                _DAT_544a2284 =
                     (int)ROUND(_DAT_544983b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544984d8 + DAT_544a22f0 * 4));
                DAT_544a22f4 = -uVar19;
                DAT_544a22dc = (int)ROUND(_DAT_544983b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544984d8 + uVar19 * -4))
                ;
                DAT_544a22d8 = (int)ROUND(_DAT_544983b4 *
                                          (pfVar17[2] - pfVar15[2]) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                DAT_544a2318 = (int)ROUND(_DAT_544983b0 *
                                          (_DAT_544a2314 - _DAT_544a2310) *
                                          *(float *)(&DAT_544984d8 + uVar19 * -4));
                _DAT_544a21f4 = dVar9;
                FUN_544742cb(pfVar15,pfVar14);
                _DAT_544a22bc = DAT_544a2264;
                DAT_544a23a4 = DAT_544a23a4 + _DAT_544a23a8;
                _DAT_544a223c = (double)CONCAT44(DAT_544a223c_4,(int)DAT_544a223c + _DAT_544a2244);
                _DAT_544a2374 = _DAT_544a2374 + 1;
                _DAT_544a22c0 = DAT_544a22f8 + -1;
                _DAT_544a22b8 = extraout_EDX_05;
                if (_DAT_544a22c0 != 0) {
                  (*DAT_544a2308)();
                  DAT_544a23a4 = DAT_544a23a4 + _DAT_544a23a8;
                  _DAT_544a223c = (double)CONCAT44(DAT_544a223c_4,(int)DAT_544a223c + _DAT_544a2244)
                  ;
                  _DAT_544a2374 = _DAT_544a2374 + 1;
                }
                _DAT_544a23a8 = DAT_544a23ac;
                _DAT_544a2244 = DAT_544a2318;
                _DAT_544a227c = DAT_544a22dc;
                _DAT_544a22bc = DAT_544a22d8;
                _DAT_544a22c0 = DAT_544a22f4;
                (*DAT_544a2308)();
                param_4 = DAT_544a2294;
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


