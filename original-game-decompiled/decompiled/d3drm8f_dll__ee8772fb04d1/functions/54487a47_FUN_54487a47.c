
/* ==== FUN_54487a47 @ 54487a47 ==== 
 * signature: undefined __thiscall FUN_54487a47(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 54487a47-54487bc2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_54487a47(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint unaff_EBX;
  void *pvVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  uint *unaff_ESI;
  uint *puVar17;
  undefined1 *puVar18;
  undefined1 *unaff_EDI;
  bool bVar19;
  bool bVar20;
  float10 in_ST0;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 in_ST1;
  float10 fVar24;
  float10 in_ST2;
  float10 in_ST3;
  
  puVar17 = unaff_ESI;
  uVar8 = unaff_EBX;
  pvVar11 = this;
LAB_54487a4c:
  bVar19 = true;
  if ((ushort)*unaff_ESI <= (ushort)((uint)this >> 8)) goto code_r0x54487a56;
  goto LAB_54487a62;
code_r0x54487a56:
  bVar19 = (uint *)0xfffffffd < unaff_ESI;
  unaff_EBX = unaff_EBX - 1;
  this = (void *)((int)this + DAT_544a4090);
  unaff_ESI = (uint *)((int)unaff_ESI + 2);
  if (unaff_EBX == 0) {
LAB_54487a62:
    if (!bVar19) goto LAB_54487bc9;
LAB_54487a6d:
    do {
      _DAT_544a4060 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54498450);
      _DAT_544a4070 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54498450);
      fVar21 = in_ST1 + (float10)_DAT_544a45a4;
      fVar22 = in_ST2 + (float10)_DAT_544a459c;
      fVar23 = in_ST3 + (float10)_DAT_544a45a0;
      fVar24 = (float10)1 / fVar21;
      DAT_544a40d4 = uVar8;
      if (0xf < uVar8) {
        uVar8 = 0x10;
      }
      while( true ) {
        _DAT_544a4068 = (double)(fVar24 * fVar22 + (float10)_DAT_54498450);
        _DAT_544a4078 = (double)(fVar24 * fVar23 + (float10)_DAT_54498450);
        iVar14 = DAT_544a4078 - DAT_544a4070;
        iVar9 = CONCAT22(SUB82(_DAT_544a4070,0),DAT_544a4060);
        iVar7 = DAT_544a4068 - _DAT_544a4060;
        fVar21 = fVar21 + (float10)_DAT_544a45a4;
        fVar22 = fVar22 + (float10)_DAT_544a459c;
        fVar23 = fVar23 + (float10)_DAT_544a45a0;
        fVar24 = (float10)1 / fVar21;
        do {
          uVar3 = (ushort)((uint)pvVar11 >> 8);
          iVar12 = DAT_544a4090;
          if (uVar3 <= (ushort)*puVar17) {
            *(ushort *)puVar17 = uVar3;
            iVar12 = DAT_544a4090;
            *unaff_EDI = (char)*(undefined4 *)
                                (&DAT_544a4148 +
                                (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar9 >> 0x18),
                                                               (char)((uint)iVar9 >> 8)) +
                                               DAT_544a4550) * 4);
          }
          pvVar11 = (void *)((int)pvVar11 + iVar12);
          unaff_EDI = unaff_EDI + 1;
          puVar17 = (uint *)((int)puVar17 + 2);
          iVar9 = iVar9 + CONCAT22((short)(iVar14 >> 4),(short)(iVar7 >> 4));
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        uVar8 = DAT_544a40d4 - 0x10;
        bVar19 = (int)DAT_544a40d4 < 0x10;
        DAT_544a40d4 = uVar8;
        if (uVar8 == 0 || bVar19) break;
        _DAT_544a4060 = (double)CONCAT44(DAT_544a4060_4,DAT_544a4068);
        _DAT_544a4070 = (double)CONCAT44(DAT_544a4070_4,DAT_544a4078);
        if (0x10 < (int)uVar8) {
          uVar8 = 0x10;
        }
      }
LAB_54487bc9:
      do {
        _DAT_544a40f4 = _DAT_544a40f4 + -1;
        if (_DAT_544a40f4 == 0) {
          return;
        }
        param_3 = param_3 + DAT_544a40e0;
        param_2 = param_2 + DAT_544a40e4;
        param_5 = param_5 + _DAT_544a40b0;
        param_4 = param_4 + _DAT_544a40b8;
        pvVar11 = (void *)(param_1 + _DAT_544a40f0);
        _DAT_544a456c = _DAT_544a456c + _DAT_544a4578;
        _DAT_544a4584 = _DAT_544a4584 + _DAT_544a4590;
        _DAT_544a45b0 = _DAT_544a45b0 + _DAT_544a45bc;
        _DAT_544a45a8 = param_5 & 0xffff;
        fVar21 = (float10)_DAT_544a45a8 * (float10)_DAT_544a45ac;
        in_ST1 = (float10)_DAT_544a45c4 * fVar21 + (float10)_DAT_544a45b0;
        in_ST2 = (float10)_DAT_544a4580 * fVar21 + (float10)_DAT_544a456c;
        in_ST3 = (float10)_DAT_544a4598 * fVar21 + (float10)_DAT_544a4584;
        iVar7 = (int)param_5 >> 0x10;
        uVar8 = (param_4 >> 0x10) - iVar7;
        param_1 = (int)pvVar11;
      } while (uVar8 == 0 || param_4 >> 0x10 < iVar7);
      in_ST0 = (float10)1 / in_ST1;
      puVar17 = (uint *)(param_2 + iVar7 * 2);
      unaff_EDI = (undefined1 *)(param_3 + iVar7);
    } while (uVar8 < 5);
    uVar3 = (ushort)((uint)pvVar11 >> 8);
    this = pvVar11;
    unaff_EBX = uVar8;
    unaff_ESI = puVar17;
    if (uVar3 <= (ushort)*puVar17) {
      *(ushort *)puVar17 = uVar3;
      iVar7 = DAT_544a4090;
      pvVar5 = pvVar11;
      DAT_544a40d4 = uVar8;
      puVar15 = puVar17;
      if (((uint)puVar17 & 3) != 0) {
        puVar15 = (uint *)((int)puVar17 + 2);
        DAT_544a40d4 = uVar8 - 1;
        pvVar5 = (void *)((int)pvVar11 + DAT_544a4090);
      }
      uVar10 = DAT_544a40d4 >> 1;
      uVar6 = (int)pvVar5 * 0x100 + DAT_544a4090 * 0x100;
      do {
        uVar4 = *puVar15;
        bVar19 = uVar6 < uVar4;
        bVar20 = uVar6 == uVar4;
        puVar16 = puVar15;
        if (uVar4 < uVar6) break;
        *puVar15 = uVar6;
        puVar16 = puVar15 + 1;
        uVar4 = uVar6 + iVar7 * -0x100;
        bVar19 = (uVar4 >> 0xf & 1) != 0;
        uVar6 = uVar6 + iVar7 * 0x200;
        *(short *)puVar15 = (short)(uVar4 >> 0x10);
        uVar10 = uVar10 - 1;
        bVar20 = uVar10 == 0;
        puVar15 = puVar16;
      } while (!bVar20);
      if (bVar19 || bVar20) {
        if ((DAT_544a40d4 & 1) != 0) {
          uVar3 = (ushort)(uVar6 >> 0x10);
          if ((ushort)*puVar16 < uVar3) goto LAB_54487a6d;
          *(ushort *)puVar16 = uVar3;
        }
        iVar7 = DAT_544a4550;
        _DAT_544a4060 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54498450);
        _DAT_544a4070 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54498450);
        fVar21 = in_ST1 + (float10)_DAT_544a45a4;
        fVar22 = in_ST2 + (float10)_DAT_544a459c;
        fVar23 = in_ST3 + (float10)_DAT_544a45a0;
        fVar24 = (float10)1 / fVar21;
        uVar6 = uVar8;
        if (0xf < uVar8) {
          uVar6 = 0x10;
        }
        DAT_544a40d4 = uVar8;
        if (uVar6 == 0x10) goto LAB_544877f1;
        goto LAB_5448772b;
      }
      goto LAB_54487a6d;
    }
  }
  goto LAB_54487a4c;
LAB_5448772b:
  _DAT_544a4068 = (double)(fVar24 * fVar22 + (float10)_DAT_54498450);
  _DAT_544a4078 = (double)(fVar24 * fVar23 + (float10)_DAT_54498450);
  iVar12 = DAT_544a4078 - DAT_544a4070;
  iVar14 = CONCAT22(SUB82(_DAT_544a4070,0),DAT_544a4060);
  iVar9 = DAT_544a4068 - _DAT_544a4060;
  fVar21 = fVar21 + (float10)_DAT_544a45a4;
  fVar22 = fVar22 + (float10)_DAT_544a459c;
  fVar23 = fVar23 + (float10)_DAT_544a45a0;
  fVar24 = (float10)1 / fVar21;
  puVar18 = unaff_EDI;
  do {
    uVar10 = (uint)iVar14 >> 0x18;
    uVar8 = (uint)iVar14 >> 8;
    unaff_EDI = puVar18 + 1;
    iVar14 = iVar14 + CONCAT22((short)(iVar12 >> 4),(short)(iVar9 >> 4));
    *puVar18 = (char)*(undefined4 *)
                      (&DAT_544a4148 +
                      (uint)*(byte *)((uint)CONCAT11((char)uVar10,(char)uVar8) + iVar7) * 4);
    uVar6 = uVar6 - 1;
    puVar18 = unaff_EDI;
  } while (uVar6 != 0);
  uVar6 = DAT_544a40d4 - 0x10;
  bVar19 = (int)DAT_544a40d4 < 0x10;
  DAT_544a40d4 = uVar6;
  if (uVar6 == 0 || bVar19) {
LAB_54487a42:
    FUN_54487bc3((int)pvVar11,param_2,param_3,param_4,param_5);
    return;
  }
  _DAT_544a4060 = (double)CONCAT44(DAT_544a4060_4,DAT_544a4068);
  _DAT_544a4070 = (double)CONCAT44(DAT_544a4070_4,DAT_544a4078);
  while (DAT_544a40d4 = uVar6, 0x10 < (int)uVar6) {
LAB_544877f1:
    _DAT_544a4068 = (double)(fVar24 * fVar22 + (float10)_DAT_54498450);
    _DAT_544a4078 = (double)(fVar24 * fVar23 + (float10)_DAT_54498450);
    iVar9 = CONCAT22(SUB82(_DAT_544a4070,0),DAT_544a4060);
    iVar13 = CONCAT22((short)(DAT_544a4078 - DAT_544a4070 >> 4),
                      (short)(DAT_544a4068 - _DAT_544a4060 >> 4));
    fVar21 = fVar21 + (float10)_DAT_544a45a4;
    fVar22 = fVar22 + (float10)_DAT_544a459c;
    fVar23 = fVar23 + (float10)_DAT_544a45a0;
    fVar24 = (float10)1 / fVar21;
    iVar14 = iVar9 + iVar13 + iVar13;
    iVar12 = iVar14 + iVar13;
    uVar1 = *(undefined4 *)
             (&DAT_544a4148 +
             (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar13 + iVar9) >> 0x18),
                                            (char)((uint)(iVar9 + iVar13) >> 8)) + iVar7) * 4);
    uVar2 = *(undefined4 *)
             (&DAT_544a4148 +
             (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar9 + iVar13 * 2) >> 0x18),
                                            (char)((uint)iVar14 >> 8)) + iVar7) * 4);
    *unaff_EDI = (char)*(undefined4 *)
                        (&DAT_544a4148 +
                        (uint)*(byte *)((uint)CONCAT11((char)((ulonglong)_DAT_544a4070 >> 8),
                                                       (char)((ulonglong)_DAT_544a4060 >> 8)) +
                                       iVar7) * 4);
    unaff_EDI[1] = (char)uVar1;
    unaff_EDI[2] = (char)uVar2;
    iVar9 = iVar12 + iVar13 + iVar13;
    iVar14 = iVar9 + iVar13;
    uVar1 = *(undefined4 *)
             (&DAT_544a4148 +
             (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar13 + iVar12) >> 0x18),
                                            (char)((uint)(iVar12 + iVar13) >> 8)) + iVar7) * 4);
    uVar2 = *(undefined4 *)
             (&DAT_544a4148 +
             (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar12 + iVar13 * 2) >> 0x18),
                                            (char)((uint)iVar9 >> 8)) + iVar7) * 4);
    unaff_EDI[3] = (char)*(undefined4 *)
                          (&DAT_544a4148 +
                          (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar12 >> 0x18),
                                                         (char)((uint)iVar12 >> 8)) + iVar7) * 4);
    unaff_EDI[4] = (char)uVar1;
    unaff_EDI[5] = (char)uVar2;
    iVar9 = iVar14 + iVar13 + iVar13;
    iVar12 = iVar9 + iVar13;
    uVar1 = *(undefined4 *)
             (&DAT_544a4148 +
             (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar13 + iVar14) >> 0x18),
                                            (char)((uint)(iVar14 + iVar13) >> 8)) + iVar7) * 4);
    uVar2 = *(undefined4 *)
             (&DAT_544a4148 +
             (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar14 + iVar13 * 2) >> 0x18),
                                            (char)((uint)iVar9 >> 8)) + iVar7) * 4);
    unaff_EDI[6] = (char)*(undefined4 *)
                          (&DAT_544a4148 +
                          (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar14 >> 0x18),
                                                         (char)((uint)iVar14 >> 8)) + iVar7) * 4);
    unaff_EDI[7] = (char)uVar1;
    unaff_EDI[8] = (char)uVar2;
    iVar9 = iVar12 + iVar13 + iVar13;
    iVar14 = iVar9 + iVar13;
    uVar1 = *(undefined4 *)
             (&DAT_544a4148 +
             (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar13 + iVar12) >> 0x18),
                                            (char)((uint)(iVar12 + iVar13) >> 8)) + iVar7) * 4);
    uVar2 = *(undefined4 *)
             (&DAT_544a4148 +
             (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar12 + iVar13 * 2) >> 0x18),
                                            (char)((uint)iVar9 >> 8)) + iVar7) * 4);
    unaff_EDI[9] = (char)*(undefined4 *)
                          (&DAT_544a4148 +
                          (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar12 >> 0x18),
                                                         (char)((uint)iVar12 >> 8)) + iVar7) * 4);
    unaff_EDI[10] = (char)uVar1;
    unaff_EDI[0xb] = (char)uVar2;
    iVar9 = iVar14 + iVar13 + iVar13;
    iVar12 = iVar9 + iVar13;
    uVar1 = *(undefined4 *)
             (&DAT_544a4148 +
             (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar13 + iVar14) >> 0x18),
                                            (char)((uint)(iVar14 + iVar13) >> 8)) + iVar7) * 4);
    uVar2 = *(undefined4 *)
             (&DAT_544a4148 +
             (uint)*(byte *)((uint)CONCAT11((char)((uint)(iVar14 + iVar13 * 2) >> 0x18),
                                            (char)((uint)iVar9 >> 8)) + iVar7) * 4);
    unaff_EDI[0xc] =
         (char)*(undefined4 *)
                (&DAT_544a4148 +
                (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar14 >> 0x18),
                                               (char)((uint)iVar14 >> 8)) + iVar7) * 4);
    unaff_EDI[0xd] = (char)uVar1;
    unaff_EDI[0xe] = (char)uVar2;
    unaff_EDI[0xf] =
         (char)*(undefined4 *)
                (&DAT_544a4148 +
                (uint)*(byte *)((uint)CONCAT11((char)((uint)iVar12 >> 0x18),
                                               (char)((uint)iVar12 >> 8)) + iVar7) * 4);
    unaff_EDI = unaff_EDI + 0x10;
    uVar6 = DAT_544a40d4 - 0x10;
    if (uVar6 == 0 || (int)DAT_544a40d4 < 0x10) goto LAB_54487a42;
    _DAT_544a4060 = (double)CONCAT44(DAT_544a4060_4,DAT_544a4068);
    _DAT_544a4070 = (double)CONCAT44(DAT_544a4070_4,DAT_544a4078);
  }
  goto LAB_5448772b;
}


