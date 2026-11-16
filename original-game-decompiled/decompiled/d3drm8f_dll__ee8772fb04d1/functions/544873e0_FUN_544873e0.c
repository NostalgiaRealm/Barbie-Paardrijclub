
/* ==== FUN_544873e0 @ 544873e0 ==== 
 * signature: undefined __thiscall FUN_544873e0(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 544873e0-5448755c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_544873e0(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int extraout_ECX;
  uint extraout_ECX_00;
  uint uVar7;
  uint uVar8;
  uint unaff_EBX;
  void *pvVar9;
  uint *puVar10;
  uint *puVar11;
  uint *unaff_ESI;
  uint *puVar12;
  undefined1 *puVar13;
  undefined1 *unaff_EDI;
  bool bVar14;
  bool bVar15;
  float10 extraout_ST0;
  float10 in_ST0;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 extraout_ST0_00;
  float10 in_ST1;
  float10 fVar19;
  float10 extraout_ST1;
  float10 in_ST2;
  float10 in_ST3;
  
  puVar12 = unaff_ESI;
  uVar7 = unaff_EBX;
  pvVar9 = this;
LAB_544873e5:
  bVar14 = true;
  if ((ushort)*unaff_ESI <= (ushort)((uint)this >> 8)) goto code_r0x544873ef;
  goto LAB_544873fb;
code_r0x544873ef:
  bVar14 = (uint *)0xfffffffd < unaff_ESI;
  unaff_EBX = unaff_EBX - 1;
  this = (void *)((int)this + DAT_544a4090);
  unaff_ESI = (uint *)((int)unaff_ESI + 2);
  if (unaff_EBX == 0) {
LAB_544873fb:
    if (!bVar14) goto LAB_54487563;
LAB_54487406:
    do {
      _DAT_544a4060 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54498450);
      _DAT_544a4070 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54498450);
      fVar16 = in_ST1 + (float10)_DAT_544a45a4;
      fVar17 = in_ST2 + (float10)_DAT_544a459c;
      fVar18 = in_ST3 + (float10)_DAT_544a45a0;
      fVar19 = (float10)1 / fVar16;
      DAT_544a40d4 = uVar7;
      if (0xf < uVar7) {
        uVar7 = 0x10;
      }
      while( true ) {
        _DAT_544a4068 = (double)(fVar19 * fVar17 + (float10)_DAT_54498450);
        _DAT_544a4078 = (double)(fVar19 * fVar18 + (float10)_DAT_54498450);
        fVar16 = fVar16 + (float10)_DAT_544a45a4;
        fVar17 = fVar17 + (float10)_DAT_544a459c;
        fVar18 = fVar18 + (float10)_DAT_544a45a0;
        fVar19 = (float10)1 / fVar16;
        do {
          uVar1 = (ushort)((uint)pvVar9 >> 8);
          iVar2 = DAT_544a4090;
          if (uVar1 <= (ushort)*puVar12) {
            *(ushort *)puVar12 = uVar1;
            iVar4 = (*DAT_544a45e4)();
            iVar2 = DAT_544a4090;
            *unaff_EDI = (char)*(undefined4 *)
                                (&DAT_544a4148 + (uint)*(byte *)(iVar4 + DAT_544a4550) * 4);
            uVar7 = extraout_ECX_00;
            fVar19 = extraout_ST0_00;
            fVar16 = extraout_ST1;
          }
          pvVar9 = (void *)((int)pvVar9 + iVar2);
          unaff_EDI = unaff_EDI + 1;
          puVar12 = (uint *)((int)puVar12 + 2);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
        uVar7 = DAT_544a40d4 - 0x10;
        bVar14 = (int)DAT_544a40d4 < 0x10;
        DAT_544a40d4 = uVar7;
        if (uVar7 == 0 || bVar14) break;
        _DAT_544a4060 = (double)CONCAT44(DAT_544a4060_4,DAT_544a4068);
        _DAT_544a4070 = (double)CONCAT44(DAT_544a4070_4,DAT_544a4078);
        if (0x10 < (int)uVar7) {
          uVar7 = 0x10;
        }
      }
LAB_54487563:
      do {
        _DAT_544a40f4 = _DAT_544a40f4 + -1;
        if (_DAT_544a40f4 == 0) {
          return;
        }
        param_3 = param_3 + DAT_544a40e0;
        param_2 = param_2 + DAT_544a40e4;
        param_5 = param_5 + _DAT_544a40b0;
        param_4 = param_4 + _DAT_544a40b8;
        pvVar9 = (void *)(param_1 + _DAT_544a40f0);
        _DAT_544a456c = _DAT_544a456c + _DAT_544a4578;
        _DAT_544a4584 = _DAT_544a4584 + _DAT_544a4590;
        _DAT_544a45b0 = _DAT_544a45b0 + _DAT_544a45bc;
        _DAT_544a45a8 = param_5 & 0xffff;
        fVar19 = (float10)_DAT_544a45a8 * (float10)_DAT_544a45ac;
        in_ST1 = (float10)_DAT_544a45c4 * fVar19 + (float10)_DAT_544a45b0;
        in_ST2 = (float10)_DAT_544a4580 * fVar19 + (float10)_DAT_544a456c;
        in_ST3 = (float10)_DAT_544a4598 * fVar19 + (float10)_DAT_544a4584;
        iVar2 = (int)param_5 >> 0x10;
        uVar7 = (param_4 >> 0x10) - iVar2;
        param_1 = (int)pvVar9;
      } while (uVar7 == 0 || param_4 >> 0x10 < iVar2);
      in_ST0 = (float10)1 / in_ST1;
      puVar12 = (uint *)(param_2 + iVar2 * 2);
      unaff_EDI = (undefined1 *)(param_3 + iVar2);
    } while (uVar7 < 5);
    uVar1 = (ushort)((uint)pvVar9 >> 8);
    this = pvVar9;
    unaff_EBX = uVar7;
    unaff_ESI = puVar12;
    if (uVar1 <= (ushort)*puVar12) {
      *(ushort *)puVar12 = uVar1;
      iVar2 = DAT_544a4090;
      pvVar5 = pvVar9;
      DAT_544a40d4 = uVar7;
      puVar10 = puVar12;
      if (((uint)puVar12 & 3) != 0) {
        puVar10 = (uint *)((int)puVar12 + 2);
        DAT_544a40d4 = uVar7 - 1;
        pvVar5 = (void *)((int)pvVar9 + DAT_544a4090);
      }
      uVar8 = DAT_544a40d4 >> 1;
      uVar6 = (int)pvVar5 * 0x100 + DAT_544a4090 * 0x100;
      do {
        uVar3 = *puVar10;
        bVar14 = uVar6 < uVar3;
        bVar15 = uVar6 == uVar3;
        puVar11 = puVar10;
        if (uVar3 < uVar6) break;
        *puVar10 = uVar6;
        puVar11 = puVar10 + 1;
        uVar3 = uVar6 + iVar2 * -0x100;
        bVar14 = (uVar3 >> 0xf & 1) != 0;
        uVar6 = uVar6 + iVar2 * 0x200;
        *(short *)puVar10 = (short)(uVar3 >> 0x10);
        uVar8 = uVar8 - 1;
        bVar15 = uVar8 == 0;
        puVar10 = puVar11;
      } while (!bVar15);
      if (bVar14 || bVar15) {
        if ((DAT_544a40d4 & 1) != 0) {
          uVar1 = (ushort)(uVar6 >> 0x10);
          if ((ushort)*puVar11 < uVar1) goto LAB_54487406;
          *(ushort *)puVar11 = uVar1;
        }
        iVar2 = DAT_544a4550;
        _DAT_544a4060 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54498450);
        _DAT_544a4070 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54498450);
        fVar16 = in_ST2 + (float10)_DAT_544a459c;
        fVar17 = in_ST3 + (float10)_DAT_544a45a0;
        fVar19 = (float10)1 / (in_ST1 + (float10)_DAT_544a45a4);
        DAT_544a40d4 = uVar7;
        while( true ) {
          _DAT_544a4068 = (double)(fVar19 * fVar16 + (float10)_DAT_54498450);
          _DAT_544a4078 = (double)(fVar19 * fVar17 + (float10)_DAT_54498450);
          fVar16 = fVar16 + (float10)_DAT_544a459c;
          fVar17 = fVar17 + (float10)_DAT_544a45a0;
          puVar13 = unaff_EDI;
          do {
            iVar4 = (*DAT_544a45e4)();
            unaff_EDI = puVar13 + 1;
            *puVar13 = (char)*(undefined4 *)(&DAT_544a4148 + (uint)*(byte *)(iVar4 + iVar2) * 4);
            puVar13 = unaff_EDI;
          } while (extraout_ECX != 1);
          uVar7 = DAT_544a40d4 - 0x10;
          if (uVar7 == 0 || (int)DAT_544a40d4 < 0x10) break;
          _DAT_544a4060 = (double)CONCAT44(DAT_544a4060_4,DAT_544a4068);
          _DAT_544a4070 = (double)CONCAT44(DAT_544a4070_4,DAT_544a4078);
          fVar19 = extraout_ST0;
          DAT_544a40d4 = uVar7;
        }
        DAT_544a40d4 = uVar7;
        FUN_5448755d((int)pvVar9,param_2,param_3,param_4,param_5);
        return;
      }
      goto LAB_54487406;
    }
  }
  goto LAB_544873e5;
}


