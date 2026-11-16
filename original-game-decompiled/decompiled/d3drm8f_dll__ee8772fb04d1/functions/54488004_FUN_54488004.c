
/* ==== FUN_54488004 @ 54488004 ==== 
 * signature: undefined __fastcall FUN_54488004(int param_1)
 * body: 54488004-54488005
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54488004(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  ushort uVar6;
  uint in_EAX;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int unaff_EBX;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int unaff_ESI;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  int unaff_EDI;
  undefined1 *puVar18;
  undefined1 *puVar19;
  bool bVar20;
  bool bVar21;
  
  do {
    _DAT_544a45a8 = in_EAX & 0xffff;
    fVar1 = (float)_DAT_544a45a8 * _DAT_544a45ac;
    fVar4 = _DAT_544a45c4 * fVar1 + _DAT_544a45b0;
    fVar3 = _DAT_544a4580 * fVar1 + _DAT_544a456c;
    fVar1 = _DAT_544a4598 * fVar1 + _DAT_544a4584;
    iVar7 = (int)in_EAX >> 0x10;
    uVar12 = (unaff_EBX >> 0x10) - iVar7;
    if (uVar12 != 0 && iVar7 <= unaff_EBX >> 0x10) {
      fVar2 = 1.0 / fVar4;
      puVar17 = (uint *)(unaff_ESI + iVar7 * 2);
      puVar18 = (undefined1 *)(unaff_EDI + iVar7);
      if (4 < uVar12) {
        uVar6 = (ushort)((uint)param_1 >> 8);
        iVar7 = param_1;
        uVar10 = uVar12;
        puVar15 = puVar17;
        if ((ushort)*puVar17 < uVar6) {
          do {
            bVar20 = true;
            if ((ushort)((uint)iVar7 >> 8) < (ushort)*puVar15) break;
            bVar20 = (uint *)0xfffffffd < puVar15;
            uVar10 = uVar10 - 1;
            iVar7 = iVar7 + DAT_544a4090;
            puVar15 = (uint *)((int)puVar15 + 2);
          } while (uVar10 != 0);
          if (!bVar20) goto LAB_54488417;
        }
        else {
          *(ushort *)puVar17 = uVar6;
          iVar7 = DAT_544a4090;
          iVar9 = param_1;
          DAT_544a40d4 = uVar12;
          if (((uint)puVar17 & 3) != 0) {
            puVar15 = (uint *)((int)puVar17 + 2);
            DAT_544a40d4 = uVar12 - 1;
            iVar9 = param_1 + DAT_544a4090;
          }
          uVar13 = DAT_544a40d4 >> 1;
          uVar10 = iVar9 * 0x100 + DAT_544a4090 * 0x100;
          do {
            uVar8 = *puVar15;
            bVar20 = uVar10 < uVar8;
            bVar21 = uVar10 == uVar8;
            puVar16 = puVar15;
            if (uVar8 < uVar10) break;
            *puVar15 = uVar10;
            puVar16 = puVar15 + 1;
            uVar8 = uVar10 + iVar7 * -0x100;
            bVar20 = (uVar8 >> 0xf & 1) != 0;
            uVar10 = uVar10 + iVar7 * 0x200;
            *(short *)puVar15 = (short)(uVar8 >> 0x10);
            uVar13 = uVar13 - 1;
            bVar21 = uVar13 == 0;
            puVar15 = puVar16;
          } while (!bVar21);
          if (bVar20 || bVar21) {
            if ((DAT_544a40d4 & 1) == 0) {
LAB_5448814c:
              iVar7 = DAT_544a4550;
              _DAT_544a4060 = (double)(fVar2 * fVar3 + (float)_DAT_54498450);
              _DAT_544a4070 = (double)(fVar2 * fVar1 + (float)_DAT_54498450);
              fVar4 = fVar4 + _DAT_544a45a4;
              fVar3 = fVar3 + _DAT_544a459c;
              fVar1 = fVar1 + _DAT_544a45a0;
              fVar2 = 1.0 / fVar4;
              uVar10 = uVar12;
              DAT_544a40d4 = uVar12;
              if (0xf < uVar12) {
                uVar10 = 0x10;
              }
              while( true ) {
                _DAT_544a4068 = (double)(fVar2 * fVar3 + (float)_DAT_54498450);
                _DAT_544a4078 = (double)(fVar2 * fVar1 + (float)_DAT_54498450);
                iVar14 = DAT_544a4078 - DAT_544a4070;
                iVar11 = CONCAT22(SUB82(_DAT_544a4070,0),DAT_544a4060);
                iVar9 = DAT_544a4068 - _DAT_544a4060;
                fVar4 = fVar4 + _DAT_544a45a4;
                fVar3 = fVar3 + _DAT_544a459c;
                fVar1 = fVar1 + _DAT_544a45a0;
                fVar2 = 1.0 / fVar4;
                puVar19 = puVar18;
                do {
                  uVar13 = (uint)iVar11 >> 0x1a;
                  uVar12 = (uint)iVar11 >> 8;
                  puVar18 = puVar19 + 1;
                  iVar11 = iVar11 + CONCAT22((short)(iVar14 >> 4),(short)(iVar9 >> 4));
                  *puVar19 = (char)*(undefined4 *)
                                    (&DAT_544a4148 +
                                    (uint)*(byte *)((CONCAT31((uint3)uVar13,(char)uVar12) >> 2) +
                                                   iVar7) * 4);
                  uVar10 = uVar10 - 1;
                  puVar19 = puVar18;
                } while (uVar10 != 0);
                uVar12 = DAT_544a40d4 - 0x10;
                if (uVar12 == 0 || (int)DAT_544a40d4 < 0x10) break;
                _DAT_544a4060 = (double)CONCAT44(DAT_544a4060_4,DAT_544a4068);
                _DAT_544a4070 = (double)CONCAT44(DAT_544a4070_4,DAT_544a4078);
                uVar10 = uVar12;
                DAT_544a40d4 = uVar12;
                if (0x10 < (int)uVar12) {
                  uVar10 = 0x10;
                }
              }
              DAT_544a40d4 = uVar12;
              FUN_54488411(param_1,unaff_ESI,unaff_EDI,unaff_EBX,in_EAX);
              return;
            }
            uVar6 = (ushort)(uVar10 >> 0x10);
            if (uVar6 <= (ushort)*puVar16) {
              *(ushort *)puVar16 = uVar6;
              goto LAB_5448814c;
            }
          }
        }
      }
      _DAT_544a4060 = (double)(fVar2 * fVar3 + (float)_DAT_54498450);
      _DAT_544a4070 = (double)(fVar2 * fVar1 + (float)_DAT_54498450);
      fVar4 = fVar4 + _DAT_544a45a4;
      fVar3 = fVar3 + _DAT_544a459c;
      fVar1 = fVar1 + _DAT_544a45a0;
      fVar2 = 1.0 / fVar4;
      uVar10 = uVar12;
      iVar7 = param_1;
      DAT_544a40d4 = uVar12;
      if (0xf < uVar12) {
        uVar10 = 0x10;
      }
      while( true ) {
        _DAT_544a4068 = (double)(fVar2 * fVar3 + (float)_DAT_54498450);
        _DAT_544a4078 = (double)(fVar2 * fVar1 + (float)_DAT_54498450);
        iVar14 = DAT_544a4078 - DAT_544a4070;
        iVar11 = CONCAT22(SUB82(_DAT_544a4070,0),DAT_544a4060);
        iVar9 = DAT_544a4068 - _DAT_544a4060;
        fVar4 = fVar4 + _DAT_544a45a4;
        fVar3 = fVar3 + _DAT_544a459c;
        fVar1 = fVar1 + _DAT_544a45a0;
        fVar2 = 1.0 / fVar4;
        do {
          uVar6 = (ushort)((uint)iVar7 >> 8);
          iVar5 = DAT_544a4090;
          if (uVar6 <= (ushort)*puVar17) {
            *(ushort *)puVar17 = uVar6;
            iVar5 = DAT_544a4090;
            *puVar18 = (char)*(undefined4 *)
                              (&DAT_544a4148 +
                              (uint)*(byte *)((CONCAT31((uint3)((uint)iVar11 >> 0x1a),
                                                        (char)((uint)iVar11 >> 8)) >> 2) +
                                             DAT_544a4550) * 4);
          }
          iVar7 = iVar7 + iVar5;
          puVar18 = puVar18 + 1;
          puVar17 = (uint *)((int)puVar17 + 2);
          iVar11 = iVar11 + CONCAT22((short)(iVar14 >> 4),(short)(iVar9 >> 4));
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        uVar10 = DAT_544a40d4 - 0x10;
        bVar20 = (int)DAT_544a40d4 < 0x10;
        DAT_544a40d4 = uVar10;
        if (uVar10 == 0 || bVar20) break;
        _DAT_544a4060 = (double)CONCAT44(DAT_544a4060_4,DAT_544a4068);
        _DAT_544a4070 = (double)CONCAT44(DAT_544a4070_4,DAT_544a4078);
        if (0x10 < (int)uVar10) {
          uVar10 = 0x10;
        }
      }
    }
LAB_54488417:
    _DAT_544a40f4 = _DAT_544a40f4 + -1;
    if (_DAT_544a40f4 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a40e0;
    unaff_ESI = unaff_ESI + DAT_544a40e4;
    in_EAX = in_EAX + _DAT_544a40b0;
    unaff_EBX = unaff_EBX + _DAT_544a40b8;
    param_1 = param_1 + _DAT_544a40f0;
    _DAT_544a456c = _DAT_544a456c + _DAT_544a4578;
    _DAT_544a4584 = _DAT_544a4584 + _DAT_544a4590;
    _DAT_544a45b0 = _DAT_544a45b0 + _DAT_544a45bc;
  } while( true );
}


