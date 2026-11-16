
/* ==== FUN_54464557 @ 54464557 ==== 
 * signature: undefined __stdcall FUN_54464557(void)
 * body: 54464557-54464b4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54464557(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint in_EAX;
  int iVar5;
  undefined4 extraout_ECX;
  byte extraout_DL;
  ushort uVar6;
  int extraout_EDX;
  int unaff_EBX;
  uint uVar7;
  uint unaff_EBP;
  byte *pbVar8;
  int unaff_ESI;
  ushort *puVar9;
  int unaff_EDI;
  undefined1 *puVar10;
  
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
    iVar5 = (int)(in_EAX + 0xffff) >> 0x10;
    uVar7 = (unaff_EBX + 0xffff >> 0x10) - iVar5 ^ DAT_544780dc;
    _DAT_54478030 = uVar7 - DAT_544780dc;
    DAT_544780e0 = in_EAX;
    if (_DAT_54478030 != 0 && (int)DAT_544780dc <= (int)uVar7) {
      uVar7 = iVar5 + DAT_544780dc;
      puVar9 = (ushort *)(unaff_ESI + uVar7 * 2);
      puVar10 = (undefined1 *)(unaff_EDI + uVar7);
      unaff_EBP = unaff_EBP + (uVar7 & 3) * 4;
      _DAT_54478110 = (double)(_DAT_54478120 + (float)_DAT_54470558);
      DAT_544780e0 = (in_EAX & 0xffff ^ DAT_544780dc) + (DAT_544780dc & 0xfffeffff);
      fVar2 = (float)(int)DAT_544780e0 * _DAT_544780e4;
      _DAT_54478224 = _DAT_54478104 * fVar2 + DAT_54478100;
      _DAT_5447821c = _DAT_544780ec * fVar2 + DAT_544780e8;
      _DAT_54478220 = _DAT_544780f8 * fVar2 + DAT_544780f4;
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
        FUN_54464b4d(DAT_544780dc,DAT_54478098);
        _DAT_5447821c = _DAT_5447821c + _DAT_54478234;
        _DAT_54478220 = _DAT_54478220 + _DAT_54478238;
        _DAT_54478224 = _DAT_54478224 + _DAT_5447823c;
        _DAT_54478240 = 0x10;
        FUN_54464b4d(extraout_ECX,extraout_EDX);
        FUN_54464ba0();
      }
      _DAT_544781b0 = 0;
      DAT_544781b4 = 0;
      DAT_544781b8 = 0;
      _DAT_54478064 = (double)CONCAT44(DAT_54478064_4,DAT_54478064 - _DAT_54478084);
      _DAT_5447806c = (double)CONCAT44(DAT_5447806c_4,DAT_5447806c - _DAT_5447808c);
      do {
        uVar7 = (*DAT_54478024)();
        if (((_DAT_54478244 & 4) == 0) || ((byte)(&DAT_5447824c)[unaff_EBP] < extraout_DL)) {
          uVar6 = (ushort)((ulonglong)_DAT_54478110 >> 0x10);
          if (uVar6 <= *puVar9) {
            *puVar9 = uVar6;
            fVar2 = (float)(uVar7 & 0xff);
            _DAT_544781b0 = (uVar7 & 0xffffff) >> 0x10;
            fVar3 = (float)(uVar7 >> 8 & 0xff);
            fVar4 = (float)_DAT_544781b0;
            if ((_DAT_54478244 & 0x800) != 0) {
              fVar2 = fVar2 * _DAT_544781f8;
              fVar3 = fVar3 * _DAT_544781f4;
              fVar4 = fVar4 * _DAT_544781f0;
            }
            if ((_DAT_54478244 & 2) != 0) {
              fVar4 = fVar4 + _DAT_54478200;
              fVar3 = fVar3 + _DAT_54478204;
              fVar2 = fVar2 + _DAT_54478208;
            }
            fVar4 = fVar4 * _DAT_54470444 + _DAT_544781bc;
            fVar2 = fVar2 * _DAT_54470444 + _DAT_544781bc;
            fVar3 = fVar3 * _DAT_54470444 + _DAT_544781bc;
            DAT_54478228 = fVar4;
            DAT_5447822c = fVar3;
            DAT_54478230 = fVar2;
            if ((_DAT_54478244 & 2) != 0) {
              DAT_54478228._1_1_ = (byte)((uint)fVar4 >> 8);
              bVar1 = 4 < DAT_54478228._1_1_;
              if (bVar1) {
                DAT_54478228 = 1.79226e-42;
              }
              DAT_5447822c._1_1_ = (byte)((uint)fVar3 >> 8);
              bVar1 = 4 < DAT_5447822c._1_1_;
              if (bVar1) {
                DAT_5447822c = 1.79226e-42;
              }
              DAT_54478230._1_1_ = (byte)((uint)fVar2 >> 8);
              bVar1 = 4 < DAT_54478230._1_1_;
              if (bVar1) {
                DAT_54478230 = 1.79226e-42;
              }
            }
            pbVar8 = (byte *)(unaff_EBP + _DAT_54478248);
            *puVar10 = *(undefined1 *)
                        ((uint)(byte)(((char)((uint)DAT_5447822c >> 8) +
                                       ((char)((uint)DAT_54478228 >> 8) +
                                       (*pbVar8 < SUB41(DAT_54478228,0))) * '\x06' +
                                      (*pbVar8 < SUB41(DAT_5447822c,0))) * '\x06' +
                                      (char)((uint)DAT_54478230 >> 8) +
                                     (*pbVar8 < SUB41(DAT_54478230,0))) + DAT_54478018);
          }
        }
        _DAT_544781f0 = _DAT_544781f0 + _DAT_54478130;
        _DAT_544781f4 = _DAT_544781f4 + _DAT_5447813c;
        _DAT_544781f8 = _DAT_544781f8 + _DAT_54478148;
        _DAT_54478200 = _DAT_54478200 + _DAT_54478160;
        _DAT_54478204 = _DAT_54478204 + _DAT_5447816c;
        _DAT_54478208 = _DAT_54478208 + _DAT_54478178;
        _DAT_54478110 = (double)CONCAT44(DAT_54478110_4,DAT_54478110 + DAT_54478118);
        puVar10 = puVar10 + DAT_544780dc * 2 + 1;
        puVar9 = puVar9 + DAT_544780dc * 2 + 1;
        unaff_EBP = unaff_EBP + 4 + DAT_544780dc * 8 & 0xf;
        _DAT_54478240 = _DAT_54478240 + -1;
        if (_DAT_54478240 == 0) {
          _DAT_5447821c = _DAT_5447821c + _DAT_54478234;
          _DAT_54478220 = _DAT_54478220 + _DAT_54478238;
          _DAT_54478224 = _DAT_54478224 + _DAT_5447823c;
          FUN_54464b4d(DAT_544780dc,DAT_54478098);
          FUN_54464ba0();
          _DAT_54478240 = 0x10;
        }
        _DAT_54478030 = _DAT_54478030 + -1;
      } while (_DAT_54478030 != 0);
    }
    _DAT_544780a8 = _DAT_544780a8 + -1;
  } while (_DAT_544780a8 != 0);
  return;
}


