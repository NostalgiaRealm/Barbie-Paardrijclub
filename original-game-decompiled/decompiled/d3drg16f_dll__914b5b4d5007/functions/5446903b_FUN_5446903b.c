
/* ==== FUN_5446903b @ 5446903b ==== 
 * signature: undefined __stdcall FUN_5446903b(void)
 * body: 5446903b-54469698
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446903b(void)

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
  int extraout_EDX;
  byte *pbVar8;
  uint uVar9;
  int unaff_EBX;
  uint uVar10;
  uint unaff_EBP;
  undefined4 unaff_ESI;
  int unaff_EDI;
  ushort *puVar11;
  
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
    iVar4 = (int)(in_EAX + 0xffff) >> 0x10;
    uVar10 = (unaff_EBX + 0xffff >> 0x10) - iVar4 ^ DAT_544785f4;
    _DAT_54478548 = uVar10 - DAT_544785f4;
    DAT_544785f8 = in_EAX;
    if (_DAT_54478548 != 0 && (int)DAT_544785f4 <= (int)uVar10) {
      uVar10 = iVar4 + DAT_544785f4;
      puVar11 = (ushort *)(unaff_EDI + uVar10 * 2);
      unaff_EBP = unaff_EBP + (uVar10 & 3) * 4;
      DAT_544785f8 = (in_EAX & 0xffff ^ DAT_544785f4) + (DAT_544785f4 & 0xfffeffff);
      fVar1 = (float)(int)DAT_544785f8 * _DAT_544785fc;
      _DAT_5447871c = _DAT_5447861c * fVar1 + DAT_54478618;
      _DAT_54478714 = _DAT_54478604 * fVar1 + DAT_54478600;
      _DAT_54478718 = _DAT_54478610 * fVar1 + DAT_5447860c;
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
        FUN_54469699(DAT_544785f4,DAT_544785b0);
        _DAT_54478714 = _DAT_54478714 + _DAT_5447872c;
        _DAT_54478718 = _DAT_54478718 + _DAT_54478730;
        _DAT_5447871c = _DAT_5447871c + _DAT_54478734;
        _DAT_54478738 = 0x10;
        FUN_54469699(extraout_ECX,extraout_EDX);
        FUN_544696ec();
      }
      _DAT_544786a8 = 0;
      DAT_544786ac = 0;
      DAT_544786b0 = 0;
      _DAT_5447857c = (double)CONCAT44(DAT_5447857c_4,DAT_5447857c - _DAT_5447859c);
      _DAT_54478584 = (double)CONCAT44(DAT_54478584_4,DAT_54478584 - _DAT_544785a4);
      do {
        uVar10 = (*DAT_54478544)(unaff_EDI,unaff_ESI);
        if (((_DAT_5447873c & 4) == 0) || ((byte)(&DAT_54478744)[unaff_EBP] < extraout_DL)) {
          fVar1 = (float)(uVar10 & 0xff);
          _DAT_544786a8 = (uVar10 & 0xffffff) >> 0x10;
          fVar2 = (float)(uVar10 >> 8 & 0xff);
          fVar3 = (float)_DAT_544786a8;
          if ((_DAT_5447873c & 0x800) != 0) {
            fVar1 = fVar1 * _DAT_544786f0;
            fVar2 = fVar2 * _DAT_544786ec;
            fVar3 = fVar3 * _DAT_544786e8;
          }
          if ((_DAT_5447873c & 2) != 0) {
            fVar3 = fVar3 + _DAT_544786f8;
            fVar2 = fVar2 + _DAT_544786fc;
            fVar1 = fVar1 + _DAT_54478700;
          }
          if ((_DAT_5447873c & 0x12) == 0) {
            if ((_DAT_5447873c & 0x2000) == 0) {
              DAT_54478720 = fVar3 + _DAT_544786bc;
              DAT_54478724 = fVar2 + _DAT_544786c0;
              DAT_54478728 = fVar1 + _DAT_544786c4;
              *puVar11 = SUB42(DAT_54478720,0) & 0xf800 | SUB42(DAT_54478724,0) & 0x7e0 |
                         SUB42(DAT_54478728,0) & 0x1f;
            }
            else {
              DAT_54478720 = fVar3 + _DAT_544786c8;
              DAT_54478724 = fVar2 + _DAT_544786cc;
              DAT_54478728 = fVar1 + _DAT_544786c4;
              *puVar11 = SUB42(DAT_54478720,0) & 0x7c00 | SUB42(DAT_54478724,0) & 0x3e0 |
                         SUB42(DAT_54478728,0) & 0x1f;
            }
          }
          else {
            fVar3 = fVar3 + _DAT_544786d0;
            fVar2 = fVar2 + _DAT_544786d0;
            fVar1 = fVar1 + _DAT_544786d0;
            pbVar8 = (byte *)(unaff_EBP + _DAT_54478740);
            bVar5 = (char)((uint)fVar3 >> 8) + (*pbVar8 < SUB41(fVar3,0));
            DAT_54478720._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
            DAT_54478720._0_2_ = CONCAT11(bVar5,SUB41(fVar3,0));
            bVar6 = (char)((uint)fVar2 >> 8) + (*pbVar8 < SUB41(fVar2,0));
            DAT_54478724._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
            DAT_54478724._0_2_ = CONCAT11(bVar6,SUB41(fVar2,0));
            bVar7 = (char)((uint)fVar1 >> 8) + (*pbVar8 < SUB41(fVar1,0));
            DAT_54478728._2_2_ = (undefined2)((uint)fVar1 >> 0x10);
            DAT_54478728._0_2_ = CONCAT11(bVar7,SUB41(fVar1,0));
            uVar10 = CONCAT11(~-(bVar6 < 0x1f),bVar5 | ~-(bVar5 < 0x1f)) & 0xffffff1f;
            uVar9 = CONCAT11(bVar7,bVar6 | (byte)(uVar10 >> 8)) & 0xffffff1f;
            bVar5 = (byte)uVar9;
            uVar9 = CONCAT11((byte)(uVar9 >> 8) | ~-(bVar7 < 0x1f),bVar5) & 0xffff1fff;
            uVar10 = CONCAT11(~-(bVar7 < 0x1f),(char)uVar10) & 0xff;
            bVar6 = (byte)(uVar9 >> 8);
            if ((_DAT_5447873c & 0x2000) == 0) {
              *puVar11 = (ushort)CONCAT31((int3)((uVar10 << 0xb) >> 8),bVar6) |
                         (ushort)(byte)uVar9 << 6;
            }
            else {
              *puVar11 = (ushort)bVar6 | (ushort)(uVar10 << 10) | (ushort)bVar5 << 5;
            }
          }
        }
        _DAT_544786e8 = _DAT_544786e8 + _DAT_54478628;
        _DAT_544786ec = _DAT_544786ec + _DAT_54478634;
        _DAT_544786f0 = _DAT_544786f0 + _DAT_54478640;
        _DAT_544786f8 = _DAT_544786f8 + _DAT_54478658;
        _DAT_544786fc = _DAT_544786fc + _DAT_54478664;
        _DAT_54478700 = _DAT_54478700 + _DAT_54478670;
        puVar11 = puVar11 + DAT_544785f4 * 2 + 1;
        unaff_EBP = unaff_EBP + 4 + DAT_544785f4 * 8 & 0xf;
        _DAT_54478738 = _DAT_54478738 + -1;
        if (_DAT_54478738 == 0) {
          _DAT_54478714 = _DAT_54478714 + _DAT_5447872c;
          _DAT_54478718 = _DAT_54478718 + _DAT_54478730;
          _DAT_5447871c = _DAT_5447871c + _DAT_54478734;
          FUN_54469699(DAT_544785f4,DAT_544785b0);
          FUN_544696ec();
          _DAT_54478738 = 0x10;
        }
        _DAT_54478548 = _DAT_54478548 + -1;
      } while (_DAT_54478548 != 0);
    }
    _DAT_544785c0 = _DAT_544785c0 + -1;
  } while (_DAT_544785c0 != 0);
  return;
}


