
/* ==== FUN_54487988 @ 54487988 ==== 
 * signature: undefined __cdecl FUN_54487988(int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 54487988-544879a2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_54487988(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int extraout_ECX;
  uint extraout_ECX_00;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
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
      fVar16 = (float10)_DAT_544a55a8 * (float10)_DAT_544a55ac;
      fVar17 = (float10)_DAT_544a55c4 * fVar16 + (float10)_DAT_544a55b0;
      fVar18 = (float10)_DAT_544a5580 * fVar16 + (float10)_DAT_544a556c;
      fVar16 = (float10)_DAT_544a5598 * fVar16 + (float10)_DAT_544a5584;
      iVar2 = (int)param_5 >> 0x10;
      uVar7 = (param_4 >> 0x10) - iVar2;
    } while (uVar7 == 0 || param_4 >> 0x10 < iVar2);
    fVar19 = (float10)1 / fVar17;
    puVar11 = (uint *)(param_2 + iVar2 * 2);
    puVar12 = (undefined2 *)(param_3 + iVar2 * 2);
    if (uVar7 < 5) goto LAB_5448782e;
    uVar1 = (ushort)((uint)param_1 >> 8);
    iVar2 = param_1;
    uVar6 = uVar7;
    puVar9 = puVar11;
    if (uVar1 <= (ushort)*puVar11) {
      *(ushort *)puVar11 = uVar1;
      iVar2 = DAT_544a5090;
      iVar5 = param_1;
      DAT_544a50d4 = uVar7;
      if (((uint)puVar11 & 3) != 0) {
        puVar9 = (uint *)((int)puVar11 + 2);
        DAT_544a50d4 = uVar7 - 1;
        iVar5 = param_1 + DAT_544a5090;
      }
      uVar8 = DAT_544a50d4 >> 1;
      uVar6 = iVar5 * 0x100 + DAT_544a5090 * 0x100;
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
        if ((DAT_544a50d4 & 1) == 0) {
LAB_544876c1:
          iVar2 = DAT_544a5550;
          _DAT_544a5060 = (double)(fVar19 * fVar18 + (float10)_DAT_54499450);
          _DAT_544a5070 = (double)(fVar19 * fVar16 + (float10)_DAT_54499450);
          fVar18 = fVar18 + (float10)_DAT_544a559c;
          fVar16 = fVar16 + (float10)_DAT_544a55a0;
          fVar17 = (float10)1 / (fVar17 + (float10)_DAT_544a55a4);
          DAT_544a50d4 = uVar7;
          while( true ) {
            _DAT_544a5068 = (double)(fVar17 * fVar18 + (float10)_DAT_54499450);
            _DAT_544a5078 = (double)(fVar17 * fVar16 + (float10)_DAT_54499450);
            fVar18 = fVar18 + (float10)_DAT_544a559c;
            fVar16 = fVar16 + (float10)_DAT_544a55a0;
            puVar13 = puVar12;
            do {
              iVar5 = (*DAT_544a55e4)();
              puVar12 = puVar13 + 1;
              *puVar13 = (short)*(undefined4 *)(&DAT_544a5148 + (uint)*(byte *)(iVar5 + iVar2) * 4);
              puVar13 = puVar12;
            } while (extraout_ECX != 1);
            uVar7 = DAT_544a50d4 - 0x10;
            if (uVar7 == 0 || (int)DAT_544a50d4 < 0x10) break;
            _DAT_544a5060 = (double)CONCAT44(DAT_544a5060_4,DAT_544a5068);
            _DAT_544a5070 = (double)CONCAT44(DAT_544a5070_4,DAT_544a5078);
            fVar17 = extraout_ST0;
            DAT_544a50d4 = uVar7;
          }
          DAT_544a50d4 = uVar7;
          FUN_54487988(param_1,param_2,param_3,param_4,param_5);
          return;
        }
        uVar1 = (ushort)(uVar6 >> 0x10);
        if (uVar1 <= (ushort)*puVar10) {
          *(ushort *)puVar10 = uVar1;
          goto LAB_544876c1;
        }
      }
      goto LAB_5448782e;
    }
    do {
      bVar14 = true;
      if ((ushort)((uint)iVar2 >> 8) < (ushort)*puVar9) break;
      bVar14 = (uint *)0xfffffffd < puVar9;
      uVar6 = uVar6 - 1;
      iVar2 = iVar2 + DAT_544a5090;
      puVar9 = (uint *)((int)puVar9 + 2);
    } while (uVar6 != 0);
    if (bVar14) {
LAB_5448782e:
      _DAT_544a5060 = (double)(fVar19 * fVar18 + (float10)_DAT_54499450);
      _DAT_544a5070 = (double)(fVar19 * fVar16 + (float10)_DAT_54499450);
      fVar17 = fVar17 + (float10)_DAT_544a55a4;
      fVar18 = fVar18 + (float10)_DAT_544a559c;
      fVar16 = fVar16 + (float10)_DAT_544a55a0;
      fVar19 = (float10)1 / fVar17;
      uVar6 = uVar7;
      iVar2 = param_1;
      DAT_544a50d4 = uVar7;
      if (0xf < uVar7) {
        uVar6 = 0x10;
      }
      while( true ) {
        _DAT_544a5068 = (double)(fVar19 * fVar18 + (float10)_DAT_54499450);
        _DAT_544a5078 = (double)(fVar19 * fVar16 + (float10)_DAT_54499450);
        fVar17 = fVar17 + (float10)_DAT_544a55a4;
        fVar18 = fVar18 + (float10)_DAT_544a559c;
        fVar16 = fVar16 + (float10)_DAT_544a55a0;
        fVar19 = (float10)1 / fVar17;
        do {
          uVar1 = (ushort)((uint)iVar2 >> 8);
          iVar5 = DAT_544a5090;
          if (uVar1 <= (ushort)*puVar11) {
            *(ushort *)puVar11 = uVar1;
            iVar4 = (*DAT_544a55e4)();
            iVar5 = DAT_544a5090;
            *puVar12 = (short)*(undefined4 *)
                               (&DAT_544a5148 + (uint)*(byte *)(iVar4 + DAT_544a5550) * 4);
            uVar6 = extraout_ECX_00;
            fVar19 = extraout_ST0_00;
            fVar17 = extraout_ST1;
          }
          iVar2 = iVar2 + iVar5;
          puVar12 = puVar12 + 1;
          puVar11 = (uint *)((int)puVar11 + 2);
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        uVar6 = DAT_544a50d4 - 0x10;
        bVar14 = (int)DAT_544a50d4 < 0x10;
        DAT_544a50d4 = uVar6;
        if (uVar6 == 0 || bVar14) break;
        _DAT_544a5060 = (double)CONCAT44(DAT_544a5060_4,DAT_544a5068);
        _DAT_544a5070 = (double)CONCAT44(DAT_544a5070_4,DAT_544a5078);
        if (0x10 < (int)uVar6) {
          uVar6 = 0x10;
        }
      }
    }
  } while( true );
}


