
/* ==== FUN_5448844d @ 5448844d ==== 
 * signature: undefined __fastcall FUN_5448844d(int param_1)
 * body: 5448844d-5448844e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5448844d(int param_1)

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
  undefined2 *puVar18;
  undefined2 *puVar19;
  bool bVar20;
  bool bVar21;
  
  do {
    _DAT_544a55a8 = in_EAX & 0xffff;
    fVar1 = (float)_DAT_544a55a8 * _DAT_544a55ac;
    fVar4 = _DAT_544a55c4 * fVar1 + _DAT_544a55b0;
    fVar3 = _DAT_544a5580 * fVar1 + _DAT_544a556c;
    fVar1 = _DAT_544a5598 * fVar1 + _DAT_544a5584;
    iVar7 = (int)in_EAX >> 0x10;
    uVar12 = (unaff_EBX >> 0x10) - iVar7;
    if (uVar12 != 0 && iVar7 <= unaff_EBX >> 0x10) {
      fVar2 = 1.0 / fVar4;
      puVar17 = (uint *)(unaff_ESI + iVar7 * 2);
      puVar18 = (undefined2 *)(unaff_EDI + iVar7 * 2);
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
            iVar7 = iVar7 + DAT_544a5090;
            puVar15 = (uint *)((int)puVar15 + 2);
          } while (uVar10 != 0);
          if (!bVar20) goto LAB_54488867;
        }
        else {
          *(ushort *)puVar17 = uVar6;
          iVar7 = DAT_544a5090;
          iVar9 = param_1;
          DAT_544a50d4 = uVar12;
          if (((uint)puVar17 & 3) != 0) {
            puVar15 = (uint *)((int)puVar17 + 2);
            DAT_544a50d4 = uVar12 - 1;
            iVar9 = param_1 + DAT_544a5090;
          }
          uVar13 = DAT_544a50d4 >> 1;
          uVar10 = iVar9 * 0x100 + DAT_544a5090 * 0x100;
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
            if ((DAT_544a50d4 & 1) == 0) {
LAB_54488596:
              iVar7 = DAT_544a5550;
              _DAT_544a5060 = (double)(fVar2 * fVar3 + (float)_DAT_54499450);
              _DAT_544a5070 = (double)(fVar2 * fVar1 + (float)_DAT_54499450);
              fVar4 = fVar4 + _DAT_544a55a4;
              fVar3 = fVar3 + _DAT_544a559c;
              fVar1 = fVar1 + _DAT_544a55a0;
              fVar2 = 1.0 / fVar4;
              uVar10 = uVar12;
              DAT_544a50d4 = uVar12;
              if (0xf < uVar12) {
                uVar10 = 0x10;
              }
              while( true ) {
                _DAT_544a5068 = (double)(fVar2 * fVar3 + (float)_DAT_54499450);
                _DAT_544a5078 = (double)(fVar2 * fVar1 + (float)_DAT_54499450);
                iVar14 = DAT_544a5078 - DAT_544a5070;
                iVar11 = CONCAT22(SUB82(_DAT_544a5070,0),DAT_544a5060);
                iVar9 = DAT_544a5068 - _DAT_544a5060;
                fVar4 = fVar4 + _DAT_544a55a4;
                fVar3 = fVar3 + _DAT_544a559c;
                fVar1 = fVar1 + _DAT_544a55a0;
                fVar2 = 1.0 / fVar4;
                puVar19 = puVar18;
                do {
                  uVar13 = (uint)iVar11 >> 0x1a;
                  uVar12 = (uint)iVar11 >> 8;
                  puVar18 = puVar19 + 1;
                  iVar11 = iVar11 + CONCAT22((short)(iVar14 >> 4),(short)(iVar9 >> 4));
                  *puVar19 = (short)*(undefined4 *)
                                     (&DAT_544a5148 +
                                     (uint)*(byte *)((CONCAT31((uint3)uVar13,(char)uVar12) >> 2) +
                                                    iVar7) * 4);
                  uVar10 = uVar10 - 1;
                  puVar19 = puVar18;
                } while (uVar10 != 0);
                uVar12 = DAT_544a50d4 - 0x10;
                if (uVar12 == 0 || (int)DAT_544a50d4 < 0x10) break;
                _DAT_544a5060 = (double)CONCAT44(DAT_544a5060_4,DAT_544a5068);
                _DAT_544a5070 = (double)CONCAT44(DAT_544a5070_4,DAT_544a5078);
                uVar10 = uVar12;
                DAT_544a50d4 = uVar12;
                if (0x10 < (int)uVar12) {
                  uVar10 = 0x10;
                }
              }
              DAT_544a50d4 = uVar12;
              FUN_54488861(param_1,unaff_ESI,unaff_EDI,unaff_EBX,in_EAX);
              return;
            }
            uVar6 = (ushort)(uVar10 >> 0x10);
            if (uVar6 <= (ushort)*puVar16) {
              *(ushort *)puVar16 = uVar6;
              goto LAB_54488596;
            }
          }
        }
      }
      _DAT_544a5060 = (double)(fVar2 * fVar3 + (float)_DAT_54499450);
      _DAT_544a5070 = (double)(fVar2 * fVar1 + (float)_DAT_54499450);
      fVar4 = fVar4 + _DAT_544a55a4;
      fVar3 = fVar3 + _DAT_544a559c;
      fVar1 = fVar1 + _DAT_544a55a0;
      fVar2 = 1.0 / fVar4;
      uVar10 = uVar12;
      iVar7 = param_1;
      DAT_544a50d4 = uVar12;
      if (0xf < uVar12) {
        uVar10 = 0x10;
      }
      while( true ) {
        _DAT_544a5068 = (double)(fVar2 * fVar3 + (float)_DAT_54499450);
        _DAT_544a5078 = (double)(fVar2 * fVar1 + (float)_DAT_54499450);
        iVar14 = DAT_544a5078 - DAT_544a5070;
        iVar11 = CONCAT22(SUB82(_DAT_544a5070,0),DAT_544a5060);
        iVar9 = DAT_544a5068 - _DAT_544a5060;
        fVar4 = fVar4 + _DAT_544a55a4;
        fVar3 = fVar3 + _DAT_544a559c;
        fVar1 = fVar1 + _DAT_544a55a0;
        fVar2 = 1.0 / fVar4;
        do {
          uVar6 = (ushort)((uint)iVar7 >> 8);
          iVar5 = DAT_544a5090;
          if (uVar6 <= (ushort)*puVar17) {
            *(ushort *)puVar17 = uVar6;
            iVar5 = DAT_544a5090;
            *puVar18 = (short)*(undefined4 *)
                               (&DAT_544a5148 +
                               (uint)*(byte *)((CONCAT31((uint3)((uint)iVar11 >> 0x1a),
                                                         (char)((uint)iVar11 >> 8)) >> 2) +
                                              DAT_544a5550) * 4);
          }
          iVar7 = iVar7 + iVar5;
          puVar18 = puVar18 + 1;
          puVar17 = (uint *)((int)puVar17 + 2);
          iVar11 = iVar11 + CONCAT22((short)(iVar14 >> 4),(short)(iVar9 >> 4));
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        uVar10 = DAT_544a50d4 - 0x10;
        bVar20 = (int)DAT_544a50d4 < 0x10;
        DAT_544a50d4 = uVar10;
        if (uVar10 == 0 || bVar20) break;
        _DAT_544a5060 = (double)CONCAT44(DAT_544a5060_4,DAT_544a5068);
        _DAT_544a5070 = (double)CONCAT44(DAT_544a5070_4,DAT_544a5078);
        if (0x10 < (int)uVar10) {
          uVar10 = 0x10;
        }
      }
    }
LAB_54488867:
    _DAT_544a50f4 = _DAT_544a50f4 + -1;
    if (_DAT_544a50f4 == 0) {
      return;
    }
    unaff_EDI = unaff_EDI + DAT_544a50e0;
    unaff_ESI = unaff_ESI + DAT_544a50e4;
    in_EAX = in_EAX + _DAT_544a50b0;
    unaff_EBX = unaff_EBX + _DAT_544a50b8;
    param_1 = param_1 + _DAT_544a50f0;
    _DAT_544a556c = _DAT_544a556c + _DAT_544a5578;
    _DAT_544a5584 = _DAT_544a5584 + _DAT_544a5590;
    _DAT_544a55b0 = _DAT_544a55b0 + _DAT_544a55bc;
  } while( true );
}


