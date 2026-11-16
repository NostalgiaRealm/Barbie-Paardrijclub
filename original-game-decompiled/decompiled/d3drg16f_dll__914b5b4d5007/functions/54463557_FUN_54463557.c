
/* ==== FUN_54463557 @ 54463557 ==== 
 * signature: undefined __stdcall FUN_54463557(void)
 * body: 54463557-54463c08
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54463557(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint in_EAX;
  int iVar4;
  undefined4 extraout_ECX;
  byte extraout_DL;
  ushort uVar8;
  int extraout_EDX;
  byte *pbVar9;
  uint uVar10;
  int unaff_EBX;
  uint uVar11;
  uint unaff_EBP;
  int unaff_ESI;
  ushort *puVar12;
  int unaff_EDI;
  ushort *puVar13;
  
  do {
    in_EAX = in_EAX + _DAT_54478034;
    unaff_EBX = unaff_EBX + _DAT_5447803c;
    unaff_EDI = unaff_EDI + _DAT_54478004;
    unaff_ESI = unaff_ESI + _DAT_5447802c;
    unaff_EBP = unaff_EBP + 1 & 3;
    _DAT_54478120 = _DAT_54478120 + _DAT_54478128;
    DAT_544780e8 = DAT_544780e8 + _DAT_544780f0;
    DAT_544780f4 = DAT_544780f4 + _DAT_544780fc;
    DAT_54478100 = DAT_54478100 + _DAT_54478108;
    DAT_54478150 = DAT_54478150 + _DAT_54478158;
    DAT_5447812c = DAT_5447812c + _DAT_54478134;
    DAT_54478138 = DAT_54478138 + _DAT_54478140;
    DAT_54478144 = DAT_54478144 + _DAT_5447814c;
    DAT_5447815c = DAT_5447815c + _DAT_54478164;
    DAT_54478168 = DAT_54478168 + _DAT_54478170;
    DAT_54478174 = DAT_54478174 + _DAT_5447817c;
    DAT_54478180 = DAT_54478180 + _DAT_54478188;
    DAT_5447818c = DAT_5447818c + _DAT_54478194;
    DAT_54478198 = DAT_54478198 + _DAT_544781a0;
    DAT_544781a4 = DAT_544781a4 + _DAT_544781ac;
    iVar4 = (int)(in_EAX + 0xffff) >> 0x10;
    uVar11 = (unaff_EBX + 0xffff >> 0x10) - iVar4 ^ DAT_544780dc;
    _DAT_54478030 = uVar11 - DAT_544780dc;
    DAT_544780e0 = in_EAX;
    if (_DAT_54478030 != 0 && (int)DAT_544780dc <= (int)uVar11) {
      uVar11 = iVar4 + DAT_544780dc;
      puVar12 = (ushort *)(unaff_ESI + uVar11 * 2);
      puVar13 = (ushort *)(unaff_EDI + uVar11 * 2);
      unaff_EBP = unaff_EBP + (uVar11 & 3) * 4;
      _DAT_54478110 = (double)(_DAT_54478120 + (float)_DAT_54470558);
      DAT_544780e0 = (in_EAX & 0xffff ^ DAT_544780dc) + (DAT_544780dc & 0xfffeffff);
      fVar1 = (float)(int)DAT_544780e0 * _DAT_544780e4;
      _DAT_54478224 = _DAT_54478104 * fVar1 + DAT_54478100;
      _DAT_5447821c = _DAT_544780ec * fVar1 + DAT_544780e8;
      _DAT_54478220 = _DAT_544780f8 * fVar1 + DAT_544780f4;
      _DAT_544781f0 = DAT_5447812c;
      _DAT_544781f4 = DAT_54478138;
      _DAT_544781f8 = DAT_54478144;
      _DAT_544781fc = DAT_54478150;
      _DAT_54478200 = DAT_5447815c;
      _DAT_54478204 = DAT_54478168;
      _DAT_54478208 = DAT_54478174;
      _DAT_5447820c = DAT_54478180;
      _DAT_54478210 = DAT_5447818c;
      _DAT_54478214 = DAT_54478198;
      _DAT_54478218 = DAT_544781a4;
      if ((_DAT_54478244 & 8) == 0) {
        _DAT_54478064 =
             (double)(_DAT_5447821c + (float)*(double *)(&DAT_54470458 + DAT_54478094 * 8));
        _DAT_5447806c =
             (double)(_DAT_54478220 + (float)*(double *)(&DAT_54470458 + DAT_54478098 * 8));
        _DAT_54478240 = 9999;
      }
      else {
        FUN_54463c09(DAT_544780dc,DAT_54478098);
        _DAT_5447821c = _DAT_5447821c + _DAT_54478234;
        _DAT_54478220 = _DAT_54478220 + _DAT_54478238;
        _DAT_54478224 = _DAT_54478224 + _DAT_5447823c;
        _DAT_54478240 = 0x10;
        FUN_54463c09(extraout_ECX,extraout_EDX);
        FUN_54463c5c();
      }
      _DAT_544781b0 = 0;
      DAT_544781b4 = 0;
      DAT_544781b8 = 0;
      _DAT_54478064 = (double)CONCAT44(DAT_54478064_4,DAT_54478064 - _DAT_54478084);
      _DAT_5447806c = (double)CONCAT44(DAT_5447806c_4,DAT_5447806c - _DAT_5447808c);
      do {
        uVar11 = (*DAT_54478024)();
        if (((_DAT_54478244 & 4) == 0) || ((byte)(&DAT_5447824c)[unaff_EBP] < extraout_DL)) {
          uVar8 = (ushort)((ulonglong)_DAT_54478110 >> 0x10);
          if (uVar8 <= *puVar12) {
            *puVar12 = uVar8;
            fVar1 = (float)(uVar11 & 0xff);
            _DAT_544781b0 = (uVar11 & 0xffffff) >> 0x10;
            fVar2 = (float)(uVar11 >> 8 & 0xff);
            fVar3 = (float)_DAT_544781b0;
            if ((_DAT_54478244 & 0x800) != 0) {
              fVar1 = fVar1 * _DAT_544781f8;
              fVar2 = fVar2 * _DAT_544781f4;
              fVar3 = fVar3 * _DAT_544781f0;
            }
            if ((_DAT_54478244 & 2) != 0) {
              fVar3 = fVar3 + _DAT_54478200;
              fVar2 = fVar2 + _DAT_54478204;
              fVar1 = fVar1 + _DAT_54478208;
            }
            if ((_DAT_54478244 & 0x12) == 0) {
              if ((_DAT_54478244 & 0x2000) == 0) {
                DAT_54478228 = fVar3 + _DAT_544781c4;
                DAT_5447822c = fVar2 + _DAT_544781c8;
                DAT_54478230 = fVar1 + _DAT_544781cc;
                *puVar13 = SUB42(DAT_54478228,0) & 0xf800 | SUB42(DAT_5447822c,0) & 0x7e0 |
                           SUB42(DAT_54478230,0) & 0x1f;
              }
              else {
                DAT_54478228 = fVar3 + _DAT_544781d0;
                DAT_5447822c = fVar2 + _DAT_544781d4;
                DAT_54478230 = fVar1 + _DAT_544781cc;
                *puVar13 = SUB42(DAT_54478228,0) & 0x7c00 | SUB42(DAT_5447822c,0) & 0x3e0 |
                           SUB42(DAT_54478230,0) & 0x1f;
              }
            }
            else {
              fVar3 = fVar3 + _DAT_544781d8;
              fVar2 = fVar2 + _DAT_544781d8;
              fVar1 = fVar1 + _DAT_544781d8;
              pbVar9 = (byte *)(unaff_EBP + _DAT_54478248);
              bVar5 = (char)((uint)fVar3 >> 8) + (*pbVar9 < SUB41(fVar3,0));
              DAT_54478228._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
              DAT_54478228._0_2_ = CONCAT11(bVar5,SUB41(fVar3,0));
              bVar6 = (char)((uint)fVar2 >> 8) + (*pbVar9 < SUB41(fVar2,0));
              DAT_5447822c._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
              DAT_5447822c._0_2_ = CONCAT11(bVar6,SUB41(fVar2,0));
              bVar7 = (char)((uint)fVar1 >> 8) + (*pbVar9 < SUB41(fVar1,0));
              DAT_54478230._2_2_ = (undefined2)((uint)fVar1 >> 0x10);
              DAT_54478230._0_2_ = CONCAT11(bVar7,SUB41(fVar1,0));
              uVar11 = CONCAT11(~-(bVar6 < 0x1f),bVar5 | ~-(bVar5 < 0x1f)) & 0xffffff1f;
              uVar10 = CONCAT11(bVar7,bVar6 | (byte)(uVar11 >> 8)) & 0xffffff1f;
              bVar5 = (byte)uVar10;
              uVar10 = CONCAT11((byte)(uVar10 >> 8) | ~-(bVar7 < 0x1f),bVar5) & 0xffff1fff;
              uVar11 = CONCAT11(~-(bVar7 < 0x1f),(char)uVar11) & 0xff;
              bVar6 = (byte)(uVar10 >> 8);
              if ((_DAT_54478244 & 0x2000) == 0) {
                *puVar13 = (ushort)CONCAT31((int3)((uVar11 << 0xb) >> 8),bVar6) |
                           (ushort)(byte)uVar10 << 6;
              }
              else {
                *puVar13 = (ushort)bVar6 | (ushort)(uVar11 << 10) | (ushort)bVar5 << 5;
              }
            }
          }
        }
        _DAT_544781f0 = _DAT_544781f0 + _DAT_54478130;
        _DAT_544781f4 = _DAT_544781f4 + _DAT_5447813c;
        _DAT_544781f8 = _DAT_544781f8 + _DAT_54478148;
        _DAT_54478200 = _DAT_54478200 + _DAT_54478160;
        _DAT_54478204 = _DAT_54478204 + _DAT_5447816c;
        _DAT_54478208 = _DAT_54478208 + _DAT_54478178;
        _DAT_54478110 = (double)CONCAT44(DAT_54478110_4,DAT_54478110 + DAT_54478118);
        puVar13 = puVar13 + DAT_544780dc * 2 + 1;
        puVar12 = puVar12 + DAT_544780dc * 2 + 1;
        unaff_EBP = unaff_EBP + 4 + DAT_544780dc * 8 & 0xf;
        _DAT_54478240 = _DAT_54478240 + -1;
        if (_DAT_54478240 == 0) {
          _DAT_5447821c = _DAT_5447821c + _DAT_54478234;
          _DAT_54478220 = _DAT_54478220 + _DAT_54478238;
          _DAT_54478224 = _DAT_54478224 + _DAT_5447823c;
          FUN_54463c09(DAT_544780dc,DAT_54478098);
          FUN_54463c5c();
          _DAT_54478240 = 0x10;
        }
        _DAT_54478030 = _DAT_54478030 + -1;
      } while (_DAT_54478030 != 0);
    }
    _DAT_544780a8 = _DAT_544780a8 + -1;
  } while (_DAT_544780a8 != 0);
  return;
}


