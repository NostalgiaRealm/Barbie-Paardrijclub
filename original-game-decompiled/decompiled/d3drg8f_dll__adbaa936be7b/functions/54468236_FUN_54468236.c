
/* ==== FUN_54468236 @ 54468236 ==== 
 * signature: undefined __stdcall FUN_54468236(int param_1)
 * body: 54468236-544682c5;544682e2-54469961
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg8f_dll__adbaa936be7b/residual-evidence.json; Following the exact pointer-as-code repair, native continuation MOV ESI,[ESP+8]; DEC [ESP]; JNZ54468236 at5446994c belongs to the original triangle loop. Preserve repaired ADD and all continuation bytes in that owner.
 */

/* WARNING: Removing unreachable block (ram,0x54469340) */
/* WARNING: Removing unreachable block (ram,0x54469384) */
/* WARNING: Removing unreachable block (ram,0x544693c5) */
/* WARNING: Removing unreachable block (ram,0x544693ca) */
/* WARNING: Removing unreachable block (ram,0x544693fc) */
/* WARNING: Removing unreachable block (ram,0x544693f8) */
/* WARNING: Removing unreachable block (ram,0x544693fe) */
/* WARNING: Removing unreachable block (ram,0x54469389) */
/* WARNING: Removing unreachable block (ram,0x544693bb) */
/* WARNING: Removing unreachable block (ram,0x544693b7) */
/* WARNING: Removing unreachable block (ram,0x544693bd) */
/* WARNING: Removing unreachable block (ram,0x54469345) */
/* WARNING: Removing unreachable block (ram,0x54469377) */
/* WARNING: Removing unreachable block (ram,0x54469373) */
/* WARNING: Removing unreachable block (ram,0x54469379) */
/* WARNING: Removing unreachable block (ram,0x54468c9c) */
/* WARNING: Removing unreachable block (ram,0x54468ce0) */
/* WARNING: Removing unreachable block (ram,0x54468d21) */
/* WARNING: Removing unreachable block (ram,0x54468d26) */
/* WARNING: Removing unreachable block (ram,0x54468d58) */
/* WARNING: Removing unreachable block (ram,0x54468d54) */
/* WARNING: Removing unreachable block (ram,0x54468d5a) */
/* WARNING: Removing unreachable block (ram,0x54468ce5) */
/* WARNING: Removing unreachable block (ram,0x54468d17) */
/* WARNING: Removing unreachable block (ram,0x54468d13) */
/* WARNING: Removing unreachable block (ram,0x54468d19) */
/* WARNING: Removing unreachable block (ram,0x54468ca1) */
/* WARNING: Removing unreachable block (ram,0x54468cd3) */
/* WARNING: Removing unreachable block (ram,0x54468ccf) */
/* WARNING: Removing unreachable block (ram,0x54468cd5) */
/* WARNING: Removing unreachable block (ram,0x54468500) */
/* WARNING: Removing unreachable block (ram,0x54468544) */
/* WARNING: Removing unreachable block (ram,0x54468585) */
/* WARNING: Removing unreachable block (ram,0x5446858a) */
/* WARNING: Removing unreachable block (ram,0x544685bc) */
/* WARNING: Removing unreachable block (ram,0x544685b8) */
/* WARNING: Removing unreachable block (ram,0x544685be) */
/* WARNING: Removing unreachable block (ram,0x54468549) */
/* WARNING: Removing unreachable block (ram,0x5446857b) */
/* WARNING: Removing unreachable block (ram,0x54468577) */
/* WARNING: Removing unreachable block (ram,0x5446857d) */
/* WARNING: Removing unreachable block (ram,0x54468505) */
/* WARNING: Removing unreachable block (ram,0x54468537) */
/* WARNING: Removing unreachable block (ram,0x54468533) */
/* WARNING: Removing unreachable block (ram,0x54468539) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg8f_dll__adbaa936be7b/residual-evidence.json; Following the exact
   pointer-as-code repair, native continuation MOV ESI,[ESP+8]; DEC [ESP]; JNZ54468236 at5446994c
   belongs to the original triangle loop. Preserve repaired ADD and all continuation bytes in that
   owner. */

void FUN_54468236(int param_1)

{
  uint *puVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float fVar5;
  float *extraout_ECX_01;
  float *extraout_ECX_02;
  float *extraout_ECX_03;
  float *extraout_ECX_04;
  float *pfVar6;
  uint uVar7;
  uint extraout_EDX;
  uint extraout_EDX_00;
  float fVar8;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  uint *unaff_ESI;
  uint uVar13;
  float fVar14;
  uint uVar15;
  float10 fVar16;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar17;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  int unaff_retaddr;
  uint *puStack00000008;
  int in_stack_0000002c;
  
  puStack00000008 = unaff_ESI;
  do {
    uVar7 = *puStack00000008;
    puVar1 = puStack00000008 + 1;
    puStack00000008 = (uint *)((int)puStack00000008 + param_1);
    pfVar9 = (float *)((uVar7 >> 0xb & 0x1fffe0) + in_stack_0000002c);
    pfVar2 = (float *)((uVar7 & 0xffff) * 0x20 + in_stack_0000002c);
    pfVar4 = (float *)((*puVar1 & 0xffff) * 0x20 + in_stack_0000002c);
    DAT_54478314 = pfVar4[1] + _DAT_544782e8;
    DAT_54478310 = pfVar9[1] + _DAT_544782e8;
    DAT_5447830c = pfVar2[1] + _DAT_544782e8;
    pfVar3 = pfVar2;
    pfVar6 = pfVar4;
    fVar8 = DAT_5447830c;
    fVar5 = DAT_54478310;
    fVar14 = DAT_54478314;
                    /* WARNING: Switch is manually overridden */
                    /* Native dispatch targets from observed relocated table 544682c6; index0..6
                       proved by three pairwise CMP/ADC comparisons */
    switch((((uint)DAT_5447830c < (uint)DAT_54478310) * '\x02' +
           ((uint)DAT_54478310 < (uint)DAT_54478314)) * '\x02' +
           ((uint)DAT_54478314 < (uint)DAT_5447830c)) {
    case '\0':
      goto override_jmp_544682be_case_0;
    case '\x01':
      pfVar3 = pfVar4;
      pfVar6 = pfVar9;
      fVar8 = DAT_54478314;
      pfVar9 = pfVar2;
      fVar5 = DAT_5447830c;
      fVar14 = DAT_54478310;
      break;
    default:
      pfVar3 = pfVar9;
      pfVar6 = pfVar2;
      fVar8 = DAT_54478310;
      pfVar9 = pfVar4;
      fVar5 = DAT_54478314;
      fVar14 = DAT_5447830c;
      break;
    case '\x04':
      break;
    }
    uVar15 = (int)fVar14 - (int)fVar8;
    uVar13 = (int)fVar5 - (int)fVar8;
    uVar7 = uVar15 - uVar13;
    pfVar2 = pfVar3;
    pfVar4 = pfVar6;
    uVar12 = uVar7;
    pfVar11 = pfVar9;
    _DAT_54478290 = fVar8;
    if ((uVar13 == 0) ||
       (pfVar2 = pfVar6, pfVar4 = pfVar9, uVar12 = uVar13, pfVar11 = pfVar3, uVar15 == 0)) {
      DAT_5447830c = *pfVar11 - *pfVar2;
      DAT_544782f0 = (code *)0x54468062;
      if (((uint)DAT_5447830c & 0x80000000) != 0) goto override_jmp_544682be_case_0;
      _DAT_544782d0 = (double)(*pfVar2 + (float)_DAT_544704f8);
      _DAT_544782c0 =
           (double)((*pfVar4 - *pfVar11) * *(float *)(&DAT_54470560 + uVar12 * 4) +
                   (float)_DAT_544704f8);
      _DAT_544782b8 =
           (double)((*pfVar4 - *pfVar2) * *(float *)(&DAT_54470560 + uVar12 * 4) +
                   (float)_DAT_544704f8);
      _DAT_544782d8 = (double)(*pfVar11 + (float)_DAT_544704f8);
      fVar16 = (float10)1 / ((float10)*pfVar11 - (float10)*pfVar2);
      _DAT_54478318 = (double)(pfVar2[2] + (float)_DAT_54470558);
      _DAT_54478328 =
           (double)((pfVar4[2] - pfVar2[2]) * *(float *)(&DAT_54470560 + uVar12 * 4) +
                   (float)_DAT_54470558);
      _DAT_54478320 =
           (double)(((float10)pfVar11[2] - (float10)pfVar2[2]) * fVar16 + (float10)_DAT_54470558);
      if ((_DAT_5447828c & 4) != 0) {
        pfVar2 = (float *)FUN_544680b4();
        pfVar4 = extraout_ECX_01;
        uVar12 = extraout_EDX_01;
        fVar16 = extraout_ST0_01;
      }
      DAT_54478378 = pfVar2[6];
      DAT_5447837c = pfVar11[6];
      fVar8 = pfVar4[6];
      _DAT_54478380 = fVar8;
      if ((_DAT_5447828c & 8) == 0) {
LAB_54468e75:
        DAT_54478384 = pfVar2[7];
        DAT_54478388 = pfVar11[7];
        _DAT_5447838c = pfVar4[7];
      }
      else {
        pfVar2 = (float *)FUN_544680b4();
        uVar7 = (uint)fVar8 & 7;
        pfVar4 = extraout_ECX_02;
        uVar12 = extraout_EDX_02;
        fVar16 = extraout_ST0_02;
        if (uVar7 == 0) goto LAB_54468e75;
        if (uVar7 == 5) {
          _DAT_5447838c = extraout_ECX_02[7];
          DAT_54478384 = pfVar2[7];
          DAT_54478388 = pfVar11[7];
          if (pfVar11[7] <= _DAT_5447838c) {
            _DAT_5447838c = _DAT_5447838c - _DAT_5447044c;
          }
          else {
            _DAT_5447838c = _DAT_5447044c + _DAT_5447838c;
          }
        }
        else if (uVar7 == 3) {
          fVar8 = pfVar11[7];
          DAT_54478384 = pfVar2[7];
          _DAT_5447838c = extraout_ECX_02[7];
          if (pfVar2[7] <= fVar8) {
            DAT_54478388 = fVar8 - _DAT_5447044c;
          }
          else {
            DAT_54478388 = _DAT_5447044c + fVar8;
          }
        }
        else {
          if (uVar7 != 6) goto LAB_54468e75;
          fVar8 = pfVar2[7];
          DAT_54478388 = pfVar11[7];
          _DAT_5447838c = extraout_ECX_02[7];
          if (pfVar11[7] <= fVar8) {
            DAT_54478384 = fVar8 - _DAT_5447044c;
          }
          else {
            DAT_54478384 = _DAT_5447044c + fVar8;
          }
        }
      }
      if ((_DAT_54478288 & 1) == 0) {
LAB_5446904d:
        _DAT_54478338 = (double)(DAT_54478378 + (float)_DAT_54470558);
        _DAT_54478348 =
             (double)((_DAT_54478380 - DAT_54478378) * *(float *)(&DAT_54470560 + uVar12 * 4) +
                     (float)_DAT_54470558);
        _DAT_54478340 =
             (double)(((float10)DAT_5447837c - (float10)DAT_54478378) * fVar16 +
                     (float10)_DAT_54470558);
        _DAT_54478350 = (double)(DAT_54478384 + (float)_DAT_54470558);
        _DAT_54478360 =
             (double)((_DAT_5447838c - DAT_54478384) * *(float *)(&DAT_54470560 + uVar12 * 4) +
                     (float)_DAT_54470558);
        _DAT_54478358 =
             (double)(((float10)DAT_54478388 - (float10)DAT_54478384) * fVar16 +
                     (float10)_DAT_54470558);
      }
      else {
        _DAT_54478390 = pfVar2[3];
        _DAT_54478394 = pfVar11[3];
        _DAT_54478398 = pfVar4[3];
        uVar7 = (int)_DAT_54478390 - (int)_DAT_54478394 >> 0x1f;
        uVar15 = (int)_DAT_54478398 - (int)_DAT_54478394 >> 0x1f;
        if ((((int)_DAT_54478390 - (int)_DAT_54478394 ^ uVar7) - uVar7) +
            (((int)_DAT_54478398 - (int)_DAT_54478394 ^ uVar15) - uVar15) < 0x80001) {
          _DAT_5447828c = _DAT_54478288 & 0xfffffffe;
        }
        else {
          _DAT_5447828c = _DAT_54478288;
          _DAT_54478370 = (_DAT_54478398 - _DAT_54478390) * *(float *)(&DAT_54470560 + uVar12 * 4);
          _DAT_5447836c = (float)(((float10)_DAT_54478394 - (float10)_DAT_54478390) * fVar16);
          DAT_54478378 = DAT_54478378 * _DAT_54478390;
          DAT_5447837c = DAT_5447837c * _DAT_54478394;
          _DAT_54478380 = _DAT_54478380 * _DAT_54478398;
          DAT_54478384 = DAT_54478384 * _DAT_54478390;
          DAT_54478388 = DAT_54478388 * _DAT_54478394;
          _DAT_5447838c = _DAT_5447838c * _DAT_54478398;
          _DAT_54478368 = _DAT_54478390;
        }
        if ((_DAT_5447828c & 1) == 0) goto LAB_5446904d;
        _DAT_54478338 = (double)CONCAT44(DAT_54478338_4,DAT_54478378);
        _DAT_54478348 =
             (double)CONCAT44(DAT_54478348_4,
                              (_DAT_54478380 - DAT_54478378) *
                              *(float *)(&DAT_54470560 + uVar12 * 4));
        _DAT_54478340 = (float)(((float10)DAT_5447837c - (float10)DAT_54478378) * fVar16);
        _DAT_54478350 = (double)CONCAT44(DAT_54478350_4,DAT_54478384);
        _DAT_54478360 =
             (double)CONCAT44(DAT_54478360_4,
                              (_DAT_5447838c - DAT_54478384) *
                              *(float *)(&DAT_54470560 + uVar12 * 4));
        _DAT_54478358 = (float)(((float10)DAT_54478388 - (float10)DAT_54478384) * fVar16);
      }
      if ((_DAT_5447828c & 1) == 0) {
        _DAT_5447829c = (int)_DAT_54478340 << 4;
        _DAT_544782a0 = (int)_DAT_54478358 << 4;
        _DAT_54478330 = CONCAT22((short)((ulonglong)_DAT_54478358 >> 0x10),_DAT_54478342);
        DAT_544782f4 = FUN_54466ed4;
        DAT_544782f8 = FUN_54466ef2;
      }
      else {
        DAT_544782f4 = FUN_54466f1e;
        DAT_544782f8 = FUN_54466fac;
        _DAT_5447829c = (int)_DAT_54478340 + 0x2000000;
        _DAT_544782a0 = (int)_DAT_54478358 + 0x2000000;
        _DAT_544782a4 = (int)_DAT_5447836c + 0x2000000;
      }
      _DAT_54478284 = uVar12;
      (*DAT_544782f0)();
    }
    else if (uVar7 == 0) {
      if (uVar13 != 1) {
        DAT_5447830c = *pfVar9 - *pfVar6;
        DAT_544782f0 = (code *)0x54468062;
        if (((uint)DAT_5447830c & 0x80000000) == 0) {
          _DAT_544782d0 = (double)(*pfVar3 + (float)_DAT_544704f8);
          _DAT_544782c0 =
               (double)((*pfVar9 - *pfVar3) * *(float *)(&DAT_54470560 + uVar13 * 4) +
                       (float)_DAT_544704f8);
          _DAT_544782b8 =
               (double)((*pfVar6 - *pfVar3) * *(float *)(&DAT_54470560 + uVar13 * 4) +
                       (float)_DAT_544704f8);
          fVar16 = (float10)1 / ((float10)*pfVar9 - (float10)*pfVar6);
          _DAT_54478318 = (double)(pfVar3[2] + (float)_DAT_54470558);
          _DAT_54478328 =
               (double)((pfVar6[2] - pfVar3[2]) * *(float *)(&DAT_54470560 + uVar13 * 4) +
                       (float)_DAT_54470558);
          _DAT_54478320 =
               (double)(((float10)pfVar9[2] - (float10)pfVar6[2]) * fVar16 + (float10)_DAT_54470558)
          ;
          if ((_DAT_5447828c & 4) != 0) {
            pfVar3 = (float *)FUN_544680b4();
            pfVar6 = extraout_ECX_03;
            fVar16 = extraout_ST0_03;
          }
          DAT_54478378 = pfVar3[6];
          DAT_5447837c = pfVar9[6];
          fVar8 = pfVar6[6];
          _DAT_54478380 = fVar8;
          if ((_DAT_5447828c & 8) == 0) {
LAB_54469519:
            DAT_54478384 = pfVar3[7];
            DAT_54478388 = pfVar9[7];
            _DAT_5447838c = pfVar6[7];
          }
          else {
            pfVar3 = (float *)FUN_544680b4();
            uVar7 = (uint)fVar8 & 7;
            pfVar6 = extraout_ECX_04;
            fVar16 = extraout_ST0_04;
            if (uVar7 == 0) goto LAB_54469519;
            if (uVar7 == 5) {
              _DAT_5447838c = extraout_ECX_04[7];
              DAT_54478384 = pfVar3[7];
              DAT_54478388 = pfVar9[7];
              if (pfVar9[7] <= _DAT_5447838c) {
                _DAT_5447838c = _DAT_5447838c - _DAT_5447044c;
              }
              else {
                _DAT_5447838c = _DAT_5447044c + _DAT_5447838c;
              }
            }
            else if (uVar7 == 3) {
              fVar8 = pfVar9[7];
              DAT_54478384 = pfVar3[7];
              _DAT_5447838c = extraout_ECX_04[7];
              if (pfVar3[7] <= fVar8) {
                DAT_54478388 = fVar8 - _DAT_5447044c;
              }
              else {
                DAT_54478388 = _DAT_5447044c + fVar8;
              }
            }
            else {
              if (uVar7 != 6) goto LAB_54469519;
              fVar8 = pfVar3[7];
              DAT_54478388 = pfVar9[7];
              _DAT_5447838c = extraout_ECX_04[7];
              if (pfVar9[7] <= fVar8) {
                DAT_54478384 = fVar8 - _DAT_5447044c;
              }
              else {
                DAT_54478384 = _DAT_5447044c + fVar8;
              }
            }
          }
          if ((_DAT_54478288 & 1) == 0) {
LAB_544696f1:
            _DAT_54478338 = (double)(DAT_54478378 + (float)_DAT_54470558);
            _DAT_54478348 =
                 (double)((_DAT_54478380 - DAT_54478378) * *(float *)(&DAT_54470560 + uVar13 * 4) +
                         (float)_DAT_54470558);
            _DAT_54478340 =
                 (double)(((float10)DAT_5447837c - (float10)_DAT_54478380) * fVar16 +
                         (float10)_DAT_54470558);
            _DAT_54478350 = (double)(DAT_54478384 + (float)_DAT_54470558);
            _DAT_54478360 =
                 (double)((_DAT_5447838c - DAT_54478384) * *(float *)(&DAT_54470560 + uVar13 * 4) +
                         (float)_DAT_54470558);
            _DAT_54478358 =
                 (double)(((float10)DAT_54478388 - (float10)_DAT_5447838c) * fVar16 +
                         (float10)_DAT_54470558);
          }
          else {
            _DAT_54478390 = pfVar3[3];
            _DAT_54478394 = pfVar9[3];
            _DAT_54478398 = pfVar6[3];
            uVar7 = (int)_DAT_54478390 - (int)_DAT_54478394 >> 0x1f;
            uVar12 = (int)_DAT_54478398 - (int)_DAT_54478394 >> 0x1f;
            if ((((int)_DAT_54478390 - (int)_DAT_54478394 ^ uVar7) - uVar7) +
                (((int)_DAT_54478398 - (int)_DAT_54478394 ^ uVar12) - uVar12) < 0x80001) {
              _DAT_5447828c = _DAT_54478288 & 0xfffffffe;
            }
            else {
              _DAT_5447828c = _DAT_54478288;
              _DAT_54478370 =
                   (_DAT_54478398 - _DAT_54478390) * *(float *)(&DAT_54470560 + uVar13 * 4);
              _DAT_5447836c = (float)(((float10)_DAT_54478394 - (float10)_DAT_54478398) * fVar16);
              DAT_54478378 = DAT_54478378 * _DAT_54478390;
              DAT_5447837c = DAT_5447837c * _DAT_54478394;
              _DAT_54478380 = _DAT_54478380 * _DAT_54478398;
              DAT_54478384 = DAT_54478384 * _DAT_54478390;
              DAT_54478388 = DAT_54478388 * _DAT_54478394;
              _DAT_5447838c = _DAT_5447838c * _DAT_54478398;
              _DAT_54478368 = _DAT_54478390;
            }
            if ((_DAT_5447828c & 1) == 0) goto LAB_544696f1;
            _DAT_54478338 = (double)CONCAT44(DAT_54478338_4,DAT_54478378);
            _DAT_54478348 =
                 (double)CONCAT44(DAT_54478348_4,
                                  (_DAT_54478380 - DAT_54478378) *
                                  *(float *)(&DAT_54470560 + uVar13 * 4));
            _DAT_54478340 = (float)(((float10)DAT_5447837c - (float10)_DAT_54478380) * fVar16);
            _DAT_54478350 = (double)CONCAT44(DAT_54478350_4,DAT_54478384);
            _DAT_54478360 =
                 (double)CONCAT44(DAT_54478360_4,
                                  (_DAT_5447838c - DAT_54478384) *
                                  *(float *)(&DAT_54470560 + uVar13 * 4));
            _DAT_54478358 = (float)(((float10)DAT_54478388 - (float10)_DAT_5447838c) * fVar16);
          }
          _DAT_54478284 = uVar13 - 1;
          if ((_DAT_5447828c & 1) == 0) {
            _DAT_5447829c = (int)_DAT_54478340 << 4;
            _DAT_544782a0 = (int)_DAT_54478358 << 4;
            _DAT_54478330 = CONCAT22((short)((ulonglong)_DAT_54478358 >> 0x10),_DAT_54478342);
            DAT_544782f4 = FUN_54466ed4;
            DAT_544782f8 = FUN_54466ef2;
          }
          else {
            DAT_544782f4 = FUN_54466f1e;
            DAT_544782f8 = FUN_54466fac;
            _DAT_5447829c = (int)_DAT_54478340 + 0x2000000;
            _DAT_544782a0 = (int)_DAT_54478358 + 0x2000000;
            _DAT_544782a4 = (int)_DAT_5447836c + 0x2000000;
          }
          if ((_DAT_5447828c & 1) == 0) {
            fVar5 = (float)((int)DAT_54478338 + (int)_DAT_54478348);
            fVar8 = (float)((int)DAT_54478350 + (int)_DAT_54478360);
          }
          else {
            _DAT_54478368 = _DAT_54478368 + _DAT_54478370;
            fVar5 = DAT_54478338 + _DAT_54478348;
            fVar8 = DAT_54478350 + _DAT_54478360;
          }
          _DAT_54478350 = (double)CONCAT44(DAT_54478350_4,fVar8);
          _DAT_54478338 = (double)CONCAT44(DAT_54478338_4,fVar5);
          (*DAT_544782f0)();
        }
      }
    }
    else {
      DAT_5447830c = (float)(int)uVar15 * (*pfVar9 - *pfVar3) -
                     (float)(int)uVar13 * (*pfVar6 - *pfVar3);
      _DAT_54478278 = uVar13;
      _DAT_54478280 = uVar15;
      if (((uint)DAT_5447830c & 0x80000000) != 0) goto override_jmp_544682be_case_0;
      if (uVar15 < uVar13) {
        uVar7 = -uVar7;
        DAT_544782f0 = (code *)0x54467f6c;
      }
      else {
        DAT_544782f0 = (code *)0x54468062;
        pfVar2 = pfVar9;
        pfVar9 = pfVar6;
        uVar12 = uVar15;
        uVar15 = uVar13;
      }
      fVar16 = (float10)(int)uVar15 * ((float10)1 / (float10)DAT_5447830c);
      fVar17 = ((float10)1 / (float10)DAT_5447830c) * (float10)(int)uVar12;
      _DAT_544782d0 = (double)(*pfVar3 + (float)_DAT_544704f8);
      _DAT_544782e0 = (double)(*pfVar2 + (float)_DAT_544704f8);
      _DAT_544782c0 =
           (double)((*pfVar2 - *pfVar3) * *(float *)(&DAT_54470560 + uVar15 * 4) +
                   (float)_DAT_544704f8);
      _DAT_544782b8 =
           (double)((*pfVar9 - *pfVar3) * *(float *)(&DAT_54470560 + uVar12 * 4) +
                   (float)_DAT_544704f8);
      _DAT_544782c8 =
           (double)((*pfVar9 - *pfVar2) * *(float *)(&DAT_54470560 + uVar7 * 4) +
                   (float)_DAT_544704f8);
      _DAT_54478328 =
           (double)(((float10)pfVar9[2] - (float10)pfVar3[2]) *
                    (float10)*(float *)(&DAT_54470560 + uVar12 * 4) + (float10)_DAT_54470558);
      _DAT_54478318 = (double)(pfVar3[2] + (float)_DAT_54470558);
      _DAT_54478320 =
           (double)((((float10)pfVar2[2] - (float10)pfVar3[2]) * fVar17 -
                    ((float10)pfVar9[2] - (float10)pfVar3[2]) * fVar16) + (float10)_DAT_54470558);
      _DAT_54478278 = uVar12;
      _DAT_54478280 = uVar15;
      if ((_DAT_5447828c & 4) != 0) {
        pfVar3 = (float *)FUN_544680b4();
        pfVar2 = extraout_ECX;
        uVar7 = extraout_EDX;
        fVar16 = extraout_ST0;
        fVar17 = extraout_ST1;
      }
      DAT_54478378 = pfVar3[6];
      DAT_5447837c = pfVar9[6];
      fVar8 = pfVar2[6];
      _DAT_54478380 = fVar8;
      if ((_DAT_5447828c & 8) == 0) {
LAB_544686d9:
        DAT_54478384 = pfVar3[7];
        DAT_54478388 = pfVar9[7];
        _DAT_5447838c = pfVar2[7];
      }
      else {
        pfVar3 = (float *)FUN_544680b4();
        uVar13 = (uint)fVar8 & 7;
        pfVar2 = extraout_ECX_00;
        uVar7 = extraout_EDX_00;
        fVar16 = extraout_ST0_00;
        fVar17 = extraout_ST1_00;
        if (uVar13 == 0) goto LAB_544686d9;
        if (uVar13 == 5) {
          _DAT_5447838c = extraout_ECX_00[7];
          DAT_54478384 = pfVar3[7];
          DAT_54478388 = pfVar9[7];
          if (pfVar9[7] <= _DAT_5447838c) {
            _DAT_5447838c = _DAT_5447838c - _DAT_5447044c;
          }
          else {
            _DAT_5447838c = _DAT_5447044c + _DAT_5447838c;
          }
        }
        else if (uVar13 == 3) {
          fVar8 = pfVar9[7];
          DAT_54478384 = pfVar3[7];
          _DAT_5447838c = extraout_ECX_00[7];
          if (pfVar3[7] <= fVar8) {
            DAT_54478388 = fVar8 - _DAT_5447044c;
          }
          else {
            DAT_54478388 = _DAT_5447044c + fVar8;
          }
        }
        else {
          if (uVar13 != 6) goto LAB_544686d9;
          fVar8 = pfVar3[7];
          DAT_54478388 = pfVar9[7];
          _DAT_5447838c = extraout_ECX_00[7];
          if (pfVar9[7] <= fVar8) {
            DAT_54478384 = fVar8 - _DAT_5447044c;
          }
          else {
            DAT_54478384 = _DAT_5447044c + fVar8;
          }
        }
      }
      if ((_DAT_54478288 & 1) == 0) {
LAB_544688c9:
        _DAT_54478348 =
             (double)(((float10)DAT_5447837c - (float10)DAT_54478378) *
                      (float10)*(float *)(&DAT_54470560 + uVar12 * 4) + (float10)_DAT_54470558);
        _DAT_54478338 = (double)(DAT_54478378 + (float)_DAT_54470558);
        _DAT_54478340 =
             (double)((((float10)_DAT_54478380 - (float10)DAT_54478378) * fVar17 -
                      ((float10)DAT_5447837c - (float10)DAT_54478378) * fVar16) +
                     (float10)_DAT_54470558);
        _DAT_54478360 =
             (double)(((float10)DAT_54478388 - (float10)DAT_54478384) *
                      (float10)*(float *)(&DAT_54470560 + uVar12 * 4) + (float10)_DAT_54470558);
        _DAT_54478350 = (double)(DAT_54478384 + (float)_DAT_54470558);
        _DAT_54478358 =
             (double)((((float10)_DAT_5447838c - (float10)DAT_54478384) * fVar17 -
                      ((float10)DAT_54478388 - (float10)DAT_54478384) * fVar16) +
                     (float10)_DAT_54470558);
      }
      else {
        _DAT_54478390 = pfVar3[3];
        _DAT_54478394 = pfVar9[3];
        _DAT_54478398 = pfVar2[3];
        uVar13 = (int)_DAT_54478390 - (int)_DAT_54478394 >> 0x1f;
        uVar10 = (int)_DAT_54478398 - (int)_DAT_54478394 >> 0x1f;
        if ((((int)_DAT_54478390 - (int)_DAT_54478394 ^ uVar13) - uVar13) +
            (((int)_DAT_54478398 - (int)_DAT_54478394 ^ uVar10) - uVar10) < 0x80001) {
          _DAT_5447828c = _DAT_54478288 & 0xfffffffe;
        }
        else {
          _DAT_5447828c = _DAT_54478288;
          _DAT_54478370 =
               (float)(((float10)_DAT_54478394 - (float10)_DAT_54478390) *
                      (float10)*(float *)(&DAT_54470560 + uVar12 * 4));
          _DAT_5447836c =
               (float)(((float10)_DAT_54478398 - (float10)_DAT_54478390) * fVar17 -
                      ((float10)_DAT_54478394 - (float10)_DAT_54478390) * fVar16);
          DAT_54478378 = DAT_54478378 * _DAT_54478390;
          DAT_5447837c = DAT_5447837c * _DAT_54478394;
          _DAT_54478380 = _DAT_54478380 * _DAT_54478398;
          DAT_54478384 = DAT_54478384 * _DAT_54478390;
          DAT_54478388 = DAT_54478388 * _DAT_54478394;
          _DAT_5447838c = _DAT_5447838c * _DAT_54478398;
          _DAT_54478368 = _DAT_54478390;
        }
        if ((_DAT_5447828c & 1) == 0) goto LAB_544688c9;
        _DAT_54478338 = (double)CONCAT44(DAT_54478338_4,DAT_54478378);
        _DAT_54478348 =
             (float)(((float10)DAT_5447837c - (float10)DAT_54478378) *
                    (float10)*(float *)(&DAT_54470560 + uVar12 * 4));
        _DAT_54478340 =
             (float)(((float10)_DAT_54478380 - (float10)DAT_54478378) * fVar17 -
                    ((float10)DAT_5447837c - (float10)DAT_54478378) * fVar16);
        _DAT_54478350 = (double)CONCAT44(DAT_54478350_4,DAT_54478384);
        _DAT_54478360 =
             (float)(((float10)DAT_54478388 - (float10)DAT_54478384) *
                    (float10)*(float *)(&DAT_54470560 + uVar12 * 4));
        _DAT_54478358 =
             (float)(((float10)_DAT_5447838c - (float10)DAT_54478384) * fVar17 -
                    ((float10)DAT_54478388 - (float10)DAT_54478384) * fVar16);
      }
      if ((_DAT_5447828c & 1) == 0) {
        _DAT_5447829c = (int)_DAT_54478340 << 4;
        _DAT_544782a0 = (int)_DAT_54478358 << 4;
        _DAT_54478330 = CONCAT22((short)((ulonglong)_DAT_54478358 >> 0x10),_DAT_54478342);
        DAT_544782f4 = FUN_54466ed4;
        DAT_544782f8 = FUN_54466ef2;
      }
      else {
        DAT_544782f4 = FUN_54466f1e;
        DAT_544782f8 = FUN_54466fac;
        _DAT_5447829c = (int)_DAT_54478340 + 0x2000000;
        _DAT_544782a0 = (int)_DAT_54478358 + 0x2000000;
        _DAT_544782a4 = (int)_DAT_5447836c + 0x2000000;
      }
      _DAT_54478284 = uVar15;
      (*DAT_544782f0)();
      if ((_DAT_5447828c & 1) == 0) {
        fVar5 = (float)((int)DAT_54478338 + (int)_DAT_54478348);
        fVar8 = (float)((int)DAT_54478350 + (int)_DAT_54478360);
      }
      else {
        _DAT_54478368 = _DAT_54478368 + _DAT_54478370;
        fVar5 = DAT_54478338 + _DAT_54478348;
        fVar8 = DAT_54478350 + _DAT_54478360;
      }
      _DAT_54478350 = (double)CONCAT44(DAT_54478350_4,fVar8);
      _DAT_54478338 = (double)CONCAT44(DAT_54478338_4,fVar5);
      _DAT_544782c0 = (double)CONCAT44(DAT_544782c0_4,_DAT_544782c8);
      _DAT_54478284 = uVar7;
      (*DAT_544782f0)();
    }
override_jmp_544682be_case_0:
    unaff_retaddr = unaff_retaddr + -1;
    if (unaff_retaddr == 0) {
      return;
    }
  } while( true );
}


