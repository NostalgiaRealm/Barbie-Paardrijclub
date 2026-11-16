
/* ==== FUN_54487156 @ 54487156 ==== 
 * signature: undefined __fastcall FUN_54487156(int param_1, undefined4 param_2)
 * body: 54487156-544873ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54487156(int param_1,undefined4 param_2)

{
  ushort uVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int extraout_ECX;
  uint extraout_ECX_00;
  int unaff_EBX;
  uint uVar7;
  uint uVar8;
  int unaff_ESI;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  int unaff_EDI;
  undefined1 *puVar12;
  undefined1 *puVar13;
  bool bVar14;
  bool bVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar19;
  float10 extraout_ST1;
  
  do {
    unaff_EDI = unaff_EDI + DAT_544a40e0;
    unaff_ESI = unaff_ESI + DAT_544a40e4;
    in_EAX = in_EAX + _DAT_544a40b0;
    unaff_EBX = unaff_EBX + _DAT_544a40b8;
    param_1 = param_1 + _DAT_544a40f0;
    _DAT_544a456c = _DAT_544a456c + _DAT_544a4578;
    _DAT_544a4584 = _DAT_544a4584 + _DAT_544a4590;
    _DAT_544a45b0 = _DAT_544a45b0 + _DAT_544a45bc;
    _DAT_544a45a8 = in_EAX & 0xffff;
    fVar16 = (float10)_DAT_544a45a8 * (float10)_DAT_544a45ac;
    fVar17 = (float10)_DAT_544a45c4 * fVar16 + (float10)_DAT_544a45b0;
    fVar18 = (float10)_DAT_544a4580 * fVar16 + (float10)_DAT_544a456c;
    fVar16 = (float10)_DAT_544a4598 * fVar16 + (float10)_DAT_544a4584;
    iVar2 = (int)in_EAX >> 0x10;
    uVar7 = (unaff_EBX >> 0x10) - iVar2;
    if (uVar7 != 0 && iVar2 <= unaff_EBX >> 0x10) {
      fVar19 = (float10)1 / fVar17;
      puVar11 = (uint *)(unaff_ESI + iVar2 * 2);
      puVar12 = (undefined1 *)(unaff_EDI + iVar2);
      if (4 < uVar7) {
        uVar1 = (ushort)((uint)param_1 >> 8);
        iVar2 = param_1;
        uVar6 = uVar7;
        puVar9 = puVar11;
        if ((ushort)*puVar11 < uVar1) {
          do {
            bVar14 = true;
            if ((ushort)((uint)iVar2 >> 8) < (ushort)*puVar9) break;
            bVar14 = (uint *)0xfffffffd < puVar9;
            uVar6 = uVar6 - 1;
            iVar2 = iVar2 + DAT_544a4090;
            puVar9 = (uint *)((int)puVar9 + 2);
          } while (uVar6 != 0);
          if (!bVar14) goto LAB_54487563;
        }
        else {
          *(ushort *)puVar11 = uVar1;
          iVar2 = DAT_544a4090;
          iVar5 = param_1;
          DAT_544a40d4 = uVar7;
          if (((uint)puVar11 & 3) != 0) {
            puVar9 = (uint *)((int)puVar11 + 2);
            DAT_544a40d4 = uVar7 - 1;
            iVar5 = param_1 + DAT_544a4090;
          }
          uVar8 = DAT_544a40d4 >> 1;
          uVar6 = iVar5 * 0x100 + DAT_544a4090 * 0x100;
          do {
            uVar3 = *puVar9;
            bVar14 = uVar6 < uVar3;
            bVar15 = uVar6 == uVar3;
            puVar10 = puVar9;
            if (uVar3 < uVar6) break;
            *puVar9 = uVar6;
            puVar10 = puVar9 + 1;
            uVar3 = uVar6 + iVar2 * -0x100;
            bVar14 = (uVar3 >> 0xf & 1) != 0;
            uVar6 = uVar6 + iVar2 * 0x200;
            *(short *)puVar9 = (short)(uVar3 >> 0x10);
            uVar8 = uVar8 - 1;
            bVar15 = uVar8 == 0;
            puVar9 = puVar10;
          } while (!bVar15);
          if (bVar14 || bVar15) {
            if ((DAT_544a40d4 & 1) == 0) {
LAB_5448729c:
              iVar2 = DAT_544a4550;
              _DAT_544a4060 = (double)(fVar19 * fVar18 + (float10)_DAT_54498450);
              _DAT_544a4070 = (double)(fVar19 * fVar16 + (float10)_DAT_54498450);
              fVar18 = fVar18 + (float10)_DAT_544a459c;
              fVar16 = fVar16 + (float10)_DAT_544a45a0;
              fVar17 = (float10)1 / (fVar17 + (float10)_DAT_544a45a4);
              DAT_544a40d4 = uVar7;
              while( true ) {
                _DAT_544a4068 = (double)(fVar17 * fVar18 + (float10)_DAT_54498450);
                _DAT_544a4078 = (double)(fVar17 * fVar16 + (float10)_DAT_54498450);
                fVar18 = fVar18 + (float10)_DAT_544a459c;
                fVar16 = fVar16 + (float10)_DAT_544a45a0;
                puVar13 = puVar12;
                do {
                  iVar5 = (*DAT_544a45e4)();
                  puVar12 = puVar13 + 1;
                  *puVar13 = (char)*(undefined4 *)
                                    (&DAT_544a4148 + (uint)*(byte *)(iVar5 + iVar2) * 4);
                  puVar13 = puVar12;
                } while (extraout_ECX != 1);
                uVar7 = DAT_544a40d4 - 0x10;
                if (uVar7 == 0 || (int)DAT_544a40d4 < 0x10) break;
                _DAT_544a4060 = (double)CONCAT44(DAT_544a4060_4,DAT_544a4068);
                _DAT_544a4070 = (double)CONCAT44(DAT_544a4070_4,DAT_544a4078);
                fVar17 = extraout_ST0;
                DAT_544a40d4 = uVar7;
              }
              DAT_544a40d4 = uVar7;
              FUN_5448755d(param_1,unaff_ESI,unaff_EDI,unaff_EBX,in_EAX);
              return;
            }
            uVar1 = (ushort)(uVar6 >> 0x10);
            if (uVar1 <= (ushort)*puVar10) {
              *(ushort *)puVar10 = uVar1;
              goto LAB_5448729c;
            }
          }
        }
      }
      _DAT_544a4060 = (double)(fVar19 * fVar18 + (float10)_DAT_54498450);
      _DAT_544a4070 = (double)(fVar19 * fVar16 + (float10)_DAT_54498450);
      fVar17 = fVar17 + (float10)_DAT_544a45a4;
      fVar18 = fVar18 + (float10)_DAT_544a459c;
      fVar16 = fVar16 + (float10)_DAT_544a45a0;
      fVar19 = (float10)1 / fVar17;
      uVar6 = uVar7;
      iVar2 = param_1;
      DAT_544a40d4 = uVar7;
      if (0xf < uVar7) {
        uVar6 = 0x10;
      }
      while( true ) {
        _DAT_544a4068 = (double)(fVar19 * fVar18 + (float10)_DAT_54498450);
        _DAT_544a4078 = (double)(fVar19 * fVar16 + (float10)_DAT_54498450);
        fVar17 = fVar17 + (float10)_DAT_544a45a4;
        fVar18 = fVar18 + (float10)_DAT_544a459c;
        fVar16 = fVar16 + (float10)_DAT_544a45a0;
        fVar19 = (float10)1 / fVar17;
        do {
          uVar1 = (ushort)((uint)iVar2 >> 8);
          iVar5 = DAT_544a4090;
          if (uVar1 <= (ushort)*puVar11) {
            *(ushort *)puVar11 = uVar1;
            iVar4 = (*DAT_544a45e4)(param_2);
            iVar5 = DAT_544a4090;
            *puVar12 = (char)*(undefined4 *)
                              (&DAT_544a4148 + (uint)*(byte *)(iVar4 + DAT_544a4550) * 4);
            uVar6 = extraout_ECX_00;
            fVar19 = extraout_ST0_00;
            fVar17 = extraout_ST1;
          }
          iVar2 = iVar2 + iVar5;
          puVar12 = puVar12 + 1;
          puVar11 = (uint *)((int)puVar11 + 2);
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        uVar6 = DAT_544a40d4 - 0x10;
        bVar14 = (int)DAT_544a40d4 < 0x10;
        DAT_544a40d4 = uVar6;
        if (uVar6 == 0 || bVar14) break;
        _DAT_544a4060 = (double)CONCAT44(DAT_544a4060_4,DAT_544a4068);
        _DAT_544a4070 = (double)CONCAT44(DAT_544a4070_4,DAT_544a4078);
        if (0x10 < (int)uVar6) {
          uVar6 = 0x10;
        }
      }
    }
LAB_54487563:
    _DAT_544a40f4 = _DAT_544a40f4 + -1;
    if (_DAT_544a40f4 == 0) {
      return;
    }
  } while( true );
}


