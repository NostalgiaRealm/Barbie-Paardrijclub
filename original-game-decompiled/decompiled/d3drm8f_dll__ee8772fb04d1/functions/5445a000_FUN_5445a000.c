
/* ==== FUN_5445a000 @ 5445a000 ==== 
 * signature: undefined __stdcall FUN_5445a000(void)
 * body: 5445a000-5445a31c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5445a000(void)

{
  float fVar1;
  uint in_EAX;
  int iVar2;
  undefined4 extraout_ECX;
  byte bVar3;
  int extraout_EDX;
  int unaff_EBX;
  uint uVar4;
  int iVar5;
  uint unaff_EBP;
  int unaff_EDI;
  undefined1 *puVar6;
  
  do {
    in_EAX = in_EAX + _DAT_5449f030;
    unaff_EBX = unaff_EBX + _DAT_5449f038;
    unaff_EDI = unaff_EDI + _DAT_5449f004;
    DAT_5449f100 = DAT_5449f100 + _DAT_5449f110;
    unaff_EBP = unaff_EBP + 1 & 3;
    DAT_5449f0d8 = DAT_5449f0d8 + _DAT_5449f0e0;
    DAT_5449f0e4 = DAT_5449f0e4 + _DAT_5449f0ec;
    DAT_5449f0f0 = DAT_5449f0f0 + _DAT_5449f0f8;
    uVar4 = (unaff_EBX >> 0x10) - ((int)in_EAX >> 0x10) ^ DAT_5449f0d4;
    iVar5 = uVar4 - DAT_5449f0d4;
    DAT_5449f048 = in_EAX;
    if (iVar5 != 0 && (int)DAT_5449f0d4 <= (int)uVar4) {
      uVar4 = ((int)in_EAX >> 0x10) + DAT_5449f0d4;
      puVar6 = (undefined1 *)(unaff_EDI + uVar4);
      unaff_EBP = unaff_EBP + (uVar4 & 3) * 4;
      if ((DAT_5449f15c & 0x20) != 0) {
        if ((DAT_5449f15c & 8) == 0) {
          _DAT_5449f060 =
               (double)(DAT_5449f0d8 + (float)*(double *)(&DAT_544983d0 + DAT_5449f090 * 8));
          _DAT_5449f068 =
               (double)(DAT_5449f0e4 + (float)*(double *)(&DAT_544983d0 + DAT_5449f094 * 8));
          _DAT_5449f158 = 9999;
          _DAT_5449f138 = DAT_5449f0d8;
          _DAT_5449f13c = DAT_5449f0e4;
          _DAT_5449f140 = DAT_5449f0f0;
        }
        else {
          _DAT_5449f150 = in_EAX & 0xffff ^ DAT_5449f0d4;
          fVar1 = (float)(int)_DAT_5449f150 * _DAT_5449f154;
          _DAT_5449f140 = _DAT_5449f14c * fVar1 + DAT_5449f0f0;
          _DAT_5449f138 = _DAT_5449f144 * fVar1 + DAT_5449f0d8;
          _DAT_5449f13c = _DAT_5449f148 * fVar1 + DAT_5449f0e4;
          FUN_5445a31d(DAT_5449f0d4,DAT_5449f094);
          _DAT_5449f138 = _DAT_5449f138 + _DAT_5449f144;
          _DAT_5449f13c = _DAT_5449f13c + _DAT_5449f148;
          _DAT_5449f140 = _DAT_5449f140 + _DAT_5449f14c;
          _DAT_5449f158 = 0x10;
          FUN_5445a31d(extraout_ECX,extraout_EDX);
          FUN_5445a370();
        }
      }
      DAT_5449f118 = DAT_5449f100;
      do {
        iVar2 = 0;
        bVar3 = DAT_5449f137;
        if ((DAT_5449f15c & 0x20) != 0) {
          uVar4 = (uint)*(byte *)(DAT_5449f024 +
                                 ((DAT_5449f060 & _DAT_5449f098 | DAT_5449f068 & _DAT_5449f09c) >>
                                 10));
          iVar2 = *(int *)(DAT_5449f01c + uVar4 * 4);
          bVar3 = -(uVar4 != _DAT_5449f160);
        }
        if ((byte)(&DAT_5449f168)[unaff_EBP] < bVar3) {
          *puVar6 = (char)*(undefined4 *)
                           (DAT_5449f018 +
                           ((DAT_5449f118 >> 0x10) +
                            (uint)(*(byte *)(unaff_EBP + DAT_5449f164) < DAT_5449f118._1_1_) + iVar2
                           ) * 4);
        }
        _DAT_5449f060 = (double)CONCAT44(DAT_5449f060_4,DAT_5449f060 + _DAT_5449f080);
        _DAT_5449f068 = (double)CONCAT44(DAT_5449f068_4,DAT_5449f068 + _DAT_5449f088);
        DAT_5449f118 = DAT_5449f118 + _DAT_5449f108;
        puVar6 = puVar6 + DAT_5449f0d4 * 2 + 1;
        unaff_EBP = unaff_EBP + 4 + DAT_5449f0d4 * 8 & 0xf;
        _DAT_5449f158 = _DAT_5449f158 + -1;
        if (_DAT_5449f158 == 0) {
          _DAT_5449f138 = _DAT_5449f138 + _DAT_5449f144;
          _DAT_5449f13c = _DAT_5449f13c + _DAT_5449f148;
          _DAT_5449f140 = _DAT_5449f140 + _DAT_5449f14c;
          FUN_5445a31d(DAT_5449f0d4,DAT_5449f094);
          FUN_5445a370();
          _DAT_5449f158 = 0x10;
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    _DAT_5449f0a0 = _DAT_5449f0a0 + -1;
  } while (_DAT_5449f0a0 != 0);
  return;
}


