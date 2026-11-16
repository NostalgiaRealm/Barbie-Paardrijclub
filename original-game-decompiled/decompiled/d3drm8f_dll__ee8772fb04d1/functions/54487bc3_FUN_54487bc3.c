
/* ==== FUN_54487bc3 @ 54487bc3 ==== 
 * signature: undefined __cdecl FUN_54487bc3(int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 54487bc3-54487bdd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54487bc3(int param_1,int param_2,int param_3,int param_4,uint param_5)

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
  undefined1 *puVar20;
  undefined1 *puVar21;
  bool bVar22;
  bool bVar23;
  
  do {
    do {
      _DAT_544a40f4 = _DAT_544a40f4 + -1;
      if (_DAT_544a40f4 == 0) {
        return;
      }
      param_3 = param_3 + DAT_544a40e0;
      param_2 = param_2 + DAT_544a40e4;
      param_5 = param_5 + _DAT_544a40b0;
      param_4 = param_4 + _DAT_544a40b8;
      param_1 = param_1 + _DAT_544a40f0;
      _DAT_544a456c = _DAT_544a456c + _DAT_544a4578;
      _DAT_544a4584 = _DAT_544a4584 + _DAT_544a4590;
      _DAT_544a45b0 = _DAT_544a45b0 + _DAT_544a45bc;
      _DAT_544a45a8 = param_5 & 0xffff;
      fVar3 = (float)_DAT_544a45a8 * _DAT_544a45ac;
      fVar6 = _DAT_544a45c4 * fVar3 + _DAT_544a45b0;
      fVar5 = _DAT_544a4580 * fVar3 + _DAT_544a456c;
      fVar3 = _DAT_544a4598 * fVar3 + _DAT_544a4584;
      iVar8 = (int)param_5 >> 0x10;
      uVar13 = (param_4 >> 0x10) - iVar8;
    } while (uVar13 == 0 || param_4 >> 0x10 < iVar8);
    fVar4 = 1.0 / fVar6;
    puVar19 = (uint *)(param_2 + iVar8 * 2);
    puVar20 = (undefined1 *)(param_3 + iVar8);
    if (uVar13 < 5) goto LAB_54487a6d;
    uVar7 = (ushort)((uint)param_1 >> 8);
    iVar8 = param_1;
    uVar11 = uVar13;
    puVar17 = puVar19;
    if (uVar7 <= (ushort)*puVar19) {
      *(ushort *)puVar19 = uVar7;
      iVar8 = DAT_544a4090;
      iVar10 = param_1;
      DAT_544a40d4 = uVar13;
      if (((uint)puVar19 & 3) != 0) {
        puVar17 = (uint *)((int)puVar19 + 2);
        DAT_544a40d4 = uVar13 - 1;
        iVar10 = param_1 + DAT_544a4090;
      }
      uVar14 = DAT_544a40d4 >> 1;
      uVar11 = iVar10 * 0x100 + DAT_544a4090 * 0x100;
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
        if ((DAT_544a40d4 & 1) == 0) {
LAB_544876c0:
          iVar8 = DAT_544a4550;
          _DAT_544a4060 = (double)(fVar4 * fVar5 + (float)_DAT_54498450);
          _DAT_544a4070 = (double)(fVar4 * fVar3 + (float)_DAT_54498450);
          fVar6 = fVar6 + _DAT_544a45a4;
          fVar5 = fVar5 + _DAT_544a459c;
          fVar3 = fVar3 + _DAT_544a45a0;
          fVar4 = 1.0 / fVar6;
          uVar11 = uVar13;
          if (0xf < uVar13) {
            uVar11 = 0x10;
          }
          DAT_544a40d4 = uVar13;
          if (uVar11 == 0x10) goto LAB_544877f1;
          while( true ) {
            _DAT_544a4068 = (double)(fVar4 * fVar5 + (float)_DAT_54498450);
            _DAT_544a4078 = (double)(fVar4 * fVar3 + (float)_DAT_54498450);
            iVar15 = DAT_544a4078 - DAT_544a4070;
            iVar12 = CONCAT22(SUB82(_DAT_544a4070,0),DAT_544a4060);
            iVar10 = DAT_544a4068 - _DAT_544a4060;
            fVar6 = fVar6 + _DAT_544a45a4;
            fVar5 = fVar5 + _DAT_544a459c;
            fVar3 = fVar3 + _DAT_544a45a0;
            puVar21 = puVar20;
            do {
              uVar14 = (uint)iVar12 >> 0x18;
              uVar13 = (uint)iVar12 >> 8;
              puVar20 = puVar21 + 1;
              iVar12 = iVar12 + CONCAT22((short)(iVar15 >> 4),(short)(iVar10 >> 4));
              *puVar21 = (char)*(undefined4 *)
                                (&DAT_544a4148 +
                                (uint)*(byte *)((uint)CONCAT11((char)uVar14,(char)uVar13) + iVar8) *
                                4);
              uVar11 = uVar11 - 1;
              puVar21 = puVar20;
            } while (uVar11 != 0);
            uVar11 = DAT_544a40d4 - 0x10;
            bVar22 = (int)DAT_544a40d4 < 0x10;
            DAT_544a40d4 = uVar11;
            if (uVar11 == 0 || bVar22) break;
            _DAT_544a4060 = (double)CONCAT44(DAT_544a4060_4,DAT_544a4068);
            _DAT_544a4070 = (double)CONCAT44(DAT_544a4070_4,DAT_544a4078);
            while (fVar4 = 1.0 / fVar6, DAT_544a40d4 = uVar11, 0x10 < (int)uVar11) {
LAB_544877f1:
              _DAT_544a4068 = (double)(fVar4 * fVar5 + (float)_DAT_54498450);
              _DAT_544a4078 = (double)(fVar4 * fVar3 + (float)_DAT_54498450);
              iVar10 = CONCAT22(SUB82(_DAT_544a4070,0),DAT_544a4060);
              iVar16 = CONCAT22((short)(DAT_544a4078 - DAT_544a4070 >> 4),
                                (short)(DAT_544a4068 - _DAT_544a4060 >> 4));
              fVar6 = fVar6 + _DAT_544a45a4;
              fVar5 = fVar5 + _DAT_544a459c;
              fVar3 = fVar3 + _DAT_544a45a0;
              iVar12 = iVar10 + iVar16 + iVar16;
              iVar15 = iVar12 + iVar16;
              uVar1 = *(undefined4 *)
                       (&DAT_544a4148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar16 + iVar10) >> 0x18),
                                                      (char)((uint)(iVar10 + iVar16) >> 8)) + iVar8)
                       * 4);
              uVar2 = *(undefined4 *)
                       (&DAT_544a4148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar10 + iVar16 * 2) >> 0x18),
                                                      (char)((uint)iVar12 >> 8)) + iVar8) * 4);
              *puVar20 = (char)*(undefined4 *)
                                (&DAT_544a4148 +
                                (uint)*(byte *)((uint)CONCAT11((char)((ulonglong)_DAT_544a4070 >> 8)
                                                               ,(char)((ulonglong)_DAT_544a4060 >> 8
                                                                      )) + iVar8) * 4);
              puVar20[1] = (char)uVar1;
              puVar20[2] = (char)uVar2;
              iVar10 = iVar15 + iVar16 + iVar16;
              iVar12 = iVar10 + iVar16;
              uVar1 = *(undefined4 *)
                       (&DAT_544a4148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar16 + iVar15) >> 0x18),
                                                      (char)((uint)(iVar15 + iVar16) >> 8)) + iVar8)
                       * 4);
              uVar2 = *(undefined4 *)
                       (&DAT_544a4148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar16 * 2) >> 0x18),
                                                      (char)((uint)iVar10 >> 8)) + iVar8) * 4);
              puVar20[3] = (char)*(undefined4 *)
                                  (&DAT_544a4148 +
                                  (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar15 >> 0x18),
                                                                 (char)((uint)iVar15 >> 8)) + iVar8)
                                  * 4);
              puVar20[4] = (char)uVar1;
              puVar20[5] = (char)uVar2;
              iVar10 = iVar12 + iVar16 + iVar16;
              iVar15 = iVar10 + iVar16;
              uVar1 = *(undefined4 *)
                       (&DAT_544a4148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar16 + iVar12) >> 0x18),
                                                      (char)((uint)(iVar12 + iVar16) >> 8)) + iVar8)
                       * 4);
              uVar2 = *(undefined4 *)
                       (&DAT_544a4148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar12 + iVar16 * 2) >> 0x18),
                                                      (char)((uint)iVar10 >> 8)) + iVar8) * 4);
              puVar20[6] = (char)*(undefined4 *)
                                  (&DAT_544a4148 +
                                  (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar12 >> 0x18),
                                                                 (char)((uint)iVar12 >> 8)) + iVar8)
                                  * 4);
              puVar20[7] = (char)uVar1;
              puVar20[8] = (char)uVar2;
              iVar10 = iVar15 + iVar16 + iVar16;
              iVar12 = iVar10 + iVar16;
              uVar1 = *(undefined4 *)
                       (&DAT_544a4148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar16 + iVar15) >> 0x18),
                                                      (char)((uint)(iVar15 + iVar16) >> 8)) + iVar8)
                       * 4);
              uVar2 = *(undefined4 *)
                       (&DAT_544a4148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar15 + iVar16 * 2) >> 0x18),
                                                      (char)((uint)iVar10 >> 8)) + iVar8) * 4);
              puVar20[9] = (char)*(undefined4 *)
                                  (&DAT_544a4148 +
                                  (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar15 >> 0x18),
                                                                 (char)((uint)iVar15 >> 8)) + iVar8)
                                  * 4);
              puVar20[10] = (char)uVar1;
              puVar20[0xb] = (char)uVar2;
              iVar10 = iVar12 + iVar16 + iVar16;
              iVar15 = iVar10 + iVar16;
              uVar1 = *(undefined4 *)
                       (&DAT_544a4148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar16 + iVar12) >> 0x18),
                                                      (char)((uint)(iVar12 + iVar16) >> 8)) + iVar8)
                       * 4);
              uVar2 = *(undefined4 *)
                       (&DAT_544a4148 +
                       (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar12 + iVar16 * 2) >> 0x18),
                                                      (char)((uint)iVar10 >> 8)) + iVar8) * 4);
              puVar20[0xc] = (char)*(undefined4 *)
                                    (&DAT_544a4148 +
                                    (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar12 >> 0x18),
                                                                   (char)((uint)iVar12 >> 8)) +
                                                   iVar8) * 4);
              puVar20[0xd] = (char)uVar1;
              puVar20[0xe] = (char)uVar2;
              puVar20[0xf] = (char)*(undefined4 *)
                                    (&DAT_544a4148 +
                                    (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar15 >> 0x18),
                                                                   (char)((uint)iVar15 >> 8)) +
                                                   iVar8) * 4);
              puVar20 = puVar20 + 0x10;
              uVar11 = DAT_544a40d4 - 0x10;
              if (uVar11 == 0 || (int)DAT_544a40d4 < 0x10) goto LAB_54487a42;
              _DAT_544a4060 = (double)CONCAT44(DAT_544a4060_4,DAT_544a4068);
              _DAT_544a4070 = (double)CONCAT44(DAT_544a4070_4,DAT_544a4078);
            }
          }
LAB_54487a42:
          FUN_54487bc3(param_1,param_2,param_3,param_4,param_5);
          return;
        }
        uVar7 = (ushort)(uVar11 >> 0x10);
        if (uVar7 <= (ushort)*puVar18) {
          *(ushort *)puVar18 = uVar7;
          goto LAB_544876c0;
        }
      }
      goto LAB_54487a6d;
    }
    do {
      bVar22 = true;
      if ((ushort)((uint)iVar8 >> 8) < (ushort)*puVar17) break;
      bVar22 = (uint *)0xfffffffd < puVar17;
      uVar11 = uVar11 - 1;
      iVar8 = iVar8 + DAT_544a4090;
      puVar17 = (uint *)((int)puVar17 + 2);
    } while (uVar11 != 0);
    if (bVar22) {
LAB_54487a6d:
      _DAT_544a4060 = (double)(fVar4 * fVar5 + (float)_DAT_54498450);
      _DAT_544a4070 = (double)(fVar4 * fVar3 + (float)_DAT_54498450);
      fVar6 = fVar6 + _DAT_544a45a4;
      fVar5 = fVar5 + _DAT_544a459c;
      fVar3 = fVar3 + _DAT_544a45a0;
      fVar4 = 1.0 / fVar6;
      uVar11 = uVar13;
      iVar8 = param_1;
      DAT_544a40d4 = uVar13;
      if (0xf < uVar13) {
        uVar11 = 0x10;
      }
      while( true ) {
        _DAT_544a4068 = (double)(fVar4 * fVar5 + (float)_DAT_54498450);
        _DAT_544a4078 = (double)(fVar4 * fVar3 + (float)_DAT_54498450);
        iVar15 = DAT_544a4078 - DAT_544a4070;
        iVar12 = CONCAT22(SUB82(_DAT_544a4070,0),DAT_544a4060);
        iVar10 = DAT_544a4068 - _DAT_544a4060;
        fVar6 = fVar6 + _DAT_544a45a4;
        fVar5 = fVar5 + _DAT_544a459c;
        fVar3 = fVar3 + _DAT_544a45a0;
        fVar4 = 1.0 / fVar6;
        do {
          uVar7 = (ushort)((uint)iVar8 >> 8);
          iVar16 = DAT_544a4090;
          if (uVar7 <= (ushort)*puVar19) {
            *(ushort *)puVar19 = uVar7;
            iVar16 = DAT_544a4090;
            *puVar20 = (char)*(undefined4 *)
                              (&DAT_544a4148 +
                              (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar12 >> 0x18),
                                                             (char)((uint)iVar12 >> 8)) +
                                             DAT_544a4550) * 4);
          }
          iVar8 = iVar8 + iVar16;
          puVar20 = puVar20 + 1;
          puVar19 = (uint *)((int)puVar19 + 2);
          iVar12 = iVar12 + CONCAT22((short)(iVar15 >> 4),(short)(iVar10 >> 4));
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
        uVar11 = DAT_544a40d4 - 0x10;
        bVar22 = (int)DAT_544a40d4 < 0x10;
        DAT_544a40d4 = uVar11;
        if (uVar11 == 0 || bVar22) break;
        _DAT_544a4060 = (double)CONCAT44(DAT_544a4060_4,DAT_544a4068);
        _DAT_544a4070 = (double)CONCAT44(DAT_544a4070_4,DAT_544a4078);
        if (0x10 < (int)uVar11) {
          uVar11 = 0x10;
        }
      }
    }
  } while( true );
}


