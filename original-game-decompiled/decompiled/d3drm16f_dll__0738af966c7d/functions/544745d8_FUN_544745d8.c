
/* ==== FUN_544745d8 @ 544745d8 ==== 
 * signature: undefined __stdcall FUN_544745d8(int param_1, int param_2, int param_3, uint * param_4)
 * body: 544745d8-54477a0c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_544745d8(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a3234 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a3238 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    _DAT_544a331c = *(int **)(param_1 + 0xd0);
    DAT_544a336c = _DAT_544a331c[0xc];
    DAT_544a3320 = *(undefined4 *)(*_DAT_544a331c + 0x2c);
    _DAT_544a3328 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a332c = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a3330 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a3334 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a33b4 = (&PTR_FUN_544a33b8)[_DAT_544a3334 + _DAT_544a3330 * 0xc];
    DAT_544a330c = FUN_54477a7b;
    DAT_544a3308 = FUN_54477cc6;
    DAT_544a32b4 = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a32c4 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    DAT_544a32ac = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    _DAT_544a3298 = CONCAT22(DAT_544a3298_2,in_FPUControlWord);
    _DAT_544a329c = _DAT_544a3298;
    _DAT_544a3298 = _DAT_544a3298 | 0xc00;
    do {
      uVar19 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar15 = (float *)((uVar19 >> 0xb & 0x1fffe0) + param_3);
      pfVar10 = (float *)((uVar19 & 0xffff) * 0x20 + param_3);
      pfVar11 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar12 = pfVar11;
      pfVar16 = pfVar15;
      if (((DAT_544a3234 != 1) && (pfVar12 = pfVar15, pfVar16 = pfVar11, DAT_544a3238 == 0)) &&
         (pfVar12 = pfVar11, pfVar16 = pfVar15,
         (*pfVar15 - *pfVar10) * (pfVar11[1] - pfVar10[1]) <=
         (*pfVar11 - *pfVar10) * (pfVar15[1] - pfVar10[1]))) {
        pfVar12 = pfVar15;
        pfVar16 = pfVar11;
      }
      _DAT_544a3204 = (double)(pfVar12[1] + _DAT_544a32a4);
      _DAT_544a31f4 = (double)(pfVar10[1] + _DAT_544a32a4);
      _DAT_544a31fc = (double)(pfVar16[1] + _DAT_544a32a4);
      if ((DAT_544a31f4 != DAT_544a31fc) || (DAT_544a31fc != DAT_544a3204)) {
        if ((((int)DAT_544a31f4 < (int)DAT_544a31fc) ||
            (pfVar11 = pfVar16, pfVar15 = pfVar10, pfVar14 = DAT_544a31fc, pfVar17 = pfVar12,
            pfVar18 = DAT_544a31f4, pfVar20 = DAT_544a3204, (int)DAT_544a3204 < (int)DAT_544a31fc))
           && ((pfVar11 = pfVar10, pfVar15 = pfVar12, pfVar14 = DAT_544a31f4, pfVar17 = pfVar16,
               pfVar18 = DAT_544a3204, pfVar20 = DAT_544a31fc,
               (int)DAT_544a3204 <= (int)DAT_544a31f4 && ((int)DAT_544a3204 <= (int)DAT_544a31fc))))
        {
          pfVar11 = pfVar12;
          pfVar15 = pfVar16;
          pfVar14 = DAT_544a3204;
          pfVar17 = pfVar10;
          pfVar18 = DAT_544a31fc;
          pfVar20 = DAT_544a31f4;
        }
        DAT_544a32a8 = pfVar11;
        DAT_544a3294 = param_4;
        if (pfVar14 == pfVar20) {
          uVar19 = (int)pfVar18 - (int)pfVar20;
          pfVar11 = pfVar17;
          pfVar17 = pfVar15;
LAB_54475236:
          fVar21 = (float10)*DAT_544a32a8;
          fVar22 = (float10)*pfVar11;
          if (fVar21 < fVar22) {
            if (uVar19 < 0xc) {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a3310 = (float)((int)DAT_544a32a8[4] << 8) * _DAT_544993a8;
              _DAT_544a3314 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
              _DAT_544a3298 = (int)pfVar17[4] << 8;
              DAT_544a323c = (float)(int)_DAT_544a3298 * _DAT_544993a8;
              _DAT_544a333c = DAT_544a32a8[6];
              _DAT_544a3340 = pfVar11[6];
              DAT_544a3344 = pfVar17[6];
              _DAT_544a3354 = DAT_544a32a8[7];
              _DAT_544a3358 = pfVar11[7];
              DAT_544a335c = pfVar17[7];
              if (_DAT_544a3328 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a333c - _DAT_544a3340)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a3344 - _DAT_544a3340) - (_DAT_544a333c - _DAT_544a3340)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a3344 - _DAT_544a3340));
                if (cVar13 == '\x06') {
                  if (DAT_544a3344 <= _DAT_544a333c) {
                    _DAT_544a333c = _DAT_544a333c - 1.0;
                  }
                  else {
                    _DAT_544a333c = _DAT_544a333c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a3340 <= DAT_544a3344) {
                    DAT_544a3344 = DAT_544a3344 - 1.0;
                  }
                  else {
                    DAT_544a3344 = DAT_544a3344 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a333c <= _DAT_544a3340) {
                    _DAT_544a3340 = _DAT_544a3340 - 1.0;
                  }
                  else {
                    _DAT_544a3340 = _DAT_544a3340 + 1.0;
                  }
                }
              }
              if (_DAT_544a332c != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a3354 - _DAT_544a3358)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a335c - _DAT_544a3358) - (_DAT_544a3354 - _DAT_544a3358)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a335c - _DAT_544a3358));
                if (cVar13 == '\x06') {
                  if (DAT_544a335c <= _DAT_544a3354) {
                    _DAT_544a3354 = _DAT_544a3354 - 1.0;
                  }
                  else {
                    _DAT_544a3354 = _DAT_544a3354 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a3358 <= DAT_544a335c) {
                    DAT_544a335c = DAT_544a335c - 1.0;
                  }
                  else {
                    DAT_544a335c = DAT_544a335c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a3354 <= _DAT_544a3358) {
                    _DAT_544a3358 = _DAT_544a3358 - 1.0;
                  }
                  else {
                    _DAT_544a3358 = _DAT_544a3358 + 1.0;
                  }
                }
              }
              _DAT_544a3254 = (double)(DAT_544a32a8[2] + (float)_DAT_54499490);
              _DAT_544a324c =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)_DAT_544a3314 - (float10)_DAT_544a3310) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a3348 =
                     (DAT_544a3344 - _DAT_544a333c) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              _DAT_544a3350 = (float)(((float10)_DAT_544a3340 - (float10)_DAT_544a333c) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a3360 =
                     (DAT_544a335c - _DAT_544a3354) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              _DAT_544a3368 = (float)(((float10)_DAT_544a3358 - (float10)_DAT_544a3354) * fVar24);
              DAT_544a31f4 = (float *)(int)ROUND(_DAT_544a333c * _DAT_544993b0);
              DAT_544a31fc = (float *)(int)ROUND(_DAT_544a3354 * _DAT_544993b0);
              DAT_544a33a4 = CONCAT22((short)DAT_544a31fc,(short)DAT_544a31f4);
              DAT_544a31f4 = (float *)(int)ROUND(_DAT_544a3348 * _DAT_544993b0);
              DAT_544a31fc = (float *)(int)ROUND(_DAT_544a3360 * _DAT_544993b0);
              _DAT_544a33a8 = CONCAT22((short)DAT_544a31fc,(short)DAT_544a31f4);
              if ((short)DAT_544a31f4 < 0) {
                _DAT_544a33a8 = _DAT_544a33a8 + -0x10000;
              }
              DAT_544a31f4 = (float *)(int)ROUND(_DAT_544a3350 * _DAT_544993b0);
              dVar9 = _DAT_544a31f4;
              DAT_544a31fc = (float *)(int)ROUND(_DAT_544a3368 * _DAT_544993b0);
              _DAT_544a33b0 = CONCAT22((short)DAT_544a31fc,(short)DAT_544a31f4);
              if ((short)DAT_544a31f4 < 0) {
                _DAT_544a33b0 = _DAT_544a33b0 + -0x10000;
              }
              _DAT_544a31f4 = dVar9;
              DAT_544a32e4 = pfVar14;
              DAT_544a33ac = _DAT_544a33a8;
              fVar24 = (float10)FUN_544745a3(DAT_544a32a8,pfVar14);
              fVar5 = DAT_544a323c;
              _DAT_544a327c =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a3284 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              DAT_544a3264 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_01 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a325c = (int)ROUND((float10)_DAT_544993b4 * fVar24);
              _DAT_544a320c = (double)((float10)_DAT_54499450 + fVar22);
              _DAT_544a3274 = (double)((float10)_DAT_54499450 + fVar21);
              DAT_544a323c = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a3310);
              _DAT_544a3244 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar5 - _DAT_544a3310) * *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a32bc = DAT_544a3264;
              _DAT_544a32b8 = extraout_EDX_01;
              _DAT_544a32c0 = uVar19;
              (*DAT_544a3308)();
              param_4 = DAT_544a3294;
            }
            else {
              fVar24 = (float10)1 / (fVar22 - fVar21);
              _DAT_544a3310 = (float)((int)DAT_544a32a8[4] << 8) * _DAT_544993a8;
              _DAT_544a3314 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
              _DAT_544a3298 = (int)pfVar17[4] << 8;
              DAT_544a323c = (float)(int)_DAT_544a3298 * _DAT_544993a8;
              _DAT_544a333c = DAT_544a32a8[6];
              _DAT_544a3340 = pfVar11[6];
              DAT_544a3344 = pfVar17[6];
              _DAT_544a3354 = DAT_544a32a8[7];
              _DAT_544a3358 = pfVar11[7];
              DAT_544a335c = pfVar17[7];
              if (_DAT_544a3328 != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a333c - _DAT_544a3340)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a3344 - _DAT_544a3340) - (_DAT_544a333c - _DAT_544a3340)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a3344 - _DAT_544a3340));
                if (cVar13 == '\x06') {
                  if (DAT_544a3344 <= _DAT_544a333c) {
                    _DAT_544a333c = _DAT_544a333c - 1.0;
                  }
                  else {
                    _DAT_544a333c = _DAT_544a333c + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a3340 <= DAT_544a3344) {
                    DAT_544a3344 = DAT_544a3344 - 1.0;
                  }
                  else {
                    DAT_544a3344 = DAT_544a3344 + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a333c <= _DAT_544a3340) {
                    _DAT_544a3340 = _DAT_544a3340 - 1.0;
                  }
                  else {
                    _DAT_544a3340 = _DAT_544a3340 + 1.0;
                  }
                }
              }
              if (_DAT_544a332c != 0) {
                cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a3354 - _DAT_544a3358)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a335c - _DAT_544a3358) - (_DAT_544a3354 - _DAT_544a3358)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a335c - _DAT_544a3358));
                if (cVar13 == '\x06') {
                  if (DAT_544a335c <= _DAT_544a3354) {
                    _DAT_544a3354 = _DAT_544a3354 - 1.0;
                  }
                  else {
                    _DAT_544a3354 = _DAT_544a3354 + 1.0;
                  }
                }
                else if (cVar13 == '\x03') {
                  if (_DAT_544a3358 <= DAT_544a335c) {
                    DAT_544a335c = DAT_544a335c - 1.0;
                  }
                  else {
                    DAT_544a335c = DAT_544a335c + 1.0;
                  }
                }
                else if (cVar13 == '\x05') {
                  if (_DAT_544a3354 <= _DAT_544a3358) {
                    _DAT_544a3358 = _DAT_544a3358 - 1.0;
                  }
                  else {
                    _DAT_544a3358 = _DAT_544a3358 + 1.0;
                  }
                }
              }
              _DAT_544a338c = DAT_544a32a8[3];
              _DAT_544a3390 = pfVar11[3];
              DAT_544a3394 = pfVar17[3];
              _DAT_544a333c = _DAT_544a338c * _DAT_544a333c;
              _DAT_544a3354 = _DAT_544a338c * _DAT_544a3354;
              _DAT_544a3340 = _DAT_544a3390 * _DAT_544a3340;
              _DAT_544a3358 = _DAT_544a3390 * _DAT_544a3358;
              DAT_544a3344 = DAT_544a3394 * DAT_544a3344;
              DAT_544a335c = DAT_544a3394 * DAT_544a335c;
              _DAT_544a3254 = (double)(DAT_544a32a8[2] + (float)_DAT_54499490);
              _DAT_544a324c =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)_DAT_544a3314 - (float10)_DAT_544a3310) * fVar24);
              if (uVar19 != 1) {
                _DAT_544a3348 =
                     (DAT_544a3344 - _DAT_544a333c) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a3340 - (float10)_DAT_544a333c) * fVar24;
              _DAT_544a3350 = (float)fVar23;
              _DAT_544a3378 = (float)(fVar23 * (float10)_DAT_544993c0);
              if (uVar19 != 1) {
                _DAT_544a3360 =
                     (DAT_544a335c - _DAT_544a3354) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              fVar23 = ((float10)_DAT_544a3358 - (float10)_DAT_544a3354) * fVar24;
              _DAT_544a3368 = (float)fVar23;
              _DAT_544a337c = (float)(fVar23 * (float10)_DAT_544993c0);
              if (uVar19 != 1) {
                _DAT_544a3398 =
                     (DAT_544a3394 - _DAT_544a338c) * *(float *)(&DAT_544994d8 + uVar19 * 4);
              }
              fVar24 = ((float10)_DAT_544a3390 - (float10)_DAT_544a338c) * fVar24;
              _DAT_544a33a0 = (float)fVar24;
              _DAT_544a3380 = (float)(fVar24 * (float10)_DAT_544993c0);
              DAT_544a32e4 = pfVar14;
              fVar24 = (float10)FUN_544745a3(DAT_544a32a8,pfVar14);
              fVar5 = DAT_544a323c;
              _DAT_544a327c =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar21) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a3284 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              ((float10)*pfVar17 - fVar22) *
                              (float10)*(float *)(&DAT_544994d8 + uVar19 * 4));
              DAT_544a3264 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar17[2] - *(float *)(extraout_ECX_02 + 8)) *
                                        *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a325c = (int)ROUND((float10)_DAT_544993b4 * fVar24);
              _DAT_544a320c = (double)((float10)_DAT_54499450 + fVar22);
              _DAT_544a3274 = (double)((float10)_DAT_54499450 + fVar21);
              DAT_544a323c = (float)(int)ROUND(_DAT_544993b0 * _DAT_544a3310);
              _DAT_544a3244 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar5 - _DAT_544a3310) * *(float *)(&DAT_544994d8 + uVar19 * 4));
              _DAT_544a32bc = DAT_544a3264;
              _DAT_544a32b8 = extraout_EDX_02;
              _DAT_544a32c0 = uVar19;
              (*DAT_544a330c)();
              param_4 = DAT_544a3294;
            }
          }
        }
        else if (pfVar18 == pfVar20) {
          uVar19 = (int)pfVar20 - (int)pfVar14;
          DAT_544a32a8 = pfVar15;
          if (uVar19 != 1) {
            fVar21 = (float10)*pfVar15;
            fVar22 = (float10)*pfVar17;
            if (fVar21 < fVar22) {
              if (uVar19 < 0xc) {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a3310 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
                _DAT_544a3314 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                _DAT_544a3298 = (int)pfVar11[4] << 8;
                DAT_544a323c = (float)(int)_DAT_544a3298 * _DAT_544993a8;
                _DAT_544a333c = pfVar15[6];
                _DAT_544a3340 = pfVar17[6];
                DAT_544a3344 = pfVar11[6];
                _DAT_544a3354 = pfVar15[7];
                _DAT_544a3358 = pfVar17[7];
                DAT_544a335c = pfVar11[7];
                if (_DAT_544a3328 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a333c - _DAT_544a3340)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a3344 - _DAT_544a3340) - (_DAT_544a333c - _DAT_544a3340)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a3344 - _DAT_544a3340));
                  if (cVar13 == '\x06') {
                    if (DAT_544a3344 <= _DAT_544a333c) {
                      _DAT_544a333c = _DAT_544a333c - 1.0;
                    }
                    else {
                      _DAT_544a333c = _DAT_544a333c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a3340 <= DAT_544a3344) {
                      DAT_544a3344 = DAT_544a3344 - 1.0;
                    }
                    else {
                      DAT_544a3344 = DAT_544a3344 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a333c <= _DAT_544a3340) {
                      _DAT_544a3340 = _DAT_544a3340 - 1.0;
                    }
                    else {
                      _DAT_544a3340 = _DAT_544a3340 + 1.0;
                    }
                  }
                }
                if (_DAT_544a332c != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a3354 - _DAT_544a3358)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a335c - _DAT_544a3358) - (_DAT_544a3354 - _DAT_544a3358)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a335c - _DAT_544a3358));
                  if (cVar13 == '\x06') {
                    if (DAT_544a335c <= _DAT_544a3354) {
                      _DAT_544a3354 = _DAT_544a3354 - 1.0;
                    }
                    else {
                      _DAT_544a3354 = _DAT_544a3354 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a3358 <= DAT_544a335c) {
                      DAT_544a335c = DAT_544a335c - 1.0;
                    }
                    else {
                      DAT_544a335c = DAT_544a335c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a3354 <= _DAT_544a3358) {
                      _DAT_544a3358 = _DAT_544a3358 - 1.0;
                    }
                    else {
                      _DAT_544a3358 = _DAT_544a3358 + 1.0;
                    }
                  }
                }
                DAT_544a32d0 = (int)ROUND(_DAT_544993b4 * pfVar11[2]);
                _DAT_544a3254 = (double)(pfVar15[2] + (float)_DAT_54499490);
                _DAT_544a324c =
                     (int)ROUND((float10)_DAT_544993b0 *
                                ((float10)_DAT_544a3314 - (float10)_DAT_544a3310) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a3348 =
                       (_DAT_544a333c - DAT_544a3344) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                _DAT_544a3350 = (float)(((float10)_DAT_544a3340 - (float10)_DAT_544a333c) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a3360 =
                       (_DAT_544a3354 - DAT_544a335c) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                _DAT_544a3368 = (float)(((float10)_DAT_544a3358 - (float10)_DAT_544a3354) * fVar24);
                _DAT_544a333c = DAT_544a3344;
                _DAT_544a3354 = DAT_544a335c;
                DAT_544a31f4 = (float *)(int)ROUND(DAT_544a3344 * _DAT_544993b0);
                DAT_544a31fc = (float *)(int)ROUND(DAT_544a335c * _DAT_544993b0);
                DAT_544a33a4 = CONCAT22((short)DAT_544a31fc,(short)DAT_544a31f4);
                DAT_544a31f4 = (float *)(int)ROUND(_DAT_544a3348 * _DAT_544993b0);
                DAT_544a31fc = (float *)(int)ROUND(_DAT_544a3360 * _DAT_544993b0);
                _DAT_544a33a8 = CONCAT22((short)DAT_544a31fc,(short)DAT_544a31f4);
                if ((short)DAT_544a31f4 < 0) {
                  _DAT_544a33a8 = _DAT_544a33a8 + -0x10000;
                }
                DAT_544a31f4 = (float *)(int)ROUND(_DAT_544a3350 * _DAT_544993b0);
                dVar9 = _DAT_544a31f4;
                DAT_544a31fc = (float *)(int)ROUND(_DAT_544a3368 * _DAT_544993b0);
                _DAT_544a33b0 = CONCAT22((short)DAT_544a31fc,(short)DAT_544a31f4);
                if ((short)DAT_544a31f4 < 0) {
                  _DAT_544a33b0 = _DAT_544a33b0 + -0x10000;
                }
                _DAT_544a31f4 = dVar9;
                DAT_544a32e4 = pfVar14;
                DAT_544a33ac = _DAT_544a33a8;
                fVar24 = (float10)FUN_544745a3(pfVar15,pfVar14);
                fVar5 = DAT_544a323c;
                fVar23 = (float10)*pfVar11;
                _DAT_544a326c = (double)((float10)_DAT_54499450 + fVar23);
                _DAT_544a327c =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                _DAT_544a3284 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                DAT_544a3264 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX + 8) - pfVar11[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a325c = (int)ROUND((float10)_DAT_544993b4 * fVar24);
                _DAT_544a320c = (double)((float10)_DAT_54499450 + fVar22);
                _DAT_544a3274 = (double)((float10)_DAT_54499450 + fVar21);
                DAT_544a323c = (float)(int)ROUND(_DAT_544993b0 * DAT_544a323c);
                _DAT_544a3244 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a3310 - fVar5) * *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a32bc = DAT_544a3264;
                _DAT_544a32b8 = extraout_EDX;
                _DAT_544a32c0 = uVar19;
                (*DAT_544a3308)();
                param_4 = DAT_544a3294;
              }
              else {
                fVar24 = (float10)1 / (fVar22 - fVar21);
                _DAT_544a3310 = (float)((int)pfVar15[4] << 8) * _DAT_544993a8;
                _DAT_544a3314 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                _DAT_544a3298 = (int)pfVar11[4] << 8;
                DAT_544a323c = (float)(int)_DAT_544a3298 * _DAT_544993a8;
                _DAT_544a333c = pfVar15[6];
                _DAT_544a3340 = pfVar17[6];
                DAT_544a3344 = pfVar11[6];
                _DAT_544a3354 = pfVar15[7];
                _DAT_544a3358 = pfVar17[7];
                DAT_544a335c = pfVar11[7];
                if (_DAT_544a3328 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a333c - _DAT_544a3340)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a3344 - _DAT_544a3340) - (_DAT_544a333c - _DAT_544a3340)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a3344 - _DAT_544a3340));
                  if (cVar13 == '\x06') {
                    if (DAT_544a3344 <= _DAT_544a333c) {
                      _DAT_544a333c = _DAT_544a333c - 1.0;
                    }
                    else {
                      _DAT_544a333c = _DAT_544a333c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a3340 <= DAT_544a3344) {
                      DAT_544a3344 = DAT_544a3344 - 1.0;
                    }
                    else {
                      DAT_544a3344 = DAT_544a3344 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a333c <= _DAT_544a3340) {
                      _DAT_544a3340 = _DAT_544a3340 - 1.0;
                    }
                    else {
                      _DAT_544a3340 = _DAT_544a3340 + 1.0;
                    }
                  }
                }
                if (_DAT_544a332c != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a3354 - _DAT_544a3358)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a335c - _DAT_544a3358) - (_DAT_544a3354 - _DAT_544a3358)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a335c - _DAT_544a3358));
                  if (cVar13 == '\x06') {
                    if (DAT_544a335c <= _DAT_544a3354) {
                      _DAT_544a3354 = _DAT_544a3354 - 1.0;
                    }
                    else {
                      _DAT_544a3354 = _DAT_544a3354 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a3358 <= DAT_544a335c) {
                      DAT_544a335c = DAT_544a335c - 1.0;
                    }
                    else {
                      DAT_544a335c = DAT_544a335c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a3354 <= _DAT_544a3358) {
                      _DAT_544a3358 = _DAT_544a3358 - 1.0;
                    }
                    else {
                      _DAT_544a3358 = _DAT_544a3358 + 1.0;
                    }
                  }
                }
                fVar5 = pfVar15[3];
                _DAT_544a3390 = pfVar17[3];
                _DAT_544a338c = pfVar11[3];
                fVar2 = fVar5 * _DAT_544a333c;
                fVar3 = fVar5 * _DAT_544a3354;
                _DAT_544a3340 = _DAT_544a3390 * _DAT_544a3340;
                _DAT_544a3358 = _DAT_544a3390 * _DAT_544a3358;
                _DAT_544a333c = _DAT_544a338c * DAT_544a3344;
                _DAT_544a3354 = _DAT_544a338c * DAT_544a335c;
                DAT_544a32d0 = (int)ROUND(_DAT_544993b4 * pfVar11[2]);
                _DAT_544a3254 = (double)(pfVar15[2] + (float)_DAT_54499490);
                _DAT_544a324c =
                     (int)ROUND((float10)_DAT_544993b0 *
                                ((float10)_DAT_544a3314 - (float10)_DAT_544a3310) * fVar24);
                if (uVar19 != 1) {
                  _DAT_544a3348 = (fVar2 - _DAT_544a333c) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a3340 - (float10)fVar2) * fVar24;
                _DAT_544a3350 = (float)fVar23;
                _DAT_544a3378 = (float)(fVar23 * (float10)_DAT_544993c0);
                if (uVar19 != 1) {
                  _DAT_544a3360 = (fVar3 - _DAT_544a3354) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                fVar23 = ((float10)_DAT_544a3358 - (float10)fVar3) * fVar24;
                _DAT_544a3368 = (float)fVar23;
                _DAT_544a337c = (float)(fVar23 * (float10)_DAT_544993c0);
                if (uVar19 != 1) {
                  _DAT_544a3398 = (fVar5 - _DAT_544a338c) * *(float *)(&DAT_544994d8 + uVar19 * 4);
                }
                fVar24 = ((float10)_DAT_544a3390 - (float10)fVar5) * fVar24;
                _DAT_544a33a0 = (float)fVar24;
                _DAT_544a3380 = (float)(fVar24 * (float10)_DAT_544993c0);
                DAT_544a32e4 = pfVar14;
                DAT_544a3344 = _DAT_544a333c;
                DAT_544a335c = _DAT_544a3354;
                DAT_544a3394 = _DAT_544a338c;
                fVar24 = (float10)FUN_544745a3(pfVar15,pfVar14);
                fVar5 = DAT_544a323c;
                fVar23 = (float10)*pfVar11;
                _DAT_544a326c = (double)((float10)_DAT_54499450 + fVar23);
                _DAT_544a327c =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar21 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                _DAT_544a3284 =
                     (int)ROUND((float10)_DAT_544993b0 *
                                (fVar22 - fVar23) * (float10)*(float *)(&DAT_544994d8 + uVar19 * 4))
                ;
                DAT_544a3264 = (int)ROUND(_DAT_544993b4 *
                                          (*(float *)(extraout_ECX_00 + 8) - pfVar11[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a325c = (int)ROUND((float10)_DAT_544993b4 * fVar24);
                _DAT_544a320c = (double)((float10)_DAT_54499450 + fVar22);
                _DAT_544a3274 = (double)((float10)_DAT_54499450 + fVar21);
                DAT_544a323c = (float)(int)ROUND(_DAT_544993b0 * DAT_544a323c);
                _DAT_544a3244 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a3310 - fVar5) * *(float *)(&DAT_544994d8 + uVar19 * 4));
                _DAT_544a32bc = DAT_544a3264;
                _DAT_544a32b8 = extraout_EDX_00;
                _DAT_544a32c0 = uVar19;
                (*DAT_544a330c)();
                param_4 = DAT_544a3294;
              }
            }
          }
        }
        else {
          if (pfVar18 == pfVar14) {
            uVar19 = (int)pfVar20 - (int)pfVar14;
            DAT_544a32a8 = pfVar15;
            goto LAB_54475236;
          }
          DAT_544a32e0 = pfVar14;
          DAT_544a32e4 = pfVar11;
          if ((int)pfVar20 < (int)pfVar18) {
            fVar5 = *pfVar11;
            fVar2 = *pfVar17;
            fVar3 = *pfVar15;
            DAT_544a32f8 = (int)pfVar18 - (int)pfVar14;
            DAT_544a32f0 = (int)pfVar20 - (int)pfVar14;
            DAT_544a32f4 = DAT_544a32f8 - DAT_544a32f0;
            fVar6 = (float)DAT_544a32f8 * (fVar2 - fVar5) - (float)DAT_544a32f0 * (fVar3 - fVar5);
            if (0.0 <= fVar6) {
              _DAT_544a326c = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a320c = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a3274 = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar6) || (0x18 < DAT_544a32f8)) {
                _DAT_544a32fc = (float)DAT_544a32f0 * (1.0 / fVar6);
                _DAT_544a3300 = (float)DAT_544a32f8 * (1.0 / fVar6);
                _DAT_544a3314 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
                _DAT_544a3298 = (int)pfVar15[4] << 8;
                _DAT_544a3310 = (float)(int)_DAT_544a3298 * _DAT_544993a8;
                _DAT_544a333c = pfVar15[6];
                _DAT_544a3340 = pfVar17[6];
                DAT_544a3344 = pfVar11[6];
                _DAT_544a3354 = pfVar15[7];
                _DAT_544a3358 = pfVar17[7];
                DAT_544a335c = pfVar11[7];
                if (_DAT_544a3328 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a333c - _DAT_544a3340)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a3344 - _DAT_544a3340) - (_DAT_544a333c - _DAT_544a3340)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a3344 - _DAT_544a3340));
                  if (cVar13 == '\x06') {
                    if (DAT_544a3344 <= _DAT_544a333c) {
                      _DAT_544a333c = _DAT_544a333c - 1.0;
                    }
                    else {
                      _DAT_544a333c = _DAT_544a333c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a3340 <= DAT_544a3344) {
                      DAT_544a3344 = DAT_544a3344 - 1.0;
                    }
                    else {
                      DAT_544a3344 = DAT_544a3344 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a333c <= _DAT_544a3340) {
                      _DAT_544a3340 = _DAT_544a3340 - 1.0;
                    }
                    else {
                      _DAT_544a3340 = _DAT_544a3340 + 1.0;
                    }
                  }
                }
                if (_DAT_544a332c != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a3354 - _DAT_544a3358)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a335c - _DAT_544a3358) - (_DAT_544a3354 - _DAT_544a3358)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a335c - _DAT_544a3358));
                  if (cVar13 == '\x06') {
                    if (DAT_544a335c <= _DAT_544a3354) {
                      _DAT_544a3354 = _DAT_544a3354 - 1.0;
                    }
                    else {
                      _DAT_544a3354 = _DAT_544a3354 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a3358 <= DAT_544a335c) {
                      DAT_544a335c = DAT_544a335c - 1.0;
                    }
                    else {
                      DAT_544a335c = DAT_544a335c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a3354 <= _DAT_544a3358) {
                      _DAT_544a3358 = _DAT_544a3358 - 1.0;
                    }
                    else {
                      _DAT_544a3358 = _DAT_544a3358 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar15[3];
                _DAT_544a3390 = pfVar17[3];
                _DAT_544a338c = pfVar11[3];
                _DAT_544a3348 = fVar4 * _DAT_544a333c;
                _DAT_544a3360 = fVar4 * _DAT_544a3354;
                _DAT_544a3340 = _DAT_544a3390 * _DAT_544a3340;
                _DAT_544a3358 = _DAT_544a3390 * _DAT_544a3358;
                _DAT_544a333c = _DAT_544a338c * DAT_544a3344;
                _DAT_544a3354 = _DAT_544a338c * DAT_544a335c;
                _DAT_544a3348 = _DAT_544a3348 - _DAT_544a333c;
                _DAT_544a3350 =
                     (_DAT_544a3340 - _DAT_544a333c) * _DAT_544a3300 - _DAT_544a3348 * _DAT_544a32fc
                ;
                _DAT_544a3378 = _DAT_544a3350 * _DAT_544993c0;
                _DAT_544a3348 = _DAT_544a3348 * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4);
                _DAT_544a3360 = _DAT_544a3360 - _DAT_544a3354;
                _DAT_544a3368 =
                     (_DAT_544a3358 - _DAT_544a3354) * _DAT_544a3300 - _DAT_544a3360 * _DAT_544a32fc
                ;
                _DAT_544a337c = _DAT_544a3368 * _DAT_544993c0;
                _DAT_544a3360 = _DAT_544a3360 * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4);
                _DAT_544a33a0 =
                     (_DAT_544a3390 - _DAT_544a338c) * _DAT_544a3300 -
                     (fVar4 - _DAT_544a338c) * _DAT_544a32fc;
                _DAT_544a3380 = _DAT_544a33a0 * _DAT_544993c0;
                _DAT_544a3398 =
                     (fVar4 - _DAT_544a338c) * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4);
                fVar4 = pfVar11[2];
                DAT_544a3254 = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
                DAT_544a32d0 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a325c =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a3300 - fVar7 * _DAT_544a32fc));
                _DAT_544a324c =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a3314 - fVar6) * _DAT_544a3300 -
                                (_DAT_544a3310 - fVar6) * _DAT_544a32fc));
                _DAT_544a327c =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4));
                DAT_544a3264 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4));
                _DAT_544a3244 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a3310 - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4));
                _DAT_544a323c = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a3284 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a32f0 * 4));
                DAT_544a328c = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a32f4 * 4));
                DAT_544a3344 = _DAT_544a333c;
                DAT_544a334c = _DAT_544a3348;
                DAT_544a335c = _DAT_544a3354;
                DAT_544a3364 = _DAT_544a3360;
                DAT_544a3394 = _DAT_544a338c;
                DAT_544a339c = _DAT_544a3398;
                FUN_544745a3(pfVar15,pfVar14);
                _DAT_544a32bc = DAT_544a3264;
                _DAT_544a333c = _DAT_544a333c + _DAT_544a3348;
                _DAT_544a3354 = _DAT_544a3354 + _DAT_544a3360;
                _DAT_544a338c = _DAT_544a338c + _DAT_544a3398;
                _DAT_544a323c = (double)CONCAT44(DAT_544a323c_4,(int)DAT_544a323c + _DAT_544a3244);
                _DAT_544a3374 = _DAT_544a3374 + 1;
                _DAT_544a32c0 = DAT_544a32f0 + -1;
                _DAT_544a32b8 = extraout_EDX_04;
                if (_DAT_544a32c0 != 0) {
                  (*DAT_544a330c)();
                  _DAT_544a333c = _DAT_544a333c + _DAT_544a3348;
                  _DAT_544a3354 = _DAT_544a3354 + _DAT_544a3360;
                  _DAT_544a338c = _DAT_544a338c + _DAT_544a3398;
                  _DAT_544a323c = (double)CONCAT44(DAT_544a323c_4,(int)DAT_544a323c + _DAT_544a3244)
                  ;
                  _DAT_544a3374 = _DAT_544a3374 + 1;
                }
                _DAT_544a3348 = DAT_544a334c;
                _DAT_544a3360 = DAT_544a3364;
                _DAT_544a3398 = DAT_544a339c;
                _DAT_544a3284 = DAT_544a328c;
                _DAT_544a32c0 = DAT_544a32f4;
                (*DAT_544a330c)();
                param_4 = DAT_544a3294;
              }
              else {
                _DAT_544a32fc = (float)DAT_544a32f0 * (1.0 / fVar6);
                _DAT_544a3300 = (float)DAT_544a32f8 * (1.0 / fVar6);
                _DAT_544a3314 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
                _DAT_544a3298 = (int)pfVar15[4] << 8;
                _DAT_544a3310 = (float)(int)_DAT_544a3298 * _DAT_544993a8;
                _DAT_544a333c = pfVar15[6];
                _DAT_544a3340 = pfVar17[6];
                DAT_544a3344 = pfVar11[6];
                _DAT_544a3354 = pfVar15[7];
                _DAT_544a3358 = pfVar17[7];
                DAT_544a335c = pfVar11[7];
                if (_DAT_544a3328 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a333c - _DAT_544a3340)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a3344 - _DAT_544a3340) - (_DAT_544a333c - _DAT_544a3340)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a3344 - _DAT_544a3340));
                  if (cVar13 == '\x06') {
                    if (DAT_544a3344 <= _DAT_544a333c) {
                      _DAT_544a333c = _DAT_544a333c - 1.0;
                    }
                    else {
                      _DAT_544a333c = _DAT_544a333c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a3340 <= DAT_544a3344) {
                      DAT_544a3344 = DAT_544a3344 - 1.0;
                    }
                    else {
                      DAT_544a3344 = DAT_544a3344 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a333c <= _DAT_544a3340) {
                      _DAT_544a3340 = _DAT_544a3340 - 1.0;
                    }
                    else {
                      _DAT_544a3340 = _DAT_544a3340 + 1.0;
                    }
                  }
                }
                if (_DAT_544a332c != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a3354 - _DAT_544a3358)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a335c - _DAT_544a3358) - (_DAT_544a3354 - _DAT_544a3358)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a335c - _DAT_544a3358));
                  if (cVar13 == '\x06') {
                    if (DAT_544a335c <= _DAT_544a3354) {
                      _DAT_544a3354 = _DAT_544a3354 - 1.0;
                    }
                    else {
                      _DAT_544a3354 = _DAT_544a3354 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a3358 <= DAT_544a335c) {
                      DAT_544a335c = DAT_544a335c - 1.0;
                    }
                    else {
                      DAT_544a335c = DAT_544a335c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a3354 <= _DAT_544a3358) {
                      _DAT_544a3358 = _DAT_544a3358 - 1.0;
                    }
                    else {
                      _DAT_544a3358 = _DAT_544a3358 + 1.0;
                    }
                  }
                }
                _DAT_544a3350 =
                     (_DAT_544a3340 - DAT_544a3344) * _DAT_544a3300 -
                     (_DAT_544a333c - DAT_544a3344) * _DAT_544a32fc;
                _DAT_544a3348 =
                     (_DAT_544a333c - DAT_544a3344) * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4);
                _DAT_544a3368 =
                     (_DAT_544a3358 - DAT_544a335c) * _DAT_544a3300 -
                     (_DAT_544a3354 - DAT_544a335c) * _DAT_544a32fc;
                _DAT_544a3360 =
                     (_DAT_544a3354 - DAT_544a335c) * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4);
                _DAT_544a33a0 =
                     (_DAT_544a3390 - DAT_544a3394) * _DAT_544a3300 -
                     (_DAT_544a338c - DAT_544a3394) * _DAT_544a32fc;
                _DAT_544a3398 =
                     (_DAT_544a338c - DAT_544a3394) * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4);
                _DAT_544a333c = DAT_544a3344;
                _DAT_544a3354 = DAT_544a335c;
                _DAT_544a338c = DAT_544a3394;
                DAT_544a31f4 = (float *)(int)ROUND(DAT_544a3344 * _DAT_544993b0);
                DAT_544a31fc = (float *)(int)ROUND(DAT_544a335c * _DAT_544993b0);
                DAT_544a33a4 = CONCAT22((short)DAT_544a31fc,(short)DAT_544a31f4);
                DAT_544a31f4 = (float *)(int)ROUND(_DAT_544a3348 * _DAT_544993b0);
                DAT_544a31fc = (float *)(int)ROUND(_DAT_544a3360 * _DAT_544993b0);
                _DAT_544a33a8 = CONCAT22((short)DAT_544a31fc,(short)DAT_544a31f4);
                if ((short)DAT_544a31f4 < 0) {
                  _DAT_544a33a8 = _DAT_544a33a8 + -0x10000;
                }
                DAT_544a31f4 = (float *)(int)ROUND(_DAT_544a3350 * _DAT_544993b0);
                dVar9 = _DAT_544a31f4;
                DAT_544a31fc = (float *)(int)ROUND(_DAT_544a3368 * _DAT_544993b0);
                _DAT_544a33b0 = CONCAT22((short)DAT_544a31fc,(short)DAT_544a31f4);
                if ((short)DAT_544a31f4 < 0) {
                  _DAT_544a33b0 = _DAT_544a33b0 + -0x10000;
                }
                fVar4 = pfVar11[2];
                DAT_544a3254 = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
                DAT_544a32d0 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a325c =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a3300 - fVar7 * _DAT_544a32fc));
                _DAT_544a324c =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a3314 - fVar6) * _DAT_544a3300 -
                                (_DAT_544a3310 - fVar6) * _DAT_544a32fc));
                _DAT_544a327c =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4));
                DAT_544a3264 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4));
                _DAT_544a3244 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a3310 - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4));
                _DAT_544a323c = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a3284 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a32f0 * 4));
                DAT_544a328c = (int)ROUND(_DAT_544993b0 *
                                          (fVar3 - fVar2) *
                                          *(float *)(&DAT_544994d8 + DAT_544a32f4 * 4));
                _DAT_544a31f4 = dVar9;
                DAT_544a334c = _DAT_544a3348;
                DAT_544a3364 = _DAT_544a3360;
                DAT_544a339c = _DAT_544a3398;
                DAT_544a33ac = _DAT_544a33a8;
                FUN_544745a3(pfVar15,pfVar14);
                _DAT_544a32bc = DAT_544a3264;
                DAT_544a33a4 = DAT_544a33a4 + _DAT_544a33a8;
                _DAT_544a323c = (double)CONCAT44(DAT_544a323c_4,(int)DAT_544a323c + _DAT_544a3244);
                _DAT_544a3374 = _DAT_544a3374 + 1;
                _DAT_544a32c0 = DAT_544a32f0 + -1;
                _DAT_544a32b8 = extraout_EDX_03;
                if (_DAT_544a32c0 != 0) {
                  (*DAT_544a3308)();
                  DAT_544a33a4 = DAT_544a33a4 + _DAT_544a33a8;
                  _DAT_544a323c = (double)CONCAT44(DAT_544a323c_4,(int)DAT_544a323c + _DAT_544a3244)
                  ;
                  _DAT_544a3374 = _DAT_544a3374 + 1;
                }
                _DAT_544a33a8 = DAT_544a33ac;
                _DAT_544a3284 = DAT_544a328c;
                _DAT_544a32c0 = DAT_544a32f4;
                (*DAT_544a3308)();
                param_4 = DAT_544a3294;
              }
            }
          }
          else {
            fVar5 = *pfVar11;
            fVar2 = *pfVar17;
            fVar3 = *pfVar15;
            DAT_544a32f8 = (int)pfVar18 - (int)pfVar14;
            DAT_544a32f0 = (int)pfVar20 - (int)pfVar14;
            uVar19 = DAT_544a32f8 - DAT_544a32f0;
            fVar6 = (float)DAT_544a32f8 * (fVar2 - fVar5) - (float)DAT_544a32f0 * (fVar3 - fVar5);
            DAT_544a32f4 = uVar19;
            if (0.0 <= fVar6) {
              _DAT_544a326c = (double)(fVar5 + (float)_DAT_54499450);
              _DAT_544a320c = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a3274 = (double)(fVar3 + (float)_DAT_54499450);
              if ((_DAT_544993cc <= fVar6) || (0x18 < DAT_544a32f0)) {
                _DAT_544a32fc = (float)DAT_544a32f0 * (1.0 / fVar6);
                _DAT_544a3300 = (float)DAT_544a32f8 * (1.0 / fVar6);
                _DAT_544a3314 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
                _DAT_544a3298 = (int)pfVar15[4] << 8;
                _DAT_544a3310 = (float)(int)_DAT_544a3298 * _DAT_544993a8;
                _DAT_544a333c = pfVar15[6];
                _DAT_544a3340 = pfVar17[6];
                DAT_544a3344 = pfVar11[6];
                _DAT_544a3354 = pfVar15[7];
                _DAT_544a3358 = pfVar17[7];
                DAT_544a335c = pfVar11[7];
                if (_DAT_544a3328 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a333c - _DAT_544a3340)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a3344 - _DAT_544a3340) - (_DAT_544a333c - _DAT_544a3340)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a3344 - _DAT_544a3340));
                  if (cVar13 == '\x06') {
                    if (DAT_544a3344 <= _DAT_544a333c) {
                      _DAT_544a333c = _DAT_544a333c - 1.0;
                    }
                    else {
                      _DAT_544a333c = _DAT_544a333c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a3340 <= DAT_544a3344) {
                      DAT_544a3344 = DAT_544a3344 - 1.0;
                    }
                    else {
                      DAT_544a3344 = DAT_544a3344 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a333c <= _DAT_544a3340) {
                      _DAT_544a3340 = _DAT_544a3340 - 1.0;
                    }
                    else {
                      _DAT_544a3340 = _DAT_544a3340 + 1.0;
                    }
                  }
                }
                if (_DAT_544a332c != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a3354 - _DAT_544a3358)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a335c - _DAT_544a3358) - (_DAT_544a3354 - _DAT_544a3358)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a335c - _DAT_544a3358));
                  if (cVar13 == '\x06') {
                    if (DAT_544a335c <= _DAT_544a3354) {
                      _DAT_544a3354 = _DAT_544a3354 - 1.0;
                    }
                    else {
                      _DAT_544a3354 = _DAT_544a3354 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a3358 <= DAT_544a335c) {
                      DAT_544a335c = DAT_544a335c - 1.0;
                    }
                    else {
                      DAT_544a335c = DAT_544a335c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a3354 <= _DAT_544a3358) {
                      _DAT_544a3358 = _DAT_544a3358 - 1.0;
                    }
                    else {
                      _DAT_544a3358 = _DAT_544a3358 + 1.0;
                    }
                  }
                }
                fVar4 = pfVar15[3];
                _DAT_544a3390 = pfVar17[3];
                _DAT_544a338c = pfVar11[3];
                fVar7 = fVar4 * _DAT_544a333c;
                fVar8 = fVar4 * _DAT_544a3354;
                _DAT_544a3340 = _DAT_544a3390 * _DAT_544a3340;
                _DAT_544a3358 = _DAT_544a3390 * _DAT_544a3358;
                _DAT_544a333c = _DAT_544a338c * DAT_544a3344;
                _DAT_544a3354 = _DAT_544a338c * DAT_544a335c;
                _DAT_544a3348 = fVar7 - _DAT_544a333c;
                _DAT_544a3350 =
                     (_DAT_544a3340 - _DAT_544a333c) * _DAT_544a3300 - _DAT_544a3348 * _DAT_544a32fc
                ;
                _DAT_544a3378 = _DAT_544a3350 * _DAT_544993c0;
                DAT_544a334c = (_DAT_544a3340 - fVar7) * *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a3348 = _DAT_544a3348 * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4);
                _DAT_544a3360 = fVar8 - _DAT_544a3354;
                _DAT_544a3368 =
                     (_DAT_544a3358 - _DAT_544a3354) * _DAT_544a3300 - _DAT_544a3360 * _DAT_544a32fc
                ;
                _DAT_544a337c = _DAT_544a3368 * _DAT_544993c0;
                DAT_544a3364 = (_DAT_544a3358 - fVar8) * *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a3360 = _DAT_544a3360 * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4);
                _DAT_544a33a0 =
                     (_DAT_544a3390 - _DAT_544a338c) * _DAT_544a3300 -
                     (fVar4 - _DAT_544a338c) * _DAT_544a32fc;
                _DAT_544a3380 = _DAT_544a33a0 * _DAT_544993c0;
                DAT_544a339c = (_DAT_544a3390 - fVar4) * *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a3398 =
                     (fVar4 - _DAT_544a338c) * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4);
                fVar4 = pfVar11[2];
                DAT_544a3254 = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
                DAT_544a32d0 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a325c =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a3300 - fVar7 * _DAT_544a32fc));
                _DAT_544a324c =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a3314 - fVar6) * _DAT_544a3300 -
                                (_DAT_544a3310 - fVar6) * _DAT_544a32fc));
                _DAT_544a327c =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4));
                DAT_544a3264 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4));
                _DAT_544a3244 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a3310 - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4));
                _DAT_544a323c = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a3284 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a32f0 * 4));
                DAT_544a32f4 = -uVar19;
                DAT_544a32dc = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar19 * -4))
                ;
                DAT_544a32d8 = (int)ROUND(_DAT_544993b4 *
                                          (pfVar17[2] - pfVar15[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                DAT_544a3318 = (int)ROUND(_DAT_544993b0 *
                                          (_DAT_544a3314 - _DAT_544a3310) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                DAT_544a3344 = _DAT_544a333c;
                DAT_544a335c = _DAT_544a3354;
                DAT_544a3394 = _DAT_544a338c;
                FUN_544745a3(pfVar15,pfVar14);
                _DAT_544a32bc = DAT_544a3264;
                _DAT_544a333c = _DAT_544a333c + _DAT_544a3348;
                _DAT_544a3354 = _DAT_544a3354 + _DAT_544a3360;
                _DAT_544a338c = _DAT_544a338c + _DAT_544a3398;
                _DAT_544a323c = (double)CONCAT44(DAT_544a323c_4,(int)DAT_544a323c + _DAT_544a3244);
                _DAT_544a3374 = _DAT_544a3374 + 1;
                _DAT_544a32c0 = DAT_544a32f8 + -1;
                _DAT_544a32b8 = extraout_EDX_06;
                if (_DAT_544a32c0 != 0) {
                  (*DAT_544a330c)();
                  _DAT_544a333c = _DAT_544a333c + _DAT_544a3348;
                  _DAT_544a3354 = _DAT_544a3354 + _DAT_544a3360;
                  _DAT_544a338c = _DAT_544a338c + _DAT_544a3398;
                  _DAT_544a323c = (double)CONCAT44(DAT_544a323c_4,(int)DAT_544a323c + _DAT_544a3244)
                  ;
                  _DAT_544a3374 = _DAT_544a3374 + 1;
                }
                _DAT_544a3348 = DAT_544a334c;
                _DAT_544a3360 = DAT_544a3364;
                _DAT_544a3398 = DAT_544a339c;
                _DAT_544a3244 = DAT_544a3318;
                _DAT_544a327c = DAT_544a32dc;
                _DAT_544a32bc = DAT_544a32d8;
                _DAT_544a32c0 = DAT_544a32f4;
                (*DAT_544a330c)();
                param_4 = DAT_544a3294;
              }
              else {
                _DAT_544a32fc = (float)DAT_544a32f0 * (1.0 / fVar6);
                _DAT_544a3300 = (float)DAT_544a32f8 * (1.0 / fVar6);
                _DAT_544a3314 = (float)((int)pfVar17[4] << 8) * _DAT_544993a8;
                fVar6 = (float)((int)pfVar11[4] << 8) * _DAT_544993a8;
                _DAT_544a3298 = (int)pfVar15[4] << 8;
                _DAT_544a3310 = (float)(int)_DAT_544a3298 * _DAT_544993a8;
                _DAT_544a333c = pfVar15[6];
                _DAT_544a3340 = pfVar17[6];
                DAT_544a3344 = pfVar11[6];
                _DAT_544a3354 = pfVar15[7];
                _DAT_544a3358 = pfVar17[7];
                DAT_544a335c = pfVar11[7];
                if (_DAT_544a3328 != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a333c - _DAT_544a3340)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a3344 - _DAT_544a3340) - (_DAT_544a333c - _DAT_544a3340)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a3344 - _DAT_544a3340));
                  if (cVar13 == '\x06') {
                    if (DAT_544a3344 <= _DAT_544a333c) {
                      _DAT_544a333c = _DAT_544a333c - 1.0;
                    }
                    else {
                      _DAT_544a333c = _DAT_544a333c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a3340 <= DAT_544a3344) {
                      DAT_544a3344 = DAT_544a3344 - 1.0;
                    }
                    else {
                      DAT_544a3344 = DAT_544a3344 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a333c <= _DAT_544a3340) {
                      _DAT_544a3340 = _DAT_544a3340 - 1.0;
                    }
                    else {
                      _DAT_544a3340 = _DAT_544a3340 + 1.0;
                    }
                  }
                }
                if (_DAT_544a332c != 0) {
                  cVar13 = ((_DAT_544993c8 <= ABS(_DAT_544a3354 - _DAT_544a3358)) * '\x02' +
                           (_DAT_544993c8 <=
                           ABS((DAT_544a335c - _DAT_544a3358) - (_DAT_544a3354 - _DAT_544a3358)))) *
                           '\x02' + (_DAT_544993c8 <= ABS(DAT_544a335c - _DAT_544a3358));
                  if (cVar13 == '\x06') {
                    if (DAT_544a335c <= _DAT_544a3354) {
                      _DAT_544a3354 = _DAT_544a3354 - 1.0;
                    }
                    else {
                      _DAT_544a3354 = _DAT_544a3354 + 1.0;
                    }
                  }
                  else if (cVar13 == '\x03') {
                    if (_DAT_544a3358 <= DAT_544a335c) {
                      DAT_544a335c = DAT_544a335c - 1.0;
                    }
                    else {
                      DAT_544a335c = DAT_544a335c + 1.0;
                    }
                  }
                  else if (cVar13 == '\x05') {
                    if (_DAT_544a3354 <= _DAT_544a3358) {
                      _DAT_544a3358 = _DAT_544a3358 - 1.0;
                    }
                    else {
                      _DAT_544a3358 = _DAT_544a3358 + 1.0;
                    }
                  }
                }
                _DAT_544a3350 =
                     (_DAT_544a3340 - DAT_544a3344) * _DAT_544a3300 -
                     (_DAT_544a333c - DAT_544a3344) * _DAT_544a32fc;
                DAT_544a334c = (_DAT_544a3340 - _DAT_544a333c) *
                               *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a3348 =
                     (_DAT_544a333c - DAT_544a3344) * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4);
                _DAT_544a3368 =
                     (_DAT_544a3358 - DAT_544a335c) * _DAT_544a3300 -
                     (_DAT_544a3354 - DAT_544a335c) * _DAT_544a32fc;
                DAT_544a3364 = (_DAT_544a3358 - _DAT_544a3354) *
                               *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a3360 =
                     (_DAT_544a3354 - DAT_544a335c) * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4);
                _DAT_544a33a0 =
                     (_DAT_544a3390 - DAT_544a3394) * _DAT_544a3300 -
                     (_DAT_544a338c - DAT_544a3394) * _DAT_544a32fc;
                DAT_544a339c = (_DAT_544a3390 - _DAT_544a338c) *
                               *(float *)(&DAT_544994d8 + uVar19 * -4);
                _DAT_544a3398 =
                     (_DAT_544a338c - DAT_544a3394) * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4);
                _DAT_544a333c = DAT_544a3344;
                _DAT_544a3354 = DAT_544a335c;
                _DAT_544a338c = DAT_544a3394;
                DAT_544a31f4 = (float *)(int)ROUND(DAT_544a3344 * _DAT_544993b0);
                DAT_544a31fc = (float *)(int)ROUND(DAT_544a335c * _DAT_544993b0);
                DAT_544a33a4 = CONCAT22((short)DAT_544a31fc,(short)DAT_544a31f4);
                DAT_544a31f4 = (float *)(int)ROUND(_DAT_544a3348 * _DAT_544993b0);
                DAT_544a31fc = (float *)(int)ROUND(_DAT_544a3360 * _DAT_544993b0);
                _DAT_544a33a8 = CONCAT22((short)DAT_544a31fc,(short)DAT_544a31f4);
                if ((short)DAT_544a31f4 < 0) {
                  _DAT_544a33a8 = _DAT_544a33a8 + -0x10000;
                }
                DAT_544a31f4 = (float *)(int)ROUND(DAT_544a334c * _DAT_544993b0);
                DAT_544a31fc = (float *)(int)ROUND(DAT_544a3364 * _DAT_544993b0);
                DAT_544a33ac = CONCAT22((short)DAT_544a31fc,(short)DAT_544a31f4);
                if ((short)DAT_544a31f4 < 0) {
                  DAT_544a33ac = DAT_544a33ac + -0x10000;
                }
                DAT_544a31f4 = (float *)(int)ROUND(_DAT_544a3350 * _DAT_544993b0);
                dVar9 = _DAT_544a31f4;
                DAT_544a31fc = (float *)(int)ROUND(_DAT_544a3368 * _DAT_544993b0);
                _DAT_544a33b0 = CONCAT22((short)DAT_544a31fc,(short)DAT_544a31f4);
                if ((short)DAT_544a31f4 < 0) {
                  _DAT_544a33b0 = _DAT_544a33b0 + -0x10000;
                }
                fVar4 = pfVar11[2];
                DAT_544a3254 = (int)ROUND(_DAT_544993b4 * pfVar15[2]);
                DAT_544a32d0 = (int)ROUND(_DAT_544993b4 * fVar4);
                fVar7 = pfVar15[2] - fVar4;
                _DAT_544a325c =
                     (int)ROUND(_DAT_544993b4 *
                                ((pfVar17[2] - fVar4) * _DAT_544a3300 - fVar7 * _DAT_544a32fc));
                _DAT_544a324c =
                     (int)ROUND(_DAT_544993b0 *
                                ((_DAT_544a3314 - fVar6) * _DAT_544a3300 -
                                (_DAT_544a3310 - fVar6) * _DAT_544a32fc));
                _DAT_544a327c =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar3 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4));
                DAT_544a3264 = (int)ROUND(_DAT_544993b4 *
                                          fVar7 * *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4));
                _DAT_544a3244 =
                     (int)ROUND(_DAT_544993b0 *
                                (_DAT_544a3310 - fVar6) *
                                *(float *)(&DAT_544994d8 + DAT_544a32f8 * 4));
                _DAT_544a323c = (double)(fVar6 + (float)_DAT_54499450);
                _DAT_544a3284 =
                     (int)ROUND(_DAT_544993b0 *
                                (fVar2 - fVar5) * *(float *)(&DAT_544994d8 + DAT_544a32f0 * 4));
                DAT_544a32f4 = -uVar19;
                DAT_544a32dc = (int)ROUND(_DAT_544993b0 *
                                          (fVar2 - fVar3) * *(float *)(&DAT_544994d8 + uVar19 * -4))
                ;
                DAT_544a32d8 = (int)ROUND(_DAT_544993b4 *
                                          (pfVar17[2] - pfVar15[2]) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                DAT_544a3318 = (int)ROUND(_DAT_544993b0 *
                                          (_DAT_544a3314 - _DAT_544a3310) *
                                          *(float *)(&DAT_544994d8 + uVar19 * -4));
                _DAT_544a31f4 = dVar9;
                FUN_544745a3(pfVar15,pfVar14);
                _DAT_544a32bc = DAT_544a3264;
                DAT_544a33a4 = DAT_544a33a4 + _DAT_544a33a8;
                _DAT_544a323c = (double)CONCAT44(DAT_544a323c_4,(int)DAT_544a323c + _DAT_544a3244);
                _DAT_544a3374 = _DAT_544a3374 + 1;
                _DAT_544a32c0 = DAT_544a32f8 + -1;
                _DAT_544a32b8 = extraout_EDX_05;
                if (_DAT_544a32c0 != 0) {
                  (*DAT_544a3308)();
                  DAT_544a33a4 = DAT_544a33a4 + _DAT_544a33a8;
                  _DAT_544a323c = (double)CONCAT44(DAT_544a323c_4,(int)DAT_544a323c + _DAT_544a3244)
                  ;
                  _DAT_544a3374 = _DAT_544a3374 + 1;
                }
                _DAT_544a33a8 = DAT_544a33ac;
                _DAT_544a3244 = DAT_544a3318;
                _DAT_544a327c = DAT_544a32dc;
                _DAT_544a32bc = DAT_544a32d8;
                _DAT_544a32c0 = DAT_544a32f4;
                (*DAT_544a3308)();
                param_4 = DAT_544a3294;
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


