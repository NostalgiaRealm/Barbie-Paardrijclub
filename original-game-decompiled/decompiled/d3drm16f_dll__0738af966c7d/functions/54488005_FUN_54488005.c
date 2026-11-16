
/* ==== FUN_54488005 @ 54488005 ==== 
 * signature: undefined __cdecl FUN_54488005(int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 54488005-5448801f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54488005(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  undefined2 *puVar20;
  undefined2 *puVar21;
  bool bVar22;
  bool bVar23;
  
  do {
    do {
      _DAT_544a50f4 = _DAT_544a50f4 + -1;
      if (_DAT_544a50f4 == 0) {
        return;
      }
      param_3 = param_3 + DAT_544a50e0;
      param_2 = param_2 + DAT_544a50e4;
      param_5 = param_5 + _DAT_544a50b0;
      param_4 = param_4 + _DAT_544a50b8;
      param_1 = param_1 + _DAT_544a50f0;
      _DAT_544a556c = _DAT_544a556c + _DAT_544a5578;
      _DAT_544a5584 = _DAT_544a5584 + _DAT_544a5590;
      _DAT_544a55b0 = _DAT_544a55b0 + _DAT_544a55bc;
      _DAT_544a55a8 = param_5 & 0xffff;
      fVar3 = (float)_DAT_544a55a8 * _DAT_544a55ac;
      fVar6 = _DAT_544a55c4 * fVar3 + _DAT_544a55b0;
      fVar5 = _DAT_544a5580 * fVar3 + _DAT_544a556c;
      fVar3 = _DAT_544a5598 * fVar3 + _DAT_544a5584;
      iVar8 = (int)param_5 >> 0x10;
      uVar13 = (param_4 >> 0x10) - iVar8;
    } while (uVar13 == 0 || param_4 >> 0x10 < iVar8);
    fVar4 = 1.0 / fVar6;
    puVar19 = (uint *)(param_2 + iVar8 * 2);
    puVar20 = (undefined2 *)(param_3 + iVar8 * 2);
    if (uVar13 < 5) goto LAB_54487eac;
    uVar7 = (ushort)((uint)param_1 >> 8);
    iVar8 = param_1;
    uVar11 = uVar13;
    puVar17 = puVar19;
    if (uVar7 <= (ushort)*puVar19) {
      *(ushort *)puVar19 = uVar7;
      iVar8 = DAT_544a5090;
      iVar10 = param_1;
      DAT_544a50d4 = uVar13;
      if (((uint)puVar19 & 3) != 0) {
        puVar17 = (uint *)((int)puVar19 + 2);
        DAT_544a50d4 = uVar13 - 1;
        iVar10 = param_1 + DAT_544a5090;
      }
      uVar14 = DAT_544a50d4 >> 1;
      uVar11 = iVar10 * 0x100 + DAT_544a5090 * 0x100;
      do {
        uVar9 = *puVar17;
        bVar22 = uVar11 < uVar9;
        bVar23 = uVar11 == uVar9;
        puVar18 = puVar17;
        if (uVar9 < uVar11) break;
        *puVar17 = uVar11;
        puVar18 = puVar17 + 1;
        uVar9 = uVar11 + iVar8 * -0x100;
        bVar22 = (uVar9 >> 0xf & 1) != 0;
        uVar11 = uVar11 + iVar8 * 0x200;
        *(short *)puVar17 = (short)(uVar9 >> 0x10);
        uVar14 = uVar14 - 1;
        bVar23 = uVar14 == 0;
        puVar17 = puVar18;
      } while (!bVar23);
      if (bVar22 || bVar23) {
        if ((DAT_544a50d4 & 1) == 0) {
LAB_54487aec:
          iVar8 = DAT_544a5550;
          _DAT_544a5060 = (double)(fVar4 * fVar5 + (float)_DAT_54499450);
          _DAT_544a5070 = (double)(fVar4 * fVar3 + (float)_DAT_54499450);
          fVar6 = fVar6 + _DAT_544a55a4;
          fVar5 = fVar5 + _DAT_544a559c;
          fVar3 = fVar3 + _DAT_544a55a0;
          fVar4 = 1.0 / fVar6;
          uVar11 = uVar13;
          if (0xf < uVar13) {
            uVar11 = 0x10;
          }
          DAT_544a50d4 = uVar13;
          if (uVar11 == 0x10) goto LAB_54487c20;
          while( true ) {
            _DAT_544a5068 = (double)(fVar4 * fVar5 + (float)_DAT_54499450);
            _DAT_544a5078 = (double)(fVar4 * fVar3 + (float)_DAT_54499450);
            iVar15 = DAT_544a5078 - DAT_544a5070;
            iVar12 = CONCAT22(SUB82(_DAT_544a5070,0),DAT_544a5060);
            iVar10 = DAT_544a5068 - _DAT_544a5060;
            fVar6 = fVar6 + _DAT_544a55a4;
            fVar5 = fVar5 + _DAT_544a559c;
            fVar3 = fVar3 + _DAT_544a55a0;
            puVar21 = puVar20;
            do {
              uVar14 = (uint)iVar12 >> 0x18;
              uVar13 = (uint)iVar12 >> 8;
              puVar20 = puVar21 + 1;
              iVar12 = iVar12 + CONCAT22((short)(iVar15 >> 4),(short)(iVar10 >> 4));
              *puVar21 = (short)*(undefined4 *)
                                 (&DAT_544a5148 +
                                 (uint)*(byte *)((uint)CONCAT11((char)uVar14,(char)uVar13) + iVar8)
                                 * 4);
              uVar11 = uVar11 - 1;
              puVar21 = puVar20;
            } while (uVar11 != 0);
            uVar11 = DAT_544a50d4 - 0x10;
            bVar22 = (int)DAT_544a50d4 < 0x10;
            DAT_544a50d4 = uVar11;
            if (uVar11 == 0 || bVar22) break;
            _DAT_544a5060 = (double)CONCAT44(DAT_544a5060_4,DAT_544a5068);
            _DAT_544a5070 = (double)CONCAT44(DAT_544a5070_4,DAT_544a5078);
            while (fVar4 = 1.0 / fVar6, DAT_544a50d4 = uVar11, 0x10 < (int)uVar11) {
LAB_54487c20:
              _DAT_544a5068 = (double)(fVar4 * fVar5 + (float)_DAT_54499450);
              _DAT_544a5078 = (double)(fVar4 * fVar3 + (float)_DAT_54499450);
              iVar10 = CONCAT22(SUB82(_DAT_544a5070,0),DAT_544a5060);
              iVar16 = CONCAT22((short)(DAT_544a5078 - DAT_544a5070 >> 4),
                                (short)(DAT_544a5068 - _DAT_544a5060 >> 4));
              fVar6 = fVar6 + _DAT_544a55a4;
              fVar5 = fVar5 + _DAT_544a559c;
              fVar3 = fVar3 + _DAT_544a55a0;
              iVar12 = iVar10 + iVar16 + iVar16;
              iVar15 = iVar12 + iVar16;
              uVar1 = *(undefined4 *)
                       (&DAT_544a5148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar16 + iVar10) >> 0x18),
                                                      (char)((uint)(iVar10 + iVar16) >> 8)) + iVar8)
                       * 4);
              uVar2 = *(undefined4 *)
                       (&DAT_544a5148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar10 + iVar16 * 2) >> 0x18),
                                                      (char)((uint)iVar12 >> 8)) + iVar8) * 4);
              *puVar20 = (short)*(undefined4 *)
                                 (&DAT_544a5148 +
                                 (uint)*(byte *)((uint)CONCAT11((char)((ulonglong)_DAT_544a5070 >> 8
                                                                      ),(char)((ulonglong)
                                                                               _DAT_544a5060 >> 8))
                                                + iVar8) * 4);
              puVar20[1] = (short)uVar1;
              puVar20[2] = (short)uVar2;
              iVar10 = iVar15 + iVar16 + iVar16;
              iVar12 = iVar10 + iVar16;
              uVar1 = *(undefined4 *)
                       (&DAT_544a5148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar16 + iVar15) >> 0x18),
                                                      (char)((uint)(iVar15 + iVar16) >> 8)) + iVar8)
                       * 4);
              uVar2 = *(undefined4 *)
                       (&DAT_544a5148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar16 * 2) >> 0x18),
                                                      (char)((uint)iVar10 >> 8)) + iVar8) * 4);
              puVar20[3] = (short)*(undefined4 *)
                                   (&DAT_544a5148 +
                                   (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar15 >> 0x18),
                                                                  (char)((uint)iVar15 >> 8)) + iVar8
                                                  ) * 4);
              puVar20[4] = (short)uVar1;
              puVar20[5] = (short)uVar2;
              iVar10 = iVar12 + iVar16 + iVar16;
              iVar15 = iVar10 + iVar16;
              uVar1 = *(undefined4 *)
                       (&DAT_544a5148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar16 + iVar12) >> 0x18),
                                                      (char)((uint)(iVar12 + iVar16) >> 8)) + iVar8)
                       * 4);
              uVar2 = *(undefined4 *)
                       (&DAT_544a5148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar12 + iVar16 * 2) >> 0x18),
                                                      (char)((uint)iVar10 >> 8)) + iVar8) * 4);
              puVar20[6] = (short)*(undefined4 *)
                                   (&DAT_544a5148 +
                                   (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar12 >> 0x18),
                                                                  (char)((uint)iVar12 >> 8)) + iVar8
                                                  ) * 4);
              puVar20[7] = (short)uVar1;
              puVar20[8] = (short)uVar2;
              iVar10 = iVar15 + iVar16 + iVar16;
              iVar12 = iVar10 + iVar16;
              uVar1 = *(undefined4 *)
                       (&DAT_544a5148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar16 + iVar15) >> 0x18),
                                                      (char)((uint)(iVar15 + iVar16) >> 8)) + iVar8)
                       * 4);
              uVar2 = *(undefined4 *)
                       (&DAT_544a5148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar16 * 2) >> 0x18),
                                                      (char)((uint)iVar10 >> 8)) + iVar8) * 4);
              puVar20[9] = (short)*(undefined4 *)
                                   (&DAT_544a5148 +
                                   (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar15 >> 0x18),
                                                                  (char)((uint)iVar15 >> 8)) + iVar8
                                                  ) * 4);
              puVar20[10] = (short)uVar1;
              puVar20[0xb] = (short)uVar2;
              iVar10 = iVar12 + iVar16 + iVar16;
              iVar15 = iVar10 + iVar16;
              uVar1 = *(undefined4 *)
                       (&DAT_544a5148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar16 + iVar12) >> 0x18),
                                                      (char)((uint)(iVar12 + iVar16) >> 8)) + iVar8)
                       * 4);
              uVar2 = *(undefined4 *)
                       (&DAT_544a5148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar12 + iVar16 * 2) >> 0x18),
                                                      (char)((uint)iVar10 >> 8)) + iVar8) * 4);
              puVar20[0xc] = (short)*(undefined4 *)
                                     (&DAT_544a5148 +
                                     (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar12 >> 0x18),
                                                                    (char)((uint)iVar12 >> 8)) +
                                                    iVar8) * 4);
              puVar20[0xd] = (short)uVar1;
              puVar20[0xe] = (short)uVar2;
              puVar20[0xf] = (short)*(undefined4 *)
                                     (&DAT_544a5148 +
                                     (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar15 >> 0x18),
                                                                    (char)((uint)iVar15 >> 8)) +
                                                    iVar8) * 4);
              puVar20 = puVar20 + 0x10;
              uVar11 = DAT_544a50d4 - 0x10;
              if (uVar11 == 0 || (int)DAT_544a50d4 < 0x10) goto LAB_54487e81;
              _DAT_544a5060 = (double)CONCAT44(DAT_544a5060_4,DAT_544a5068);
              _DAT_544a5070 = (double)CONCAT44(DAT_544a5070_4,DAT_544a5078);
            }
          }
LAB_54487e81:
          FUN_54488005(param_1,param_2,param_3,param_4,param_5);
          return;
        }
        uVar7 = (ushort)(uVar11 >> 0x10);
        if (uVar7 <= (ushort)*puVar18) {
          *(ushort *)puVar18 = uVar7;
          goto LAB_54487aec;
        }
      }
      goto LAB_54487eac;
    }
    do {
      bVar22 = true;
      if ((ushort)((uint)iVar8 >> 8) < (ushort)*puVar17) break;
      bVar22 = (uint *)0xfffffffd < puVar17;
      uVar11 = uVar11 - 1;
      iVar8 = iVar8 + DAT_544a5090;
      puVar17 = (uint *)((int)puVar17 + 2);
    } while (uVar11 != 0);
    if (bVar22) {
LAB_54487eac:
      _DAT_544a5060 = (double)(fVar4 * fVar5 + (float)_DAT_54499450);
      _DAT_544a5070 = (double)(fVar4 * fVar3 + (float)_DAT_54499450);
      fVar6 = fVar6 + _DAT_544a55a4;
      fVar5 = fVar5 + _DAT_544a559c;
      fVar3 = fVar3 + _DAT_544a55a0;
      fVar4 = 1.0 / fVar6;
      uVar11 = uVar13;
      iVar8 = param_1;
      DAT_544a50d4 = uVar13;
      if (0xf < uVar13) {
        uVar11 = 0x10;
      }
      while( true ) {
        _DAT_544a5068 = (double)(fVar4 * fVar5 + (float)_DAT_54499450);
        _DAT_544a5078 = (double)(fVar4 * fVar3 + (float)_DAT_54499450);
        iVar15 = DAT_544a5078 - DAT_544a5070;
        iVar12 = CONCAT22(SUB82(_DAT_544a5070,0),DAT_544a5060);
        iVar10 = DAT_544a5068 - _DAT_544a5060;
        fVar6 = fVar6 + _DAT_544a55a4;
        fVar5 = fVar5 + _DAT_544a559c;
        fVar3 = fVar3 + _DAT_544a55a0;
        fVar4 = 1.0 / fVar6;
        do {
          uVar7 = (ushort)((uint)iVar8 >> 8);
          iVar16 = DAT_544a5090;
          if (uVar7 <= (ushort)*puVar19) {
            *(ushort *)puVar19 = uVar7;
            iVar16 = DAT_544a5090;
            *puVar20 = (short)*(undefined4 *)
                               (&DAT_544a5148 +
                               (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar12 >> 0x18),
                                                              (char)((uint)iVar12 >> 8)) +
                                              DAT_544a5550) * 4);
          }
          iVar8 = iVar8 + iVar16;
          puVar20 = puVar20 + 1;
          puVar19 = (uint *)((int)puVar19 + 2);
          iVar12 = iVar12 + CONCAT22((short)(iVar15 >> 4),(short)(iVar10 >> 4));
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
        uVar11 = DAT_544a50d4 - 0x10;
        bVar22 = (int)DAT_544a50d4 < 0x10;
        DAT_544a50d4 = uVar11;
        if (uVar11 == 0 || bVar22) break;
        _DAT_544a5060 = (double)CONCAT44(DAT_544a5060_4,DAT_544a5068);
        _DAT_544a5070 = (double)CONCAT44(DAT_544a5070_4,DAT_544a5078);
        if (0x10 < (int)uVar11) {
          uVar11 = 0x10;
        }
      }
    }
  } while( true );
}


