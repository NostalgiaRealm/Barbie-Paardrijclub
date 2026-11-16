
/* ==== FUN_5447f5e8 @ 5447f5e8 ==== 
 * signature: undefined __cdecl FUN_5447f5e8(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5447f5e8-54480e26
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5447f5e8(int param_1,int param_2,int param_3,uint *param_4)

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
    DAT_544a4440 = FUN_54480e5f;
    DAT_544a4384 = *(int *)(*(int *)(param_1 + 0x94) + 0x50);
    DAT_544a4388 = *(int *)(*(int *)(param_1 + 0x94) + 0x54);
    DAT_544a484c = *(int **)(param_1 + 0xd0);
    DAT_544a489c = DAT_544a484c[0xc];
    DAT_544a4850 = *(undefined4 *)(*DAT_544a484c + 0x2c);
    _DAT_544a4858 = *(int *)(*(int *)(param_1 + 0x94) + 4);
    _DAT_544a485c = *(int *)(*(int *)(param_1 + 0x94) + 8);
    _DAT_544a4860 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x34);
    _DAT_544a4864 = 0x10 - *(int *)(*(int *)(param_1 + 0xd0) + 0x38);
    DAT_544a48d4 = (&PTR_FUN_544a48d8)[_DAT_544a4864 + _DAT_544a4860 * 0xc];
    DAT_544a4848 = 0xffffffff;
    DAT_544a43ec = *(undefined4 *)(param_1 + 0x348);
    _DAT_544a43fc = *(undefined4 *)(*(int *)(param_1 + 200) + 0x2c);
    _DAT_544a4400 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
    DAT_544a43e4 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
    DAT_544a43e8 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
    _DAT_544a43d0 = CONCAT22(DAT_544a43d0_2,in_FPUControlWord);
    _DAT_544a43d4 = _DAT_544a43d0;
    _DAT_544a43d0 = _DAT_544a43d0 | 0xc00;
    do {
      uVar6 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = (uint *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
      pfVar13 = (float *)((uVar6 >> 0xb & 0x1fffe0) + param_3);
      DAT_544a4444 = (float *)((uVar6 & 0xffff) * 0x20 + param_3);
      pfVar10 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
      pfVar9 = pfVar10;
      pfVar14 = pfVar13;
      if (((DAT_544a4384 != 1) && (pfVar9 = pfVar13, pfVar14 = pfVar10, DAT_544a4388 == 0)) &&
         (pfVar9 = pfVar10, pfVar14 = pfVar13,
         (*pfVar13 - *DAT_544a4444) * (pfVar10[1] - DAT_544a4444[1]) <=
         (*pfVar10 - *DAT_544a4444) * (pfVar13[1] - DAT_544a4444[1]))) {
        pfVar9 = pfVar13;
        pfVar14 = pfVar10;
      }
      _DAT_544a4354 = (double)(pfVar9[1] + _DAT_544a43dc);
      _DAT_544a4344 = (double)(DAT_544a4444[1] + _DAT_544a43dc);
      _DAT_544a434c = (double)(pfVar14[1] + _DAT_544a43dc);
      if ((DAT_544a4344 != DAT_544a434c) || (DAT_544a434c != DAT_544a4354)) {
        if ((((int)DAT_544a4344 < (int)DAT_544a434c) ||
            (pfVar10 = pfVar14, pfVar13 = DAT_544a4444, pfVar12 = DAT_544a434c, pfVar15 = pfVar9,
            pfVar16 = DAT_544a4344, pfVar18 = DAT_544a4354, (int)DAT_544a4354 < (int)DAT_544a434c))
           && ((pfVar10 = DAT_544a4444, pfVar13 = pfVar9, pfVar12 = DAT_544a4344, pfVar15 = pfVar14,
               pfVar16 = DAT_544a4354, pfVar18 = DAT_544a434c,
               (int)DAT_544a4354 <= (int)DAT_544a4344 && ((int)DAT_544a4354 <= (int)DAT_544a434c))))
        {
          pfVar10 = pfVar9;
          pfVar13 = pfVar14;
          pfVar12 = DAT_544a4354;
          pfVar15 = DAT_544a4444;
          pfVar16 = DAT_544a434c;
          pfVar18 = DAT_544a4344;
        }
        DAT_544a43cc = param_4;
        if (pfVar12 == pfVar18) {
          iVar17 = (int)pfVar16 - (int)pfVar18;
          pfVar9 = pfVar15;
          pfVar15 = pfVar13;
LAB_5447fc9d:
          fVar20 = (float10)*pfVar10;
          fVar21 = (float10)*pfVar9;
          if (fVar20 < fVar21) {
            fVar22 = (float10)1 / (fVar21 - fVar20);
            _DAT_544a486c = pfVar10[6];
            _DAT_544a4870 = pfVar9[6];
            DAT_544a4874 = pfVar15[6];
            _DAT_544a4884 = pfVar10[7];
            _DAT_544a4888 = pfVar9[7];
            DAT_544a488c = pfVar15[7];
            if (_DAT_544a4858 != 0) {
              cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a486c - _DAT_544a4870)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a4874 - _DAT_544a4870) - (_DAT_544a486c - _DAT_544a4870)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a4874 - _DAT_544a4870));
              if (cVar11 == '\x06') {
                if (DAT_544a4874 <= _DAT_544a486c) {
                  _DAT_544a486c = _DAT_544a486c - 1.0;
                }
                else {
                  _DAT_544a486c = _DAT_544a486c + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_544a4870 <= DAT_544a4874) {
                  DAT_544a4874 = DAT_544a4874 - 1.0;
                }
                else {
                  DAT_544a4874 = DAT_544a4874 + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_544a486c <= _DAT_544a4870) {
                  _DAT_544a4870 = _DAT_544a4870 - 1.0;
                }
                else {
                  _DAT_544a4870 = _DAT_544a4870 + 1.0;
                }
              }
            }
            if (_DAT_544a485c != 0) {
              cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a4884 - _DAT_544a4888)) * '\x02' +
                       (_DAT_544993c8 <=
                       ABS((DAT_544a488c - _DAT_544a4888) - (_DAT_544a4884 - _DAT_544a4888)))) *
                       '\x02' + (_DAT_544993c8 <= ABS(DAT_544a488c - _DAT_544a4888));
              if (cVar11 == '\x06') {
                if (DAT_544a488c <= _DAT_544a4884) {
                  _DAT_544a4884 = _DAT_544a4884 - 1.0;
                }
                else {
                  _DAT_544a4884 = _DAT_544a4884 + 1.0;
                }
              }
              else if (cVar11 == '\x03') {
                if (_DAT_544a4888 <= DAT_544a488c) {
                  DAT_544a488c = DAT_544a488c - 1.0;
                }
                else {
                  DAT_544a488c = DAT_544a488c + 1.0;
                }
              }
              else if (cVar11 == '\x05') {
                if (_DAT_544a4884 <= _DAT_544a4888) {
                  _DAT_544a4888 = _DAT_544a4888 - 1.0;
                }
                else {
                  _DAT_544a4888 = _DAT_544a4888 + 1.0;
                }
              }
            }
            _DAT_544a438c = (double)(pfVar10[2] + (float)_DAT_54499490);
            if (iVar17 != 1) {
              _DAT_544a4878 =
                   (DAT_544a4874 - _DAT_544a486c) * *(float *)(&DAT_544994d8 + iVar17 * 4);
            }
            _DAT_544a4880 = (float)(((float10)_DAT_544a4870 - (float10)_DAT_544a486c) * fVar22);
            if (iVar17 != 1) {
              _DAT_544a4890 =
                   (DAT_544a488c - _DAT_544a4884) * *(float *)(&DAT_544994d8 + iVar17 * 4);
            }
            _DAT_544a4898 = (float)(((float10)_DAT_544a4888 - (float10)_DAT_544a4884) * fVar22);
            DAT_544a4344 = (float *)(int)ROUND(_DAT_544a486c * _DAT_544993b0);
            DAT_544a434c = (float *)(int)ROUND(_DAT_544a4884 * _DAT_544993b0);
            DAT_544a48c0 = CONCAT22((short)DAT_544a434c,(short)DAT_544a4344);
            DAT_544a4344 = (float *)(int)ROUND(_DAT_544a4878 * _DAT_544993b0);
            DAT_544a434c = (float *)(int)ROUND(_DAT_544a4890 * _DAT_544993b0);
            _DAT_544a48c4 = CONCAT22((short)DAT_544a434c,(short)DAT_544a4344);
            if ((short)DAT_544a4344 < 0) {
              _DAT_544a48c4 = _DAT_544a48c4 + -0x10000;
            }
            DAT_544a4344 = (float *)(int)ROUND(_DAT_544a4880 * _DAT_544993b0);
            dVar8 = _DAT_544a4344;
            DAT_544a434c = (float *)(int)ROUND(_DAT_544a4898 * _DAT_544993b0);
            _DAT_544a48d0 = CONCAT22((short)DAT_544a434c,(short)DAT_544a4344);
            if ((short)DAT_544a4344 < 0) {
              _DAT_544a48d0 = _DAT_544a48d0 + -0x10000;
            }
            _DAT_544a4344 = dVar8;
            DAT_544a441c = pfVar12;
            DAT_544a48c8 = _DAT_544a48c4;
            fVar22 = (float10)FUN_5447f55b(pfVar10,pfVar12);
            _DAT_544a43b4 =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar15 - fVar20) *
                            (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
            _DAT_544a43bc =
                 (int)ROUND((float10)_DAT_544993b0 *
                            ((float10)*pfVar15 - fVar21) *
                            (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
            DAT_544a439c = (int)ROUND(_DAT_544993b4 *
                                      (pfVar15[2] - *(float *)(extraout_ECX_00 + 8)) *
                                      *(float *)(&DAT_544994d8 + iVar17 * 4));
            _DAT_544a4394 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
            _DAT_544a435c = (double)((float10)_DAT_54499450 + fVar21);
            _DAT_544a43ac = (double)((float10)_DAT_54499450 + fVar20);
            _DAT_544a43f4 = DAT_544a439c;
            _DAT_544a43f0 = extraout_EDX_00;
            _DAT_544a43f8 = iVar17;
            (*DAT_544a4440)();
            param_4 = DAT_544a43cc;
          }
        }
        else if (pfVar16 == pfVar18) {
          iVar17 = (int)pfVar18 - (int)pfVar12;
          if (iVar17 != 1) {
            fVar20 = (float10)*pfVar13;
            fVar21 = (float10)*pfVar15;
            if (fVar20 < fVar21) {
              fVar22 = (float10)1 / (fVar21 - fVar20);
              _DAT_544a486c = pfVar13[6];
              _DAT_544a4870 = pfVar15[6];
              DAT_544a4874 = pfVar10[6];
              _DAT_544a4884 = pfVar13[7];
              _DAT_544a4888 = pfVar15[7];
              DAT_544a488c = pfVar10[7];
              if (_DAT_544a4858 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a486c - _DAT_544a4870)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a4874 - _DAT_544a4870) - (_DAT_544a486c - _DAT_544a4870)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a4874 - _DAT_544a4870));
                if (cVar11 == '\x06') {
                  if (DAT_544a4874 <= _DAT_544a486c) {
                    _DAT_544a486c = _DAT_544a486c - 1.0;
                  }
                  else {
                    _DAT_544a486c = _DAT_544a486c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4870 <= DAT_544a4874) {
                    DAT_544a4874 = DAT_544a4874 - 1.0;
                  }
                  else {
                    DAT_544a4874 = DAT_544a4874 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a486c <= _DAT_544a4870) {
                    _DAT_544a4870 = _DAT_544a4870 - 1.0;
                  }
                  else {
                    _DAT_544a4870 = _DAT_544a4870 + 1.0;
                  }
                }
              }
              if (_DAT_544a485c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a4884 - _DAT_544a4888)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a488c - _DAT_544a4888) - (_DAT_544a4884 - _DAT_544a4888)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a488c - _DAT_544a4888));
                if (cVar11 == '\x06') {
                  if (DAT_544a488c <= _DAT_544a4884) {
                    _DAT_544a4884 = _DAT_544a4884 - 1.0;
                  }
                  else {
                    _DAT_544a4884 = _DAT_544a4884 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4888 <= DAT_544a488c) {
                    DAT_544a488c = DAT_544a488c - 1.0;
                  }
                  else {
                    DAT_544a488c = DAT_544a488c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a4884 <= _DAT_544a4888) {
                    _DAT_544a4888 = _DAT_544a4888 - 1.0;
                  }
                  else {
                    _DAT_544a4888 = _DAT_544a4888 + 1.0;
                  }
                }
              }
              DAT_544a4408 = (int)ROUND(_DAT_544993b4 * pfVar10[2]);
              _DAT_544a438c = (double)(pfVar13[2] + (float)_DAT_54499490);
              if (iVar17 != 1) {
                _DAT_544a4878 =
                     (_DAT_544a486c - DAT_544a4874) * *(float *)(&DAT_544994d8 + iVar17 * 4);
              }
              _DAT_544a4880 = (float)(((float10)_DAT_544a4870 - (float10)_DAT_544a486c) * fVar22);
              if (iVar17 != 1) {
                _DAT_544a4890 =
                     (_DAT_544a4884 - DAT_544a488c) * *(float *)(&DAT_544994d8 + iVar17 * 4);
              }
              _DAT_544a4898 = (float)(((float10)_DAT_544a4888 - (float10)_DAT_544a4884) * fVar22);
              _DAT_544a486c = DAT_544a4874;
              _DAT_544a4884 = DAT_544a488c;
              DAT_544a4344 = (float *)(int)ROUND(DAT_544a4874 * _DAT_544993b0);
              DAT_544a434c = (float *)(int)ROUND(DAT_544a488c * _DAT_544993b0);
              DAT_544a48c0 = CONCAT22((short)DAT_544a434c,(short)DAT_544a4344);
              DAT_544a4344 = (float *)(int)ROUND(_DAT_544a4878 * _DAT_544993b0);
              DAT_544a434c = (float *)(int)ROUND(_DAT_544a4890 * _DAT_544993b0);
              _DAT_544a48c4 = CONCAT22((short)DAT_544a434c,(short)DAT_544a4344);
              if ((short)DAT_544a4344 < 0) {
                _DAT_544a48c4 = _DAT_544a48c4 + -0x10000;
              }
              DAT_544a4344 = (float *)(int)ROUND(_DAT_544a4880 * _DAT_544993b0);
              dVar8 = _DAT_544a4344;
              DAT_544a434c = (float *)(int)ROUND(_DAT_544a4898 * _DAT_544993b0);
              _DAT_544a48d0 = CONCAT22((short)DAT_544a434c,(short)DAT_544a4344);
              if ((short)DAT_544a4344 < 0) {
                _DAT_544a48d0 = _DAT_544a48d0 + -0x10000;
              }
              _DAT_544a4344 = dVar8;
              DAT_544a441c = pfVar12;
              DAT_544a48c8 = _DAT_544a48c4;
              fVar22 = (float10)FUN_5447f55b(pfVar13,pfVar12);
              fVar19 = (float10)*pfVar10;
              _DAT_544a43a4 = (double)((float10)_DAT_54499450 + fVar19);
              _DAT_544a43b4 =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar20 - fVar19) * (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
              _DAT_544a43bc =
                   (int)ROUND((float10)_DAT_544993b0 *
                              (fVar21 - fVar19) * (float10)*(float *)(&DAT_544994d8 + iVar17 * 4));
              DAT_544a439c = (int)ROUND(_DAT_544993b4 *
                                        (*(float *)(extraout_ECX + 8) - pfVar10[2]) *
                                        *(float *)(&DAT_544994d8 + iVar17 * 4));
              _DAT_544a4394 = (int)ROUND((float10)_DAT_544993b4 * fVar22);
              _DAT_544a435c = (double)((float10)_DAT_54499450 + fVar21);
              _DAT_544a43ac = (double)((float10)_DAT_54499450 + fVar20);
              _DAT_544a43f4 = DAT_544a439c;
              _DAT_544a43f0 = extraout_EDX;
              _DAT_544a43f8 = iVar17;
              (*DAT_544a4440)();
              param_4 = DAT_544a43cc;
            }
          }
        }
        else {
          if (pfVar16 == pfVar12) {
            iVar17 = (int)pfVar18 - (int)pfVar12;
            pfVar9 = pfVar10;
            pfVar10 = pfVar13;
            goto LAB_5447fc9d;
          }
          DAT_544a4418 = pfVar12;
          DAT_544a441c = pfVar10;
          if ((int)pfVar18 < (int)pfVar16) {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_544a4430 = (int)pfVar16 - (int)pfVar12;
            DAT_544a4428 = (int)pfVar18 - (int)pfVar12;
            DAT_544a442c = DAT_544a4430 - DAT_544a4428;
            fVar5 = (float)DAT_544a4430 * (fVar3 - fVar2) - (float)DAT_544a4428 * (fVar4 - fVar2);
            if (0.0 <= fVar5) {
              _DAT_544a43a4 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a435c = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a43ac = (double)(fVar4 + (float)_DAT_54499450);
              fVar5 = 1.0 / fVar5;
              _DAT_544a4434 = (float)DAT_544a4428 * fVar5;
              _DAT_544a4438 = (float)DAT_544a4430 * fVar5;
              _DAT_544a486c = pfVar13[6];
              _DAT_544a4870 = pfVar15[6];
              DAT_544a4874 = pfVar10[6];
              _DAT_544a4884 = pfVar13[7];
              _DAT_544a4888 = pfVar15[7];
              DAT_544a488c = pfVar10[7];
              if (_DAT_544a4858 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a486c - _DAT_544a4870)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a4874 - _DAT_544a4870) - (_DAT_544a486c - _DAT_544a4870)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a4874 - _DAT_544a4870));
                if (cVar11 == '\x06') {
                  if (DAT_544a4874 <= _DAT_544a486c) {
                    _DAT_544a486c = _DAT_544a486c - 1.0;
                  }
                  else {
                    _DAT_544a486c = _DAT_544a486c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4870 <= DAT_544a4874) {
                    DAT_544a4874 = DAT_544a4874 - 1.0;
                  }
                  else {
                    DAT_544a4874 = DAT_544a4874 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a486c <= _DAT_544a4870) {
                    _DAT_544a4870 = _DAT_544a4870 - 1.0;
                  }
                  else {
                    _DAT_544a4870 = _DAT_544a4870 + 1.0;
                  }
                }
              }
              if (_DAT_544a485c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a4884 - _DAT_544a4888)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a488c - _DAT_544a4888) - (_DAT_544a4884 - _DAT_544a4888)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a488c - _DAT_544a4888));
                if (cVar11 == '\x06') {
                  if (DAT_544a488c <= _DAT_544a4884) {
                    _DAT_544a4884 = _DAT_544a4884 - 1.0;
                  }
                  else {
                    _DAT_544a4884 = _DAT_544a4884 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4888 <= DAT_544a488c) {
                    DAT_544a488c = DAT_544a488c - 1.0;
                  }
                  else {
                    DAT_544a488c = DAT_544a488c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a4884 <= _DAT_544a4888) {
                    _DAT_544a4888 = _DAT_544a4888 - 1.0;
                  }
                  else {
                    _DAT_544a4888 = _DAT_544a4888 + 1.0;
                  }
                }
              }
              _DAT_544a4880 =
                   (_DAT_544a4870 - DAT_544a4874) * _DAT_544a4438 -
                   (_DAT_544a486c - DAT_544a4874) * _DAT_544a4434;
              _DAT_544a4878 =
                   (_DAT_544a486c - DAT_544a4874) * *(float *)(&DAT_544994d8 + DAT_544a4430 * 4);
              _DAT_544a4898 =
                   (_DAT_544a4888 - DAT_544a488c) * _DAT_544a4438 -
                   (_DAT_544a4884 - DAT_544a488c) * _DAT_544a4434;
              _DAT_544a4890 =
                   (_DAT_544a4884 - DAT_544a488c) * *(float *)(&DAT_544994d8 + DAT_544a4430 * 4);
              _DAT_544a48bc =
                   (_DAT_544a48ac - DAT_544a48b0) * _DAT_544a4438 -
                   (_DAT_544a48a8 - DAT_544a48b0) * _DAT_544a4434;
              _DAT_544a48b4 =
                   (_DAT_544a48a8 - DAT_544a48b0) * *(float *)(&DAT_544994d8 + DAT_544a4430 * 4);
              _DAT_544a486c = DAT_544a4874;
              _DAT_544a4884 = DAT_544a488c;
              _DAT_544a48a8 = DAT_544a48b0;
              DAT_544a4344 = (float *)(int)ROUND(DAT_544a4874 * _DAT_544993b0);
              DAT_544a434c = (float *)(int)ROUND(DAT_544a488c * _DAT_544993b0);
              DAT_544a48c0 = CONCAT22((short)DAT_544a434c,(short)DAT_544a4344);
              DAT_544a4344 = (float *)(int)ROUND(_DAT_544a4878 * _DAT_544993b0);
              DAT_544a434c = (float *)(int)ROUND(_DAT_544a4890 * _DAT_544993b0);
              _DAT_544a48c4 = CONCAT22((short)DAT_544a434c,(short)DAT_544a4344);
              if ((short)DAT_544a4344 < 0) {
                _DAT_544a48c4 = _DAT_544a48c4 + -0x10000;
              }
              DAT_544a4344 = (float *)(int)ROUND(_DAT_544a4880 * _DAT_544993b0);
              dVar8 = _DAT_544a4344;
              DAT_544a434c = (float *)(int)ROUND(_DAT_544a4898 * _DAT_544993b0);
              _DAT_544a48d0 = CONCAT22((short)DAT_544a434c,(short)DAT_544a4344);
              if ((short)DAT_544a4344 < 0) {
                _DAT_544a48d0 = _DAT_544a48d0 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_544a438c = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
              DAT_544a4408 = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_544a4394 =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar15[2] - fVar5) * _DAT_544a4438 - fVar7 * _DAT_544a4434));
              _DAT_544a43b4 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a4430 * 4));
              DAT_544a439c = (int)ROUND(_DAT_544993b4 *
                                        fVar7 * *(float *)(&DAT_544994d8 + DAT_544a4430 * 4));
              _DAT_544a43bc =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a4428 * 4));
              DAT_544a43c4 = (int)ROUND(_DAT_544993b0 *
                                        (fVar4 - fVar3) *
                                        *(float *)(&DAT_544994d8 + DAT_544a442c * 4));
              _DAT_544a4344 = dVar8;
              _DAT_544a487c = _DAT_544a4878;
              _DAT_544a4894 = _DAT_544a4890;
              _DAT_544a48b8 = _DAT_544a48b4;
              DAT_544a48c8 = _DAT_544a48c4;
              FUN_5447f55b(pfVar13,pfVar12);
              _DAT_544a43f4 = DAT_544a439c;
              DAT_544a48c0 = DAT_544a48c0 + _DAT_544a48c4;
              _DAT_544a48a4 = _DAT_544a48a4 + 1;
              _DAT_544a43f8 = DAT_544a4428 + -1;
              _DAT_544a43f0 = extraout_EDX_01;
              if (_DAT_544a43f8 != 0) {
                (*DAT_544a4440)();
                DAT_544a48c0 = DAT_544a48c0 + _DAT_544a48c4;
                _DAT_544a48a4 = _DAT_544a48a4 + 1;
              }
              _DAT_544a48c4 = DAT_544a48c8;
              _DAT_544a43bc = DAT_544a43c4;
              _DAT_544a43f8 = DAT_544a442c;
              (*DAT_544a4440)();
              param_4 = DAT_544a43cc;
            }
          }
          else {
            fVar2 = *pfVar10;
            fVar3 = *pfVar15;
            fVar4 = *pfVar13;
            DAT_544a4430 = (int)pfVar16 - (int)pfVar12;
            DAT_544a4428 = (int)pfVar18 - (int)pfVar12;
            iVar17 = DAT_544a4430 - DAT_544a4428;
            fVar5 = (float)DAT_544a4430 * (fVar3 - fVar2) - (float)DAT_544a4428 * (fVar4 - fVar2);
            DAT_544a442c = iVar17;
            if (0.0 <= fVar5) {
              _DAT_544a43a4 = (double)(fVar2 + (float)_DAT_54499450);
              _DAT_544a435c = (double)(fVar3 + (float)_DAT_54499450);
              _DAT_544a43ac = (double)(fVar4 + (float)_DAT_54499450);
              fVar5 = 1.0 / fVar5;
              _DAT_544a4434 = (float)DAT_544a4428 * fVar5;
              _DAT_544a4438 = (float)DAT_544a4430 * fVar5;
              _DAT_544a486c = pfVar13[6];
              _DAT_544a4870 = pfVar15[6];
              DAT_544a4874 = pfVar10[6];
              _DAT_544a4884 = pfVar13[7];
              _DAT_544a4888 = pfVar15[7];
              DAT_544a488c = pfVar10[7];
              if (_DAT_544a4858 != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a486c - _DAT_544a4870)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a4874 - _DAT_544a4870) - (_DAT_544a486c - _DAT_544a4870)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a4874 - _DAT_544a4870));
                if (cVar11 == '\x06') {
                  if (DAT_544a4874 <= _DAT_544a486c) {
                    _DAT_544a486c = _DAT_544a486c - 1.0;
                  }
                  else {
                    _DAT_544a486c = _DAT_544a486c + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4870 <= DAT_544a4874) {
                    DAT_544a4874 = DAT_544a4874 - 1.0;
                  }
                  else {
                    DAT_544a4874 = DAT_544a4874 + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a486c <= _DAT_544a4870) {
                    _DAT_544a4870 = _DAT_544a4870 - 1.0;
                  }
                  else {
                    _DAT_544a4870 = _DAT_544a4870 + 1.0;
                  }
                }
              }
              if (_DAT_544a485c != 0) {
                cVar11 = ((_DAT_544993c8 <= ABS(_DAT_544a4884 - _DAT_544a4888)) * '\x02' +
                         (_DAT_544993c8 <=
                         ABS((DAT_544a488c - _DAT_544a4888) - (_DAT_544a4884 - _DAT_544a4888)))) *
                         '\x02' + (_DAT_544993c8 <= ABS(DAT_544a488c - _DAT_544a4888));
                if (cVar11 == '\x06') {
                  if (DAT_544a488c <= _DAT_544a4884) {
                    _DAT_544a4884 = _DAT_544a4884 - 1.0;
                  }
                  else {
                    _DAT_544a4884 = _DAT_544a4884 + 1.0;
                  }
                }
                else if (cVar11 == '\x03') {
                  if (_DAT_544a4888 <= DAT_544a488c) {
                    DAT_544a488c = DAT_544a488c - 1.0;
                  }
                  else {
                    DAT_544a488c = DAT_544a488c + 1.0;
                  }
                }
                else if (cVar11 == '\x05') {
                  if (_DAT_544a4884 <= _DAT_544a4888) {
                    _DAT_544a4888 = _DAT_544a4888 - 1.0;
                  }
                  else {
                    _DAT_544a4888 = _DAT_544a4888 + 1.0;
                  }
                }
              }
              _DAT_544a4880 =
                   (_DAT_544a4870 - DAT_544a4874) * _DAT_544a4438 -
                   (_DAT_544a486c - DAT_544a4874) * _DAT_544a4434;
              _DAT_544a487c =
                   (_DAT_544a4870 - _DAT_544a486c) * *(float *)(&DAT_544994d8 + iVar17 * -4);
              _DAT_544a4878 =
                   (_DAT_544a486c - DAT_544a4874) * *(float *)(&DAT_544994d8 + DAT_544a4430 * 4);
              _DAT_544a4898 =
                   (_DAT_544a4888 - DAT_544a488c) * _DAT_544a4438 -
                   (_DAT_544a4884 - DAT_544a488c) * _DAT_544a4434;
              _DAT_544a4894 =
                   (_DAT_544a4888 - _DAT_544a4884) * *(float *)(&DAT_544994d8 + iVar17 * -4);
              _DAT_544a4890 =
                   (_DAT_544a4884 - DAT_544a488c) * *(float *)(&DAT_544994d8 + DAT_544a4430 * 4);
              _DAT_544a48bc =
                   (_DAT_544a48ac - DAT_544a48b0) * _DAT_544a4438 -
                   (_DAT_544a48a8 - DAT_544a48b0) * _DAT_544a4434;
              _DAT_544a48b8 =
                   (_DAT_544a48ac - _DAT_544a48a8) * *(float *)(&DAT_544994d8 + iVar17 * -4);
              _DAT_544a48b4 =
                   (_DAT_544a48a8 - DAT_544a48b0) * *(float *)(&DAT_544994d8 + DAT_544a4430 * 4);
              _DAT_544a486c = DAT_544a4874;
              _DAT_544a4884 = DAT_544a488c;
              _DAT_544a48a8 = DAT_544a48b0;
              DAT_544a4344 = (float *)(int)ROUND(DAT_544a4874 * _DAT_544993b0);
              DAT_544a434c = (float *)(int)ROUND(DAT_544a488c * _DAT_544993b0);
              DAT_544a48c0 = CONCAT22((short)DAT_544a434c,(short)DAT_544a4344);
              DAT_544a4344 = (float *)(int)ROUND(_DAT_544a4878 * _DAT_544993b0);
              DAT_544a434c = (float *)(int)ROUND(_DAT_544a4890 * _DAT_544993b0);
              _DAT_544a48c4 = CONCAT22((short)DAT_544a434c,(short)DAT_544a4344);
              if ((short)DAT_544a4344 < 0) {
                _DAT_544a48c4 = _DAT_544a48c4 + -0x10000;
              }
              DAT_544a4344 = (float *)(int)ROUND(_DAT_544a487c * _DAT_544993b0);
              DAT_544a434c = (float *)(int)ROUND(_DAT_544a4894 * _DAT_544993b0);
              DAT_544a48c8 = CONCAT22((short)DAT_544a434c,(short)DAT_544a4344);
              if ((short)DAT_544a4344 < 0) {
                DAT_544a48c8 = DAT_544a48c8 + -0x10000;
              }
              DAT_544a4344 = (float *)(int)ROUND(_DAT_544a4880 * _DAT_544993b0);
              dVar8 = _DAT_544a4344;
              DAT_544a434c = (float *)(int)ROUND(_DAT_544a4898 * _DAT_544993b0);
              _DAT_544a48d0 = CONCAT22((short)DAT_544a434c,(short)DAT_544a4344);
              if ((short)DAT_544a4344 < 0) {
                _DAT_544a48d0 = _DAT_544a48d0 + -0x10000;
              }
              fVar5 = pfVar10[2];
              DAT_544a438c = (int)ROUND(_DAT_544993b4 * pfVar13[2]);
              DAT_544a4408 = (int)ROUND(_DAT_544993b4 * fVar5);
              fVar7 = pfVar13[2] - fVar5;
              _DAT_544a4394 =
                   (int)ROUND(_DAT_544993b4 *
                              ((pfVar15[2] - fVar5) * _DAT_544a4438 - fVar7 * _DAT_544a4434));
              _DAT_544a43b4 =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar4 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a4430 * 4));
              DAT_544a439c = (int)ROUND(_DAT_544993b4 *
                                        fVar7 * *(float *)(&DAT_544994d8 + DAT_544a4430 * 4));
              _DAT_544a43bc =
                   (int)ROUND(_DAT_544993b0 *
                              (fVar3 - fVar2) * *(float *)(&DAT_544994d8 + DAT_544a4428 * 4));
              DAT_544a442c = -iVar17;
              DAT_544a4414 = (int)ROUND(_DAT_544993b0 *
                                        (fVar3 - fVar4) * *(float *)(&DAT_544994d8 + iVar17 * -4));
              DAT_544a4410 = (int)ROUND(_DAT_544993b4 *
                                        (pfVar15[2] - pfVar13[2]) *
                                        *(float *)(&DAT_544994d8 + iVar17 * -4));
              _DAT_544a4344 = dVar8;
              FUN_5447f55b(pfVar13,pfVar12);
              _DAT_544a43f4 = DAT_544a439c;
              DAT_544a48c0 = DAT_544a48c0 + _DAT_544a48c4;
              _DAT_544a48a4 = _DAT_544a48a4 + 1;
              _DAT_544a43f8 = DAT_544a4430 + -1;
              _DAT_544a43f0 = extraout_EDX_02;
              if (_DAT_544a43f8 != 0) {
                (*DAT_544a4440)();
                DAT_544a48c0 = DAT_544a48c0 + _DAT_544a48c4;
                _DAT_544a48a4 = _DAT_544a48a4 + 1;
              }
              _DAT_544a48c4 = DAT_544a48c8;
              _DAT_544a43b4 = DAT_544a4414;
              _DAT_544a43f4 = DAT_544a4410;
              _DAT_544a43f8 = DAT_544a442c;
              (*DAT_544a4440)();
              param_4 = DAT_544a43cc;
            }
          }
        }
      }
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  return;
}


