
/* ==== FUN_54487808 @ 54487808 ==== 
 * signature: undefined __thiscall FUN_54487808(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 54487808-54487987
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_54487808(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5)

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
  undefined2 *puVar13;
  undefined2 *unaff_EDI;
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
LAB_5448780d:
  bVar14 = true;
  if ((ushort)*unaff_ESI <= (ushort)((uint)this >> 8)) goto code_r0x54487817;
  goto LAB_54487823;
code_r0x54487817:
  bVar14 = (uint *)0xfffffffd < unaff_ESI;
  unaff_EBX = unaff_EBX - 1;
  this = (void *)((int)this + DAT_544a5090);
  unaff_ESI = (uint *)((int)unaff_ESI + 2);
  if (unaff_EBX == 0) {
LAB_54487823:
    if (!bVar14) goto LAB_5448798e;
LAB_5448782e:
    do {
      _DAT_544a5060 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54499450);
      _DAT_544a5070 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54499450);
      fVar16 = in_ST1 + (float10)_DAT_544a55a4;
      fVar17 = in_ST2 + (float10)_DAT_544a559c;
      fVar18 = in_ST3 + (float10)_DAT_544a55a0;
      fVar19 = (float10)1 / fVar16;
      DAT_544a50d4 = uVar7;
      if (0xf < uVar7) {
        uVar7 = 0x10;
      }
      while( true ) {
        _DAT_544a5068 = (double)(fVar19 * fVar17 + (float10)_DAT_54499450);
        _DAT_544a5078 = (double)(fVar19 * fVar18 + (float10)_DAT_54499450);
        fVar16 = fVar16 + (float10)_DAT_544a55a4;
        fVar17 = fVar17 + (float10)_DAT_544a559c;
        fVar18 = fVar18 + (float10)_DAT_544a55a0;
        fVar19 = (float10)1 / fVar16;
        do {
          uVar1 = (ushort)((uint)pvVar9 >> 8);
          iVar2 = DAT_544a5090;
          if (uVar1 <= (ushort)*puVar12) {
            *(ushort *)puVar12 = uVar1;
            iVar4 = (*DAT_544a55e4)();
            iVar2 = DAT_544a5090;
            *unaff_EDI = (short)*(undefined4 *)
                                 (&DAT_544a5148 + (uint)*(byte *)(iVar4 + DAT_544a5550) * 4);
            uVar7 = extraout_ECX_00;
            fVar19 = extraout_ST0_00;
            fVar16 = extraout_ST1;
          }
          pvVar9 = (void *)((int)pvVar9 + iVar2);
          unaff_EDI = unaff_EDI + 1;
          puVar12 = (uint *)((int)puVar12 + 2);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
        uVar7 = DAT_544a50d4 - 0x10;
        bVar14 = (int)DAT_544a50d4 < 0x10;
        DAT_544a50d4 = uVar7;
        if (uVar7 == 0 || bVar14) break;
        _DAT_544a5060 = (double)CONCAT44(DAT_544a5060_4,DAT_544a5068);
        _DAT_544a5070 = (double)CONCAT44(DAT_544a5070_4,DAT_544a5078);
        if (0x10 < (int)uVar7) {
          uVar7 = 0x10;
        }
      }
LAB_5448798e:
      do {
        _DAT_544a50f4 = _DAT_544a50f4 + -1;
        if (_DAT_544a50f4 == 0) {
          return;
        }
        param_3 = param_3 + DAT_544a50e0;
        param_2 = param_2 + DAT_544a50e4;
        param_5 = param_5 + _DAT_544a50b0;
        param_4 = param_4 + _DAT_544a50b8;
        pvVar9 = (void *)(param_1 + _DAT_544a50f0);
        _DAT_544a556c = _DAT_544a556c + _DAT_544a5578;
        _DAT_544a5584 = _DAT_544a5584 + _DAT_544a5590;
        _DAT_544a55b0 = _DAT_544a55b0 + _DAT_544a55bc;
        _DAT_544a55a8 = param_5 & 0xffff;
        fVar19 = (float10)_DAT_544a55a8 * (float10)_DAT_544a55ac;
        in_ST1 = (float10)_DAT_544a55c4 * fVar19 + (float10)_DAT_544a55b0;
        in_ST2 = (float10)_DAT_544a5580 * fVar19 + (float10)_DAT_544a556c;
        in_ST3 = (float10)_DAT_544a5598 * fVar19 + (float10)_DAT_544a5584;
        iVar2 = (int)param_5 >> 0x10;
        uVar7 = (param_4 >> 0x10) - iVar2;
        param_1 = (int)pvVar9;
      } while (uVar7 == 0 || param_4 >> 0x10 < iVar2);
      in_ST0 = (float10)1 / in_ST1;
      puVar12 = (uint *)(param_2 + iVar2 * 2);
      unaff_EDI = (undefined2 *)(param_3 + iVar2 * 2);
    } while (uVar7 < 5);
    uVar1 = (ushort)((uint)pvVar9 >> 8);
    this = pvVar9;
    unaff_EBX = uVar7;
    unaff_ESI = puVar12;
    if (uVar1 <= (ushort)*puVar12) {
      *(ushort *)puVar12 = uVar1;
      iVar2 = DAT_544a5090;
      pvVar5 = pvVar9;
      DAT_544a50d4 = uVar7;
      puVar10 = puVar12;
      if (((uint)puVar12 & 3) != 0) {
        puVar10 = (uint *)((int)puVar12 + 2);
        DAT_544a50d4 = uVar7 - 1;
        pvVar5 = (void *)((int)pvVar9 + DAT_544a5090);
      }
      uVar8 = DAT_544a50d4 >> 1;
      uVar6 = (int)pvVar5 * 0x100 + DAT_544a5090 * 0x100;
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
        if ((DAT_544a50d4 & 1) != 0) {
          uVar1 = (ushort)(uVar6 >> 0x10);
          if ((ushort)*puVar11 < uVar1) goto LAB_5448782e;
          *(ushort *)puVar11 = uVar1;
        }
        iVar2 = DAT_544a5550;
        _DAT_544a5060 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54499450);
        _DAT_544a5070 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54499450);
        fVar16 = in_ST2 + (float10)_DAT_544a559c;
        fVar17 = in_ST3 + (float10)_DAT_544a55a0;
        fVar19 = (float10)1 / (in_ST1 + (float10)_DAT_544a55a4);
        DAT_544a50d4 = uVar7;
        while( true ) {
          _DAT_544a5068 = (double)(fVar19 * fVar16 + (float10)_DAT_54499450);
          _DAT_544a5078 = (double)(fVar19 * fVar17 + (float10)_DAT_54499450);
          fVar16 = fVar16 + (float10)_DAT_544a559c;
          fVar17 = fVar17 + (float10)_DAT_544a55a0;
          puVar13 = unaff_EDI;
          do {
            iVar4 = (*DAT_544a55e4)();
            unaff_EDI = puVar13 + 1;
            *puVar13 = (short)*(undefined4 *)(&DAT_544a5148 + (uint)*(byte *)(iVar4 + iVar2) * 4);
            puVar13 = unaff_EDI;
          } while (extraout_ECX != 1);
          uVar7 = DAT_544a50d4 - 0x10;
          if (uVar7 == 0 || (int)DAT_544a50d4 < 0x10) break;
          _DAT_544a5060 = (double)CONCAT44(DAT_544a5060_4,DAT_544a5068);
          _DAT_544a5070 = (double)CONCAT44(DAT_544a5070_4,DAT_544a5078);
          fVar19 = extraout_ST0;
          DAT_544a50d4 = uVar7;
        }
        DAT_544a50d4 = uVar7;
        FUN_54487988((int)pvVar9,param_2,param_3,param_4,param_5);
        return;
      }
      goto LAB_5448782e;
    }
  }
  goto LAB_5448780d;
}


