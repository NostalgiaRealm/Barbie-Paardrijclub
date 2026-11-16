
/* ==== FUN_54469ebb @ 54469ebb ==== 
 * signature: undefined __stdcall FUN_54469ebb(void)
 * body: 54469ebb-5446a45c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54469ebb(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint in_EAX;
  int iVar5;
  undefined4 extraout_ECX;
  byte extraout_DL;
  int extraout_EDX;
  int unaff_EBX;
  uint uVar6;
  uint unaff_EBP;
  byte *pbVar7;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar8;
  
  do {
    in_EAX = in_EAX + _DAT_5447854c;
    unaff_EBX = unaff_EBX + _DAT_54478554;
    unaff_EDI = unaff_EDI + _DAT_54478524;
    unaff_EBP = unaff_EBP + 1 & 3;
    DAT_54478600 = DAT_54478600 + _DAT_54478608;
    DAT_5447860c = DAT_5447860c + _DAT_54478614;
    DAT_54478618 = DAT_54478618 + _DAT_54478620;
    DAT_54478648 = DAT_54478648 + _DAT_54478650;
    DAT_54478624 = DAT_54478624 + _DAT_5447862c;
    DAT_54478630 = DAT_54478630 + _DAT_54478638;
    DAT_5447863c = DAT_5447863c + _DAT_54478644;
    DAT_54478654 = DAT_54478654 + _DAT_5447865c;
    DAT_54478660 = DAT_54478660 + _DAT_54478668;
    DAT_5447866c = DAT_5447866c + _DAT_54478674;
    DAT_54478678 = DAT_54478678 + _DAT_54478680;
    DAT_54478684 = DAT_54478684 + _DAT_5447868c;
    DAT_54478690 = DAT_54478690 + _DAT_54478698;
    DAT_5447869c = DAT_5447869c + _DAT_544786a4;
    iVar5 = (int)(in_EAX + 0xffff) >> 0x10;
    uVar6 = (unaff_EBX + 0xffff >> 0x10) - iVar5 ^ DAT_544785f4;
    _DAT_54478548 = uVar6 - DAT_544785f4;
    DAT_544785f8 = in_EAX;
    if (_DAT_54478548 != 0 && (int)DAT_544785f4 <= (int)uVar6) {
      uVar6 = iVar5 + DAT_544785f4;
      puVar8 = (undefined1 *)(unaff_EDI + uVar6);
      unaff_EBP = unaff_EBP + (uVar6 & 3) * 4;
      DAT_544785f8 = (in_EAX & 0xffff ^ DAT_544785f4) + (DAT_544785f4 & 0xfffeffff);
      fVar2 = (float)(int)DAT_544785f8 * _DAT_544785fc;
      _DAT_5447871c = _DAT_5447861c * fVar2 + DAT_54478618;
      _DAT_54478714 = _DAT_54478604 * fVar2 + DAT_54478600;
      _DAT_54478718 = _DAT_54478610 * fVar2 + DAT_5447860c;
      _DAT_544786e8 = DAT_54478624;
      _DAT_544786ec = DAT_54478630;
      _DAT_544786f0 = DAT_5447863c;
      _DAT_544786f4 = DAT_54478648;
      _DAT_544786f8 = DAT_54478654;
      _DAT_544786fc = DAT_54478660;
      _DAT_54478700 = DAT_5447866c;
      _DAT_54478704 = DAT_54478678;
      _DAT_54478708 = DAT_54478684;
      _DAT_5447870c = DAT_54478690;
      _DAT_54478710 = DAT_5447869c;
      if ((_DAT_5447873c & 8) == 0) {
        _DAT_5447857c =
             (double)(_DAT_54478714 + (float)*(double *)(&DAT_54470458 + DAT_544785ac * 8));
        _DAT_54478584 =
             (double)(_DAT_54478718 + (float)*(double *)(&DAT_54470458 + DAT_544785b0 * 8));
        _DAT_54478738 = 9999;
      }
      else {
        FUN_5446a45d(DAT_544785f4,DAT_544785b0);
        _DAT_54478714 = _DAT_54478714 + _DAT_5447872c;
        _DAT_54478718 = _DAT_54478718 + _DAT_54478730;
        _DAT_5447871c = _DAT_5447871c + _DAT_54478734;
        _DAT_54478738 = 0x10;
        FUN_5446a45d(extraout_ECX,extraout_EDX);
        FUN_5446a4b0();
      }
      _DAT_544786a8 = 0;
      DAT_544786ac = 0;
      DAT_544786b0 = 0;
      _DAT_5447857c = (double)CONCAT44(DAT_5447857c_4,DAT_5447857c - _DAT_5447859c);
      _DAT_54478584 = (double)CONCAT44(DAT_54478584_4,DAT_54478584 - _DAT_544785a4);
      do {
        uVar6 = (*DAT_54478544)(unaff_EDI,unaff_ESI);
        if (((_DAT_5447873c & 4) == 0) || ((byte)(&DAT_54478744)[unaff_EBP] < extraout_DL)) {
          fVar2 = (float)(uVar6 & 0xff);
          _DAT_544786a8 = (uVar6 & 0xffffff) >> 0x10;
          fVar3 = (float)(uVar6 >> 8 & 0xff);
          fVar4 = (float)_DAT_544786a8;
          if ((_DAT_5447873c & 0x800) != 0) {
            fVar2 = fVar2 * _DAT_544786f0;
            fVar3 = fVar3 * _DAT_544786ec;
            fVar4 = fVar4 * _DAT_544786e8;
          }
          if ((_DAT_5447873c & 2) != 0) {
            fVar4 = fVar4 + _DAT_544786f8;
            fVar3 = fVar3 + _DAT_544786fc;
            fVar2 = fVar2 + _DAT_54478700;
          }
          fVar4 = fVar4 * _DAT_54470444 + _DAT_544786b4;
          fVar2 = fVar2 * _DAT_54470444 + _DAT_544786b4;
          fVar3 = fVar3 * _DAT_54470444 + _DAT_544786b4;
          DAT_54478720 = fVar4;
          DAT_54478724 = fVar3;
          DAT_54478728 = fVar2;
          if ((_DAT_5447873c & 2) != 0) {
            DAT_54478720._1_1_ = (byte)((uint)fVar4 >> 8);
            bVar1 = 4 < DAT_54478720._1_1_;
            if (bVar1) {
              DAT_54478720 = 1.79226e-42;
            }
            DAT_54478724._1_1_ = (byte)((uint)fVar3 >> 8);
            bVar1 = 4 < DAT_54478724._1_1_;
            if (bVar1) {
              DAT_54478724 = 1.79226e-42;
            }
            DAT_54478728._1_1_ = (byte)((uint)fVar2 >> 8);
            bVar1 = 4 < DAT_54478728._1_1_;
            if (bVar1) {
              DAT_54478728 = 1.79226e-42;
            }
          }
          pbVar7 = (byte *)(unaff_EBP + _DAT_54478740);
          *puVar8 = *(undefined1 *)
                     ((uint)(byte)(((char)((uint)DAT_54478724 >> 8) +
                                    ((char)((uint)DAT_54478720 >> 8) +
                                    (*pbVar7 < SUB41(DAT_54478720,0))) * '\x06' +
                                   (*pbVar7 < SUB41(DAT_54478724,0))) * '\x06' +
                                   (char)((uint)DAT_54478728 >> 8) +
                                  (*pbVar7 < SUB41(DAT_54478728,0))) + DAT_54478538);
        }
        _DAT_544786e8 = _DAT_544786e8 + _DAT_54478628;
        _DAT_544786ec = _DAT_544786ec + _DAT_54478634;
        _DAT_544786f0 = _DAT_544786f0 + _DAT_54478640;
        _DAT_544786f8 = _DAT_544786f8 + _DAT_54478658;
        _DAT_544786fc = _DAT_544786fc + _DAT_54478664;
        _DAT_54478700 = _DAT_54478700 + _DAT_54478670;
        puVar8 = puVar8 + DAT_544785f4 * 2 + 1;
        unaff_EBP = unaff_EBP + 4 + DAT_544785f4 * 8 & 0xf;
        _DAT_54478738 = _DAT_54478738 + -1;
        if (_DAT_54478738 == 0) {
          _DAT_54478714 = _DAT_54478714 + _DAT_5447872c;
          _DAT_54478718 = _DAT_54478718 + _DAT_54478730;
          _DAT_5447871c = _DAT_5447871c + _DAT_54478734;
          FUN_5446a45d(DAT_544785f4,DAT_544785b0);
          FUN_5446a4b0();
          _DAT_54478738 = 0x10;
        }
        _DAT_54478548 = _DAT_54478548 + -1;
      } while (_DAT_54478548 != 0);
    }
    _DAT_544785c0 = _DAT_544785c0 + -1;
  } while (_DAT_544785c0 != 0);
  return;
}


