
/* ==== FUN_54477d88 @ 54477d88 ==== 
 * signature: undefined __stdcall FUN_54477d88(void)
 * body: 54477d88-544780f9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54477d88(void)

{
  float fVar1;
  ushort uVar2;
  uint in_EAX;
  int iVar3;
  undefined4 extraout_ECX;
  byte bVar4;
  int extraout_EDX;
  int unaff_EBX;
  uint uVar5;
  int iVar6;
  uint unaff_EBP;
  int unaff_ESI;
  ushort *puVar7;
  int unaff_EDI;
  undefined2 *puVar8;
  
  do {
    in_EAX = in_EAX + _DAT_544a3638;
    unaff_EBX = unaff_EBX + _DAT_544a3640;
    unaff_EDI = unaff_EDI + _DAT_544a3604;
    unaff_ESI = unaff_ESI + _DAT_544a3634;
    DAT_544a3720 = DAT_544a3720 + _DAT_544a3730;
    DAT_544a3708 = DAT_544a3708 + _DAT_544a3718;
    unaff_EBP = unaff_EBP + 1 & 3;
    DAT_544a36e4 = DAT_544a36e4 + _DAT_544a36ec;
    DAT_544a36f0 = DAT_544a36f0 + _DAT_544a36f8;
    DAT_544a36fc = DAT_544a36fc + _DAT_544a3704;
    uVar5 = (unaff_EBX >> 0x10) - ((int)in_EAX >> 0x10) ^ DAT_544a36e0;
    iVar6 = uVar5 - DAT_544a36e0;
    DAT_544a3650 = in_EAX;
    if (iVar6 != 0 && (int)DAT_544a36e0 <= (int)uVar5) {
      uVar5 = ((int)in_EAX >> 0x10) + DAT_544a36e0;
      puVar7 = (ushort *)(unaff_ESI + uVar5 * 2);
      puVar8 = (undefined2 *)(unaff_EDI + uVar5 * 2);
      unaff_EBP = unaff_EBP + (uVar5 & 3) * 4;
      if ((DAT_544a377c & 0x20) != 0) {
        if ((DAT_544a377c & 8) == 0) {
          _DAT_544a366c =
               (double)(DAT_544a36e4 + (float)*(double *)(&DAT_544993d0 + DAT_544a369c * 8));
          _DAT_544a3674 =
               (double)(DAT_544a36f0 + (float)*(double *)(&DAT_544993d0 + DAT_544a36a0 * 8));
          _DAT_544a3778 = 9999;
          _DAT_544a3758 = DAT_544a36e4;
          _DAT_544a375c = DAT_544a36f0;
          _DAT_544a3760 = DAT_544a36fc;
        }
        else {
          _DAT_544a3770 = in_EAX & 0xffff ^ DAT_544a36e0;
          fVar1 = (float)(int)_DAT_544a3770 * _DAT_544a3774;
          _DAT_544a3760 = _DAT_544a376c * fVar1 + DAT_544a36fc;
          _DAT_544a3758 = _DAT_544a3764 * fVar1 + DAT_544a36e4;
          _DAT_544a375c = _DAT_544a3768 * fVar1 + DAT_544a36f0;
          FUN_544780fa(DAT_544a36e0,DAT_544a36a0);
          _DAT_544a3758 = _DAT_544a3758 + _DAT_544a3764;
          _DAT_544a375c = _DAT_544a375c + _DAT_544a3768;
          _DAT_544a3760 = _DAT_544a3760 + _DAT_544a376c;
          _DAT_544a3778 = 0x10;
          FUN_544780fa(extraout_ECX,extraout_EDX);
          FUN_5447814d();
        }
      }
      DAT_544a3738 = DAT_544a3708;
      DAT_544a3668 = DAT_544a3720;
      do {
        uVar2 = (ushort)((uint)DAT_544a3668 >> 0x10);
        if (uVar2 <= *puVar7) {
          iVar3 = 0;
          bVar4 = DAT_544a3757;
          if ((DAT_544a377c & 0x20) != 0) {
            uVar5 = (uint)*(byte *)(DAT_544a3624 +
                                   ((DAT_544a366c & _DAT_544a36a4 | DAT_544a3674 & _DAT_544a36a8) >>
                                   10));
            iVar3 = *(int *)(DAT_544a361c + uVar5 * 4);
            bVar4 = -(uVar5 != _DAT_544a3780);
          }
          if ((byte)(&DAT_544a3788)[unaff_EBP] < bVar4) {
            *puVar7 = uVar2;
            *puVar8 = (short)*(undefined4 *)
                              (DAT_544a3618 +
                              ((DAT_544a3738 >> 0x10) +
                               (uint)(*(byte *)(unaff_EBP + DAT_544a3784) < DAT_544a3738._1_1_) +
                              iVar3) * 4);
          }
        }
        DAT_544a3668 = DAT_544a3668 + DAT_544a3728;
        _DAT_544a366c = (double)CONCAT44(DAT_544a366c_4,DAT_544a366c + _DAT_544a368c);
        _DAT_544a3674 = (double)CONCAT44(DAT_544a3674_4,DAT_544a3674 + _DAT_544a3694);
        DAT_544a3738 = DAT_544a3738 + _DAT_544a3710;
        puVar8 = puVar8 + DAT_544a36e0 * 2 + 1;
        puVar7 = puVar7 + DAT_544a36e0 * 2 + 1;
        unaff_EBP = unaff_EBP + 4 + DAT_544a36e0 * 8 & 0xf;
        _DAT_544a3778 = _DAT_544a3778 + -1;
        if (_DAT_544a3778 == 0) {
          _DAT_544a3758 = _DAT_544a3758 + _DAT_544a3764;
          _DAT_544a375c = _DAT_544a375c + _DAT_544a3768;
          _DAT_544a3760 = _DAT_544a3760 + _DAT_544a376c;
          FUN_544780fa(DAT_544a36e0,DAT_544a36a0);
          FUN_5447814d();
          _DAT_544a3778 = 0x10;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    _DAT_544a36ac = _DAT_544a36ac + -1;
  } while (_DAT_544a36ac != 0);
  return;
}


