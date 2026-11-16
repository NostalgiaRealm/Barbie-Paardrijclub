
/* ==== FUN_54477aa4 @ 54477aa4 ==== 
 * signature: undefined __stdcall FUN_54477aa4(void)
 * body: 54477aa4-54477e14
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54477aa4(void)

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
  undefined1 *puVar8;
  
  do {
    in_EAX = in_EAX + _DAT_544a2638;
    unaff_EBX = unaff_EBX + _DAT_544a2640;
    unaff_EDI = unaff_EDI + _DAT_544a2604;
    unaff_ESI = unaff_ESI + _DAT_544a2634;
    DAT_544a2720 = DAT_544a2720 + _DAT_544a2730;
    DAT_544a2708 = DAT_544a2708 + _DAT_544a2718;
    unaff_EBP = unaff_EBP + 1 & 3;
    DAT_544a26e4 = DAT_544a26e4 + _DAT_544a26ec;
    DAT_544a26f0 = DAT_544a26f0 + _DAT_544a26f8;
    DAT_544a26fc = DAT_544a26fc + _DAT_544a2704;
    uVar5 = (unaff_EBX >> 0x10) - ((int)in_EAX >> 0x10) ^ DAT_544a26e0;
    iVar6 = uVar5 - DAT_544a26e0;
    DAT_544a2650 = in_EAX;
    if (iVar6 != 0 && (int)DAT_544a26e0 <= (int)uVar5) {
      uVar5 = ((int)in_EAX >> 0x10) + DAT_544a26e0;
      puVar7 = (ushort *)(unaff_ESI + uVar5 * 2);
      puVar8 = (undefined1 *)(unaff_EDI + uVar5);
      unaff_EBP = unaff_EBP + (uVar5 & 3) * 4;
      if ((DAT_544a277c & 0x20) != 0) {
        if ((DAT_544a277c & 8) == 0) {
          _DAT_544a266c =
               (double)(DAT_544a26e4 + (float)*(double *)(&DAT_544983d0 + DAT_544a269c * 8));
          _DAT_544a2674 =
               (double)(DAT_544a26f0 + (float)*(double *)(&DAT_544983d0 + DAT_544a26a0 * 8));
          _DAT_544a2778 = 9999;
          _DAT_544a2758 = DAT_544a26e4;
          _DAT_544a275c = DAT_544a26f0;
          _DAT_544a2760 = DAT_544a26fc;
        }
        else {
          _DAT_544a2770 = in_EAX & 0xffff ^ DAT_544a26e0;
          fVar1 = (float)(int)_DAT_544a2770 * _DAT_544a2774;
          _DAT_544a2760 = _DAT_544a276c * fVar1 + DAT_544a26fc;
          _DAT_544a2758 = _DAT_544a2764 * fVar1 + DAT_544a26e4;
          _DAT_544a275c = _DAT_544a2768 * fVar1 + DAT_544a26f0;
          FUN_54477e15(DAT_544a26e0,DAT_544a26a0);
          _DAT_544a2758 = _DAT_544a2758 + _DAT_544a2764;
          _DAT_544a275c = _DAT_544a275c + _DAT_544a2768;
          _DAT_544a2760 = _DAT_544a2760 + _DAT_544a276c;
          _DAT_544a2778 = 0x10;
          FUN_54477e15(extraout_ECX,extraout_EDX);
          FUN_54477e68();
        }
      }
      DAT_544a2738 = DAT_544a2708;
      DAT_544a2668 = DAT_544a2720;
      do {
        uVar2 = (ushort)((uint)DAT_544a2668 >> 0x10);
        if (uVar2 <= *puVar7) {
          iVar3 = 0;
          bVar4 = DAT_544a2757;
          if ((DAT_544a277c & 0x20) != 0) {
            uVar5 = (uint)*(byte *)(DAT_544a2624 +
                                   ((DAT_544a266c & _DAT_544a26a4 | DAT_544a2674 & _DAT_544a26a8) >>
                                   10));
            iVar3 = *(int *)(DAT_544a261c + uVar5 * 4);
            bVar4 = -(uVar5 != _DAT_544a2780);
          }
          if ((byte)(&DAT_544a2788)[unaff_EBP] < bVar4) {
            *puVar7 = uVar2;
            *puVar8 = (char)*(undefined4 *)
                             (DAT_544a2618 +
                             ((DAT_544a2738 >> 0x10) +
                              (uint)(*(byte *)(unaff_EBP + DAT_544a2784) < DAT_544a2738._1_1_) +
                             iVar3) * 4);
          }
        }
        DAT_544a2668 = DAT_544a2668 + DAT_544a2728;
        _DAT_544a266c = (double)CONCAT44(DAT_544a266c_4,DAT_544a266c + _DAT_544a268c);
        _DAT_544a2674 = (double)CONCAT44(DAT_544a2674_4,DAT_544a2674 + _DAT_544a2694);
        DAT_544a2738 = DAT_544a2738 + _DAT_544a2710;
        puVar8 = puVar8 + DAT_544a26e0 * 2 + 1;
        puVar7 = puVar7 + DAT_544a26e0 * 2 + 1;
        unaff_EBP = unaff_EBP + 4 + DAT_544a26e0 * 8 & 0xf;
        _DAT_544a2778 = _DAT_544a2778 + -1;
        if (_DAT_544a2778 == 0) {
          _DAT_544a2758 = _DAT_544a2758 + _DAT_544a2764;
          _DAT_544a275c = _DAT_544a275c + _DAT_544a2768;
          _DAT_544a2760 = _DAT_544a2760 + _DAT_544a276c;
          FUN_54477e15(DAT_544a26e0,DAT_544a26a0);
          FUN_54477e68();
          _DAT_544a2778 = 0x10;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    _DAT_544a26ac = _DAT_544a26ac + -1;
  } while (_DAT_544a26ac != 0);
  return;
}


