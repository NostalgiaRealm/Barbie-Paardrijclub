
/* ==== FUN_5445ca90 @ 5445ca90 ==== 
 * signature: undefined __cdecl FUN_5445ca90(int param_1, int param_2, int param_3, uint * param_4)
 * body: 5445ca90-5445cc56;5445cc73-5445e1cb
 */

/* WARNING: Removing unreachable block (ram,0x5445dbc5) */
/* WARNING: Removing unreachable block (ram,0x5445dc09) */
/* WARNING: Removing unreachable block (ram,0x5445dc4a) */
/* WARNING: Removing unreachable block (ram,0x5445dc4f) */
/* WARNING: Removing unreachable block (ram,0x5445dc81) */
/* WARNING: Removing unreachable block (ram,0x5445dc7d) */
/* WARNING: Removing unreachable block (ram,0x5445dc83) */
/* WARNING: Removing unreachable block (ram,0x5445dc0e) */
/* WARNING: Removing unreachable block (ram,0x5445dc40) */
/* WARNING: Removing unreachable block (ram,0x5445dc3c) */
/* WARNING: Removing unreachable block (ram,0x5445dc42) */
/* WARNING: Removing unreachable block (ram,0x5445dbca) */
/* WARNING: Removing unreachable block (ram,0x5445dbfc) */
/* WARNING: Removing unreachable block (ram,0x5445dbf8) */
/* WARNING: Removing unreachable block (ram,0x5445dbfe) */
/* WARNING: Removing unreachable block (ram,0x5445d578) */
/* WARNING: Removing unreachable block (ram,0x5445d5bc) */
/* WARNING: Removing unreachable block (ram,0x5445d5fd) */
/* WARNING: Removing unreachable block (ram,0x5445d602) */
/* WARNING: Removing unreachable block (ram,0x5445d634) */
/* WARNING: Removing unreachable block (ram,0x5445d630) */
/* WARNING: Removing unreachable block (ram,0x5445d636) */
/* WARNING: Removing unreachable block (ram,0x5445d5c1) */
/* WARNING: Removing unreachable block (ram,0x5445d5f3) */
/* WARNING: Removing unreachable block (ram,0x5445d5ef) */
/* WARNING: Removing unreachable block (ram,0x5445d5f5) */
/* WARNING: Removing unreachable block (ram,0x5445d57d) */
/* WARNING: Removing unreachable block (ram,0x5445d5af) */
/* WARNING: Removing unreachable block (ram,0x5445d5ab) */
/* WARNING: Removing unreachable block (ram,0x5445d5b1) */
/* WARNING: Removing unreachable block (ram,0x5445ce3f) */
/* WARNING: Removing unreachable block (ram,0x5445ce83) */
/* WARNING: Removing unreachable block (ram,0x5445cec4) */
/* WARNING: Removing unreachable block (ram,0x5445cec9) */
/* WARNING: Removing unreachable block (ram,0x5445cefb) */
/* WARNING: Removing unreachable block (ram,0x5445cef7) */
/* WARNING: Removing unreachable block (ram,0x5445cefd) */
/* WARNING: Removing unreachable block (ram,0x5445ce88) */
/* WARNING: Removing unreachable block (ram,0x5445ceba) */
/* WARNING: Removing unreachable block (ram,0x5445ceb6) */
/* WARNING: Removing unreachable block (ram,0x5445cebc) */
/* WARNING: Removing unreachable block (ram,0x5445ce44) */
/* WARNING: Removing unreachable block (ram,0x5445ce76) */
/* WARNING: Removing unreachable block (ram,0x5445ce72) */
/* WARNING: Removing unreachable block (ram,0x5445ce78) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_5445ca90(int param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float fVar10;
  float *extraout_ECX_01;
  float *extraout_ECX_02;
  float *extraout_ECX_03;
  float *extraout_ECX_04;
  float *pfVar11;
  uint extraout_EDX;
  uint extraout_EDX_00;
  float fVar12;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  float *pfVar13;
  uint uVar14;
  float *pfVar15;
  uint uVar16;
  float fVar17;
  uint uVar18;
  float10 fVar19;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar20;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  uint local_20;
  
  local_20 = (uint)*(ushort *)(param_2 + 2);
  bVar2 = *(byte *)(param_2 + 1);
  if (local_20 != 0) {
    iVar3 = *(int *)(param_1 + 200);
    iVar8 = *(int *)(param_1 + 0x94);
    _DAT_544a01b4 = *(int **)(param_1 + 0xd0);
    if (*(int *)(*_DAT_544a01b4 + 8) == *(int *)(iVar3 + 8)) {
      _DAT_544a01b8 = *(undefined4 *)(*_DAT_544a01b4 + 0x2c);
      _DAT_544a0230 = _DAT_544a01b4[0xc];
      uVar4 = -(uint)(*(int *)(iVar8 + 0x60) != 0) & 2;
      uVar5 = -(uint)(*(int *)(iVar8 + 100) != 0) & 2;
      _DAT_544a01a8 =
           -(uint)(*(int *)(iVar8 + 0xc) != 0) & 1 | uVar4 | uVar5 |
           -(uint)(*(int *)(iVar8 + 4) != 0) & 4 | -(uint)(*(int *)(iVar8 + 8) != 0) & 8;
      iVar8 = (0x10 - _DAT_544a01b4[0xe]) * 2;
      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),
                       (char)iVar8 + ((uVar4 != 0 || uVar5 != 0) && _DAT_544a01b4[0xb] != 0)) * 0x10
      ;
      DAT_544a0214 = *(undefined4 *)(&DAT_544a029c + iVar8);
      DAT_544a0218 = *(undefined4 *)(&DAT_544a02a0 + iVar8);
      DAT_544a021c = *(undefined4 *)(&DAT_544a02a4 + iVar8);
      DAT_544a0220 = *(undefined4 *)(&DAT_544a02a8 + iVar8);
      _DAT_544a0190 = *(undefined4 *)(iVar3 + 0x2c);
      _DAT_544a0194 = *(undefined4 *)(iVar3 + 0xc);
      _DAT_544a01ac = _DAT_544a01a8;
      do {
        uVar4 = *param_4;
        puVar1 = param_4 + 1;
        param_4 = (uint *)((int)param_4 + (uint)bVar2);
        pfVar13 = (float *)((uVar4 >> 0xb & 0x1fffe0) + param_3);
        pfVar6 = (float *)((uVar4 & 0xffff) * 0x20 + param_3);
        pfVar9 = (float *)((*puVar1 & 0xffff) * 0x20 + param_3);
        DAT_544a022c = pfVar9[1] + _DAT_544a0200;
        DAT_544a0228 = pfVar13[1] + _DAT_544a0200;
        DAT_544a0224 = pfVar6[1] + _DAT_544a0200;
        pfVar7 = pfVar6;
        pfVar11 = pfVar9;
        fVar12 = DAT_544a0224;
        fVar10 = DAT_544a0228;
        fVar17 = DAT_544a022c;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 5445cc57; index0..6
                       proved by three pairwise CMP/ADC comparisons */
        switch((((uint)DAT_544a0224 < (uint)DAT_544a0228) * '\x02' +
               ((uint)DAT_544a0228 < (uint)DAT_544a022c)) * '\x02' +
               ((uint)DAT_544a022c < (uint)DAT_544a0224)) {
        case '\0':
          goto override_jmp_5445cc4f_case_0;
        case '\x01':
          pfVar7 = pfVar9;
          pfVar11 = pfVar13;
          fVar12 = DAT_544a022c;
          pfVar13 = pfVar6;
          fVar10 = DAT_544a0224;
          fVar17 = DAT_544a0228;
          break;
        default:
          pfVar7 = pfVar13;
          pfVar11 = pfVar6;
          fVar12 = DAT_544a0228;
          pfVar13 = pfVar9;
          fVar10 = DAT_544a022c;
          fVar17 = DAT_544a0224;
          break;
        case '\x04':
          break;
        }
        uVar18 = (int)fVar17 - (int)fVar12;
        uVar16 = (int)fVar10 - (int)fVar12;
        uVar4 = uVar18 - uVar16;
        pfVar6 = pfVar7;
        pfVar9 = pfVar11;
        uVar5 = uVar4;
        pfVar15 = pfVar13;
        _DAT_544a01b0 = fVar12;
        if ((uVar16 == 0) ||
           (pfVar6 = pfVar11, pfVar9 = pfVar13, uVar5 = uVar16, pfVar15 = pfVar7, uVar18 == 0)) {
          DAT_544a0224 = *pfVar15 - *pfVar6;
          _DAT_544a0208 = (code *)0x5445ca0c;
          if (((uint)DAT_544a0224 & 0x80000000) != 0) goto override_jmp_5445cc4f_case_0;
          _DAT_544a01e8 = (double)(*pfVar6 + (float)_DAT_54499470);
          _DAT_544a01d8 =
               (double)((*pfVar9 - *pfVar15) * *(float *)(&DAT_544994d8 + uVar5 * 4) +
                       (float)_DAT_54499470);
          _DAT_544a01d0 =
               (double)((*pfVar9 - *pfVar6) * *(float *)(&DAT_544994d8 + uVar5 * 4) +
                       (float)_DAT_54499470);
          _DAT_544a01f0 = (double)(*pfVar15 + (float)_DAT_54499470);
          fVar19 = (float10)1 / ((float10)*pfVar15 - (float10)*pfVar6);
          if ((_DAT_544a01ac & 4) != 0) {
            pfVar6 = (float *)FUN_5445ca5d();
            pfVar9 = extraout_ECX_01;
            uVar5 = extraout_EDX_01;
            fVar19 = extraout_ST0_01;
          }
          DAT_544a0278 = pfVar6[6];
          DAT_544a027c = pfVar15[6];
          fVar12 = pfVar9[6];
          _DAT_544a0280 = fVar12;
          if ((_DAT_544a01ac & 8) == 0) {
LAB_5445d751:
            DAT_544a0284 = pfVar6[7];
            DAT_544a0288 = pfVar15[7];
            _DAT_544a028c = pfVar9[7];
          }
          else {
            pfVar6 = (float *)FUN_5445ca5d();
            uVar4 = (uint)fVar12 & 7;
            pfVar9 = extraout_ECX_02;
            uVar5 = extraout_EDX_02;
            fVar19 = extraout_ST0_02;
            if (uVar4 == 0) goto LAB_5445d751;
            if (uVar4 == 5) {
              _DAT_544a028c = extraout_ECX_02[7];
              DAT_544a0284 = pfVar6[7];
              DAT_544a0288 = pfVar15[7];
              if (pfVar15[7] <= _DAT_544a028c) {
                _DAT_544a028c = _DAT_544a028c - _DAT_544993c4;
              }
              else {
                _DAT_544a028c = _DAT_544993c4 + _DAT_544a028c;
              }
            }
            else if (uVar4 == 3) {
              fVar12 = pfVar15[7];
              DAT_544a0284 = pfVar6[7];
              _DAT_544a028c = extraout_ECX_02[7];
              if (pfVar6[7] <= fVar12) {
                DAT_544a0288 = fVar12 - _DAT_544993c4;
              }
              else {
                DAT_544a0288 = _DAT_544993c4 + fVar12;
              }
            }
            else {
              if (uVar4 != 6) goto LAB_5445d751;
              fVar12 = pfVar6[7];
              DAT_544a0288 = pfVar15[7];
              _DAT_544a028c = extraout_ECX_02[7];
              if (pfVar15[7] <= fVar12) {
                DAT_544a0284 = fVar12 - _DAT_544993c4;
              }
              else {
                DAT_544a0284 = _DAT_544993c4 + fVar12;
              }
            }
          }
          if ((_DAT_544a01a8 & 1) == 0) {
LAB_5445d929:
            _DAT_544a0238 = (double)(DAT_544a0278 + (float)_DAT_544994d0);
            _DAT_544a0248 =
                 (double)((_DAT_544a0280 - DAT_544a0278) * *(float *)(&DAT_544994d8 + uVar5 * 4) +
                         (float)_DAT_544994d0);
            _DAT_544a0240 =
                 (double)(((float10)DAT_544a027c - (float10)DAT_544a0278) * fVar19 +
                         (float10)_DAT_544994d0);
            _DAT_544a0250 = (double)(DAT_544a0284 + (float)_DAT_544994d0);
            _DAT_544a0260 =
                 (double)((_DAT_544a028c - DAT_544a0284) * *(float *)(&DAT_544994d8 + uVar5 * 4) +
                         (float)_DAT_544994d0);
            _DAT_544a0258 =
                 (double)(((float10)DAT_544a0288 - (float10)DAT_544a0284) * fVar19 +
                         (float10)_DAT_544994d0);
          }
          else {
            _DAT_544a0290 = pfVar6[3];
            _DAT_544a0294 = pfVar15[3];
            _DAT_544a0298 = pfVar9[3];
            uVar4 = (int)_DAT_544a0290 - (int)_DAT_544a0294 >> 0x1f;
            uVar18 = (int)_DAT_544a0298 - (int)_DAT_544a0294 >> 0x1f;
            if ((((int)_DAT_544a0290 - (int)_DAT_544a0294 ^ uVar4) - uVar4) +
                (((int)_DAT_544a0298 - (int)_DAT_544a0294 ^ uVar18) - uVar18) < 0x80001) {
              _DAT_544a01ac = _DAT_544a01a8 & 0xfffffffe;
            }
            else {
              _DAT_544a01ac = _DAT_544a01a8;
              _DAT_544a0270 =
                   (_DAT_544a0298 - _DAT_544a0290) * *(float *)(&DAT_544994d8 + uVar5 * 4);
              _DAT_544a026c = (float)(((float10)_DAT_544a0294 - (float10)_DAT_544a0290) * fVar19);
              DAT_544a0278 = DAT_544a0278 * _DAT_544a0290;
              DAT_544a027c = DAT_544a027c * _DAT_544a0294;
              _DAT_544a0280 = _DAT_544a0280 * _DAT_544a0298;
              DAT_544a0284 = DAT_544a0284 * _DAT_544a0290;
              DAT_544a0288 = DAT_544a0288 * _DAT_544a0294;
              _DAT_544a028c = _DAT_544a028c * _DAT_544a0298;
              _DAT_544a0268 = _DAT_544a0290;
            }
            if ((_DAT_544a01ac & 1) == 0) goto LAB_5445d929;
            _DAT_544a0238 = (double)CONCAT44(DAT_544a0238_4,DAT_544a0278);
            _DAT_544a0248 =
                 (double)CONCAT44(DAT_544a0248_4,
                                  (_DAT_544a0280 - DAT_544a0278) *
                                  *(float *)(&DAT_544994d8 + uVar5 * 4));
            _DAT_544a0240 = (float)(((float10)DAT_544a027c - (float10)DAT_544a0278) * fVar19);
            _DAT_544a0250 = (double)CONCAT44(DAT_544a0250_4,DAT_544a0284);
            _DAT_544a0260 =
                 (double)CONCAT44(DAT_544a0260_4,
                                  (_DAT_544a028c - DAT_544a0284) *
                                  *(float *)(&DAT_544994d8 + uVar5 * 4));
            _DAT_544a0258 = (float)(((float10)DAT_544a0288 - (float10)DAT_544a0284) * fVar19);
          }
          if ((_DAT_544a01ac & 1) == 0) {
            _DAT_544a01bc = (int)_DAT_544a0240 << 4;
            _DAT_544a01c0 = (int)_DAT_544a0258 << 4;
            DAT_544a020c = FUN_5445ba04;
            DAT_544a0210 = FUN_5445ba22;
          }
          else {
            DAT_544a020c = FUN_5445ba4e;
            DAT_544a0210 = FUN_5445badc;
            _DAT_544a01bc = (int)_DAT_544a0240 + 0x2000000;
            _DAT_544a01c0 = (int)_DAT_544a0258 + 0x2000000;
            _DAT_544a01c4 = (int)_DAT_544a026c + 0x2000000;
          }
          _DAT_544a01a4 = uVar5;
          (*_DAT_544a0208)();
        }
        else if (uVar4 == 0) {
          if (uVar16 != 1) {
            DAT_544a0224 = *pfVar13 - *pfVar11;
            _DAT_544a0208 = (code *)0x5445ca0c;
            if (((uint)DAT_544a0224 & 0x80000000) == 0) {
              _DAT_544a01e8 = (double)(*pfVar7 + (float)_DAT_54499470);
              _DAT_544a01d8 =
                   (double)((*pfVar13 - *pfVar7) * *(float *)(&DAT_544994d8 + uVar16 * 4) +
                           (float)_DAT_54499470);
              _DAT_544a01d0 =
                   (double)((*pfVar11 - *pfVar7) * *(float *)(&DAT_544994d8 + uVar16 * 4) +
                           (float)_DAT_54499470);
              fVar19 = (float10)1 / ((float10)*pfVar13 - (float10)*pfVar11);
              if ((_DAT_544a01ac & 4) != 0) {
                pfVar7 = (float *)FUN_5445ca5d();
                pfVar11 = extraout_ECX_03;
                fVar19 = extraout_ST0_03;
              }
              DAT_544a0278 = pfVar7[6];
              DAT_544a027c = pfVar13[6];
              fVar12 = pfVar11[6];
              _DAT_544a0280 = fVar12;
              if ((_DAT_544a01ac & 8) == 0) {
LAB_5445dd9e:
                DAT_544a0284 = pfVar7[7];
                DAT_544a0288 = pfVar13[7];
                _DAT_544a028c = pfVar11[7];
              }
              else {
                pfVar7 = (float *)FUN_5445ca5d();
                uVar4 = (uint)fVar12 & 7;
                pfVar11 = extraout_ECX_04;
                fVar19 = extraout_ST0_04;
                if (uVar4 == 0) goto LAB_5445dd9e;
                if (uVar4 == 5) {
                  _DAT_544a028c = extraout_ECX_04[7];
                  DAT_544a0284 = pfVar7[7];
                  DAT_544a0288 = pfVar13[7];
                  if (pfVar13[7] <= _DAT_544a028c) {
                    _DAT_544a028c = _DAT_544a028c - _DAT_544993c4;
                  }
                  else {
                    _DAT_544a028c = _DAT_544993c4 + _DAT_544a028c;
                  }
                }
                else if (uVar4 == 3) {
                  fVar12 = pfVar13[7];
                  DAT_544a0284 = pfVar7[7];
                  _DAT_544a028c = extraout_ECX_04[7];
                  if (pfVar7[7] <= fVar12) {
                    DAT_544a0288 = fVar12 - _DAT_544993c4;
                  }
                  else {
                    DAT_544a0288 = _DAT_544993c4 + fVar12;
                  }
                }
                else {
                  if (uVar4 != 6) goto LAB_5445dd9e;
                  fVar12 = pfVar7[7];
                  DAT_544a0288 = pfVar13[7];
                  _DAT_544a028c = extraout_ECX_04[7];
                  if (pfVar13[7] <= fVar12) {
                    DAT_544a0284 = fVar12 - _DAT_544993c4;
                  }
                  else {
                    DAT_544a0284 = _DAT_544993c4 + fVar12;
                  }
                }
              }
              if ((_DAT_544a01a8 & 1) == 0) {
LAB_5445df76:
                _DAT_544a0238 = (double)(DAT_544a0278 + (float)_DAT_544994d0);
                _DAT_544a0248 =
                     (double)((_DAT_544a0280 - DAT_544a0278) *
                              *(float *)(&DAT_544994d8 + uVar16 * 4) + (float)_DAT_544994d0);
                _DAT_544a0240 =
                     (double)(((float10)DAT_544a027c - (float10)_DAT_544a0280) * fVar19 +
                             (float10)_DAT_544994d0);
                _DAT_544a0250 = (double)(DAT_544a0284 + (float)_DAT_544994d0);
                _DAT_544a0260 =
                     (double)((_DAT_544a028c - DAT_544a0284) *
                              *(float *)(&DAT_544994d8 + uVar16 * 4) + (float)_DAT_544994d0);
                _DAT_544a0258 =
                     (double)(((float10)DAT_544a0288 - (float10)_DAT_544a028c) * fVar19 +
                             (float10)_DAT_544994d0);
              }
              else {
                _DAT_544a0290 = pfVar7[3];
                _DAT_544a0294 = pfVar13[3];
                _DAT_544a0298 = pfVar11[3];
                uVar4 = (int)_DAT_544a0290 - (int)_DAT_544a0294 >> 0x1f;
                uVar5 = (int)_DAT_544a0298 - (int)_DAT_544a0294 >> 0x1f;
                if ((((int)_DAT_544a0290 - (int)_DAT_544a0294 ^ uVar4) - uVar4) +
                    (((int)_DAT_544a0298 - (int)_DAT_544a0294 ^ uVar5) - uVar5) < 0x80001) {
                  _DAT_544a01ac = _DAT_544a01a8 & 0xfffffffe;
                }
                else {
                  _DAT_544a01ac = _DAT_544a01a8;
                  _DAT_544a0270 =
                       (_DAT_544a0298 - _DAT_544a0290) * *(float *)(&DAT_544994d8 + uVar16 * 4);
                  _DAT_544a026c =
                       (float)(((float10)_DAT_544a0294 - (float10)_DAT_544a0298) * fVar19);
                  DAT_544a0278 = DAT_544a0278 * _DAT_544a0290;
                  DAT_544a027c = DAT_544a027c * _DAT_544a0294;
                  _DAT_544a0280 = _DAT_544a0280 * _DAT_544a0298;
                  DAT_544a0284 = DAT_544a0284 * _DAT_544a0290;
                  DAT_544a0288 = DAT_544a0288 * _DAT_544a0294;
                  _DAT_544a028c = _DAT_544a028c * _DAT_544a0298;
                  _DAT_544a0268 = _DAT_544a0290;
                }
                if ((_DAT_544a01ac & 1) == 0) goto LAB_5445df76;
                _DAT_544a0238 = (double)CONCAT44(DAT_544a0238_4,DAT_544a0278);
                _DAT_544a0248 =
                     (double)CONCAT44(DAT_544a0248_4,
                                      (_DAT_544a0280 - DAT_544a0278) *
                                      *(float *)(&DAT_544994d8 + uVar16 * 4));
                _DAT_544a0240 = (float)(((float10)DAT_544a027c - (float10)_DAT_544a0280) * fVar19);
                _DAT_544a0250 = (double)CONCAT44(DAT_544a0250_4,DAT_544a0284);
                _DAT_544a0260 =
                     (double)CONCAT44(DAT_544a0260_4,
                                      (_DAT_544a028c - DAT_544a0284) *
                                      *(float *)(&DAT_544994d8 + uVar16 * 4));
                _DAT_544a0258 = (float)(((float10)DAT_544a0288 - (float10)_DAT_544a028c) * fVar19);
              }
              _DAT_544a01a4 = uVar16 - 1;
              if ((_DAT_544a01ac & 1) == 0) {
                _DAT_544a01bc = (int)_DAT_544a0240 << 4;
                _DAT_544a01c0 = (int)_DAT_544a0258 << 4;
                DAT_544a020c = FUN_5445ba04;
                DAT_544a0210 = FUN_5445ba22;
              }
              else {
                DAT_544a020c = FUN_5445ba4e;
                DAT_544a0210 = FUN_5445badc;
                _DAT_544a01bc = (int)_DAT_544a0240 + 0x2000000;
                _DAT_544a01c0 = (int)_DAT_544a0258 + 0x2000000;
                _DAT_544a01c4 = (int)_DAT_544a026c + 0x2000000;
              }
              if ((_DAT_544a01ac & 1) == 0) {
                fVar10 = (float)((int)DAT_544a0238 + (int)_DAT_544a0248);
                fVar12 = (float)((int)DAT_544a0250 + (int)_DAT_544a0260);
              }
              else {
                _DAT_544a0268 = _DAT_544a0268 + _DAT_544a0270;
                fVar10 = DAT_544a0238 + _DAT_544a0248;
                fVar12 = DAT_544a0250 + _DAT_544a0260;
              }
              _DAT_544a0250 = (double)CONCAT44(DAT_544a0250_4,fVar12);
              _DAT_544a0238 = (double)CONCAT44(DAT_544a0238_4,fVar10);
              (*_DAT_544a0208)();
            }
          }
        }
        else {
          DAT_544a0224 = (float)(int)uVar18 * (*pfVar13 - *pfVar7) -
                         (float)(int)uVar16 * (*pfVar11 - *pfVar7);
          _DAT_544a0198 = uVar16;
          _DAT_544a01a0 = uVar18;
          if (((uint)DAT_544a0224 & 0x80000000) != 0) goto override_jmp_5445cc4f_case_0;
          if (uVar18 < uVar16) {
            uVar4 = -uVar4;
            _DAT_544a0208 = (code *)0x5445c928;
          }
          else {
            _DAT_544a0208 = (code *)0x5445ca0c;
            pfVar6 = pfVar13;
            pfVar13 = pfVar11;
            uVar5 = uVar18;
            uVar18 = uVar16;
          }
          fVar19 = (float10)(int)uVar18 * ((float10)1 / (float10)DAT_544a0224);
          fVar20 = ((float10)1 / (float10)DAT_544a0224) * (float10)(int)uVar5;
          _DAT_544a01e8 = (double)(*pfVar7 + (float)_DAT_54499470);
          _DAT_544a01f8 = (double)(*pfVar6 + (float)_DAT_54499470);
          _DAT_544a01d8 =
               (double)((*pfVar6 - *pfVar7) * *(float *)(&DAT_544994d8 + uVar18 * 4) +
                       (float)_DAT_54499470);
          _DAT_544a01d0 =
               (double)((*pfVar13 - *pfVar7) * *(float *)(&DAT_544994d8 + uVar5 * 4) +
                       (float)_DAT_54499470);
          _DAT_544a01e0 =
               (double)((*pfVar13 - *pfVar6) * *(float *)(&DAT_544994d8 + uVar4 * 4) +
                       (float)_DAT_54499470);
          _DAT_544a0198 = uVar5;
          _DAT_544a01a0 = uVar18;
          if ((_DAT_544a01ac & 4) != 0) {
            pfVar7 = (float *)FUN_5445ca5d();
            pfVar6 = extraout_ECX;
            uVar4 = extraout_EDX;
            fVar19 = extraout_ST0;
            fVar20 = extraout_ST1;
          }
          DAT_544a0278 = pfVar7[6];
          DAT_544a027c = pfVar13[6];
          fVar12 = pfVar6[6];
          _DAT_544a0280 = fVar12;
          if ((_DAT_544a01ac & 8) == 0) {
LAB_5445d018:
            DAT_544a0284 = pfVar7[7];
            DAT_544a0288 = pfVar13[7];
            _DAT_544a028c = pfVar6[7];
          }
          else {
            pfVar7 = (float *)FUN_5445ca5d();
            uVar16 = (uint)fVar12 & 7;
            pfVar6 = extraout_ECX_00;
            uVar4 = extraout_EDX_00;
            fVar19 = extraout_ST0_00;
            fVar20 = extraout_ST1_00;
            if (uVar16 == 0) goto LAB_5445d018;
            if (uVar16 == 5) {
              _DAT_544a028c = extraout_ECX_00[7];
              DAT_544a0284 = pfVar7[7];
              DAT_544a0288 = pfVar13[7];
              if (pfVar13[7] <= _DAT_544a028c) {
                _DAT_544a028c = _DAT_544a028c - _DAT_544993c4;
              }
              else {
                _DAT_544a028c = _DAT_544993c4 + _DAT_544a028c;
              }
            }
            else if (uVar16 == 3) {
              fVar12 = pfVar13[7];
              DAT_544a0284 = pfVar7[7];
              _DAT_544a028c = extraout_ECX_00[7];
              if (pfVar7[7] <= fVar12) {
                DAT_544a0288 = fVar12 - _DAT_544993c4;
              }
              else {
                DAT_544a0288 = _DAT_544993c4 + fVar12;
              }
            }
            else {
              if (uVar16 != 6) goto LAB_5445d018;
              fVar12 = pfVar7[7];
              DAT_544a0288 = pfVar13[7];
              _DAT_544a028c = extraout_ECX_00[7];
              if (pfVar13[7] <= fVar12) {
                DAT_544a0284 = fVar12 - _DAT_544993c4;
              }
              else {
                DAT_544a0284 = _DAT_544993c4 + fVar12;
              }
            }
          }
          if ((_DAT_544a01a8 & 1) == 0) {
LAB_5445d208:
            _DAT_544a0248 =
                 (double)(((float10)DAT_544a027c - (float10)DAT_544a0278) *
                          (float10)*(float *)(&DAT_544994d8 + uVar5 * 4) + (float10)_DAT_544994d0);
            _DAT_544a0238 = (double)(DAT_544a0278 + (float)_DAT_544994d0);
            _DAT_544a0240 =
                 (double)((((float10)_DAT_544a0280 - (float10)DAT_544a0278) * fVar20 -
                          ((float10)DAT_544a027c - (float10)DAT_544a0278) * fVar19) +
                         (float10)_DAT_544994d0);
            _DAT_544a0260 =
                 (double)(((float10)DAT_544a0288 - (float10)DAT_544a0284) *
                          (float10)*(float *)(&DAT_544994d8 + uVar5 * 4) + (float10)_DAT_544994d0);
            _DAT_544a0250 = (double)(DAT_544a0284 + (float)_DAT_544994d0);
            _DAT_544a0258 =
                 (double)((((float10)_DAT_544a028c - (float10)DAT_544a0284) * fVar20 -
                          ((float10)DAT_544a0288 - (float10)DAT_544a0284) * fVar19) +
                         (float10)_DAT_544994d0);
          }
          else {
            _DAT_544a0290 = pfVar7[3];
            _DAT_544a0294 = pfVar13[3];
            _DAT_544a0298 = pfVar6[3];
            uVar16 = (int)_DAT_544a0290 - (int)_DAT_544a0294 >> 0x1f;
            uVar14 = (int)_DAT_544a0298 - (int)_DAT_544a0294 >> 0x1f;
            if ((((int)_DAT_544a0290 - (int)_DAT_544a0294 ^ uVar16) - uVar16) +
                (((int)_DAT_544a0298 - (int)_DAT_544a0294 ^ uVar14) - uVar14) < 0x80001) {
              _DAT_544a01ac = _DAT_544a01a8 & 0xfffffffe;
            }
            else {
              _DAT_544a01ac = _DAT_544a01a8;
              _DAT_544a0270 =
                   (float)(((float10)_DAT_544a0294 - (float10)_DAT_544a0290) *
                          (float10)*(float *)(&DAT_544994d8 + uVar5 * 4));
              _DAT_544a026c =
                   (float)(((float10)_DAT_544a0298 - (float10)_DAT_544a0290) * fVar20 -
                          ((float10)_DAT_544a0294 - (float10)_DAT_544a0290) * fVar19);
              DAT_544a0278 = DAT_544a0278 * _DAT_544a0290;
              DAT_544a027c = DAT_544a027c * _DAT_544a0294;
              _DAT_544a0280 = _DAT_544a0280 * _DAT_544a0298;
              DAT_544a0284 = DAT_544a0284 * _DAT_544a0290;
              DAT_544a0288 = DAT_544a0288 * _DAT_544a0294;
              _DAT_544a028c = _DAT_544a028c * _DAT_544a0298;
              _DAT_544a0268 = _DAT_544a0290;
            }
            if ((_DAT_544a01ac & 1) == 0) goto LAB_5445d208;
            _DAT_544a0238 = (double)CONCAT44(DAT_544a0238_4,DAT_544a0278);
            _DAT_544a0248 =
                 (float)(((float10)DAT_544a027c - (float10)DAT_544a0278) *
                        (float10)*(float *)(&DAT_544994d8 + uVar5 * 4));
            _DAT_544a0240 =
                 (float)(((float10)_DAT_544a0280 - (float10)DAT_544a0278) * fVar20 -
                        ((float10)DAT_544a027c - (float10)DAT_544a0278) * fVar19);
            _DAT_544a0250 = (double)CONCAT44(DAT_544a0250_4,DAT_544a0284);
            _DAT_544a0260 =
                 (float)(((float10)DAT_544a0288 - (float10)DAT_544a0284) *
                        (float10)*(float *)(&DAT_544994d8 + uVar5 * 4));
            _DAT_544a0258 =
                 (float)(((float10)_DAT_544a028c - (float10)DAT_544a0284) * fVar20 -
                        ((float10)DAT_544a0288 - (float10)DAT_544a0284) * fVar19);
          }
          if ((_DAT_544a01ac & 1) == 0) {
            _DAT_544a01bc = (int)_DAT_544a0240 << 4;
            _DAT_544a01c0 = (int)_DAT_544a0258 << 4;
            DAT_544a020c = FUN_5445ba04;
            DAT_544a0210 = FUN_5445ba22;
          }
          else {
            DAT_544a020c = FUN_5445ba4e;
            DAT_544a0210 = FUN_5445badc;
            _DAT_544a01bc = (int)_DAT_544a0240 + 0x2000000;
            _DAT_544a01c0 = (int)_DAT_544a0258 + 0x2000000;
            _DAT_544a01c4 = (int)_DAT_544a026c + 0x2000000;
          }
          _DAT_544a01a4 = uVar18;
          (*_DAT_544a0208)();
          if ((_DAT_544a01ac & 1) == 0) {
            fVar10 = (float)((int)DAT_544a0238 + (int)_DAT_544a0248);
            fVar12 = (float)((int)DAT_544a0250 + (int)_DAT_544a0260);
          }
          else {
            _DAT_544a0268 = _DAT_544a0268 + _DAT_544a0270;
            fVar10 = DAT_544a0238 + _DAT_544a0248;
            fVar12 = DAT_544a0250 + _DAT_544a0260;
          }
          _DAT_544a0250 = (double)CONCAT44(DAT_544a0250_4,fVar12);
          _DAT_544a0238 = (double)CONCAT44(DAT_544a0238_4,fVar10);
          _DAT_544a01d8 = (double)CONCAT44(DAT_544a01d8_4,_DAT_544a01e0);
          _DAT_544a01a4 = uVar4;
          (*_DAT_544a0208)();
        }
override_jmp_5445cc4f_case_0:
        local_20 = local_20 - 1;
      } while (local_20 != 0);
    }
  }
  return;
}


