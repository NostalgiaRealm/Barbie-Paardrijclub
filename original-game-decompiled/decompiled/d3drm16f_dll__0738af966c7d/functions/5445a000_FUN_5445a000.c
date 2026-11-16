
/* ==== FUN_5445a000 @ 5445a000 ==== 
 * signature: undefined __stdcall FUN_5445a000(void)
 * body: 5445a000-5445a31d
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
  undefined2 *puVar6;
  
  do {
    in_EAX = in_EAX + _DAT_544a0030;
    unaff_EBX = unaff_EBX + _DAT_544a0038;
    unaff_EDI = unaff_EDI + _DAT_544a0004;
    DAT_544a0100 = DAT_544a0100 + _DAT_544a0110;
    unaff_EBP = unaff_EBP + 1 & 3;
    DAT_544a00d8 = DAT_544a00d8 + _DAT_544a00e0;
    DAT_544a00e4 = DAT_544a00e4 + _DAT_544a00ec;
    DAT_544a00f0 = DAT_544a00f0 + _DAT_544a00f8;
    uVar4 = (unaff_EBX >> 0x10) - ((int)in_EAX >> 0x10) ^ DAT_544a00d4;
    iVar5 = uVar4 - DAT_544a00d4;
    DAT_544a0048 = in_EAX;
    if (iVar5 != 0 && (int)DAT_544a00d4 <= (int)uVar4) {
      uVar4 = ((int)in_EAX >> 0x10) + DAT_544a00d4;
      puVar6 = (undefined2 *)(unaff_EDI + uVar4 * 2);
      unaff_EBP = unaff_EBP + (uVar4 & 3) * 4;
      if ((DAT_544a015c & 0x20) != 0) {
        if ((DAT_544a015c & 8) == 0) {
          _DAT_544a0060 =
               (double)(DAT_544a00d8 + (float)*(double *)(&DAT_544993d0 + DAT_544a0090 * 8));
          _DAT_544a0068 =
               (double)(DAT_544a00e4 + (float)*(double *)(&DAT_544993d0 + DAT_544a0094 * 8));
          _DAT_544a0158 = 9999;
          _DAT_544a0138 = DAT_544a00d8;
          _DAT_544a013c = DAT_544a00e4;
          _DAT_544a0140 = DAT_544a00f0;
        }
        else {
          _DAT_544a0150 = in_EAX & 0xffff ^ DAT_544a00d4;
          fVar1 = (float)(int)_DAT_544a0150 * _DAT_544a0154;
          _DAT_544a0140 = _DAT_544a014c * fVar1 + DAT_544a00f0;
          _DAT_544a0138 = _DAT_544a0144 * fVar1 + DAT_544a00d8;
          _DAT_544a013c = _DAT_544a0148 * fVar1 + DAT_544a00e4;
          FUN_5445a31e(DAT_544a00d4,DAT_544a0094);
          _DAT_544a0138 = _DAT_544a0138 + _DAT_544a0144;
          _DAT_544a013c = _DAT_544a013c + _DAT_544a0148;
          _DAT_544a0140 = _DAT_544a0140 + _DAT_544a014c;
          _DAT_544a0158 = 0x10;
          FUN_5445a31e(extraout_ECX,extraout_EDX);
          FUN_5445a371();
        }
      }
      DAT_544a0118 = DAT_544a0100;
      do {
        iVar2 = 0;
        bVar3 = DAT_544a0137;
        if ((DAT_544a015c & 0x20) != 0) {
          uVar4 = (uint)*(byte *)(DAT_544a0024 +
                                 ((DAT_544a0060 & _DAT_544a0098 | DAT_544a0068 & _DAT_544a009c) >>
                                 10));
          iVar2 = *(int *)(DAT_544a001c + uVar4 * 4);
          bVar3 = -(uVar4 != _DAT_544a0160);
        }
        if ((byte)(&DAT_544a0168)[unaff_EBP] < bVar3) {
          *puVar6 = (short)*(undefined4 *)
                            (DAT_544a0018 +
                            ((DAT_544a0118 >> 0x10) +
                             (uint)(*(byte *)(unaff_EBP + DAT_544a0164) < DAT_544a0118._1_1_) +
                            iVar2) * 4);
        }
        _DAT_544a0060 = (double)CONCAT44(DAT_544a0060_4,DAT_544a0060 + _DAT_544a0080);
        _DAT_544a0068 = (double)CONCAT44(DAT_544a0068_4,DAT_544a0068 + _DAT_544a0088);
        DAT_544a0118 = DAT_544a0118 + _DAT_544a0108;
        puVar6 = puVar6 + DAT_544a00d4 * 2 + 1;
        unaff_EBP = unaff_EBP + 4 + DAT_544a00d4 * 8 & 0xf;
        _DAT_544a0158 = _DAT_544a0158 + -1;
        if (_DAT_544a0158 == 0) {
          _DAT_544a0138 = _DAT_544a0138 + _DAT_544a0144;
          _DAT_544a013c = _DAT_544a013c + _DAT_544a0148;
          _DAT_544a0140 = _DAT_544a0140 + _DAT_544a014c;
          FUN_5445a31e(DAT_544a00d4,DAT_544a0094);
          FUN_5445a371();
          _DAT_544a0158 = 0x10;
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    _DAT_544a00a0 = _DAT_544a00a0 + -1;
  } while (_DAT_544a00a0 != 0);
  return;
}


