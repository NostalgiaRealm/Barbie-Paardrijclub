
/* ==== FUN_544882b1 @ 544882b1 ==== 
 * signature: undefined __thiscall FUN_544882b1(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 544882b1-54488431
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_544882b1(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  ushort uVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_EBX;
  void *pvVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint *unaff_ESI;
  uint *puVar14;
  undefined2 *puVar15;
  undefined2 *unaff_EDI;
  bool bVar16;
  bool bVar17;
  float10 in_ST0;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 in_ST1;
  float10 fVar21;
  float10 in_ST2;
  float10 in_ST3;
  
  puVar14 = unaff_ESI;
  uVar6 = unaff_EBX;
  pvVar9 = this;
LAB_544882b6:
  bVar16 = true;
  if ((ushort)*unaff_ESI <= (ushort)((uint)this >> 8)) goto code_r0x544882c0;
  goto LAB_544882cc;
code_r0x544882c0:
  bVar16 = (uint *)0xfffffffd < unaff_ESI;
  unaff_EBX = unaff_EBX - 1;
  this = (void *)((int)this + DAT_544a5090);
  unaff_ESI = (uint *)((int)unaff_ESI + 2);
  if (unaff_EBX == 0) {
LAB_544882cc:
    if (!bVar16) goto LAB_54488438;
LAB_544882d7:
    do {
      _DAT_544a5060 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54499450);
      _DAT_544a5070 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54499450);
      fVar18 = in_ST1 + (float10)_DAT_544a55a4;
      fVar19 = in_ST2 + (float10)_DAT_544a559c;
      fVar20 = in_ST3 + (float10)_DAT_544a55a0;
      fVar21 = (float10)1 / fVar18;
      DAT_544a50d4 = uVar6;
      if (0xf < uVar6) {
        uVar6 = 0x10;
      }
      while( true ) {
        _DAT_544a5068 = (double)(fVar21 * fVar19 + (float10)_DAT_54499450);
        _DAT_544a5078 = (double)(fVar21 * fVar20 + (float10)_DAT_54499450);
        iVar11 = DAT_544a5078 - DAT_544a5070;
        iVar7 = CONCAT22(SUB82(_DAT_544a5070,0),DAT_544a5060);
        iVar5 = DAT_544a5068 - _DAT_544a5060;
        fVar18 = fVar18 + (float10)_DAT_544a55a4;
        fVar19 = fVar19 + (float10)_DAT_544a559c;
        fVar20 = fVar20 + (float10)_DAT_544a55a0;
        fVar21 = (float10)1 / fVar18;
        do {
          uVar1 = (ushort)((uint)pvVar9 >> 8);
          iVar10 = DAT_544a5090;
          if (uVar1 <= (ushort)*puVar14) {
            *(ushort *)puVar14 = uVar1;
            iVar10 = DAT_544a5090;
            *unaff_EDI = (short)*(undefined4 *)
                                 (&DAT_544a5148 +
                                 (uint)*(byte *)((CONCAT31((uint3)((uint)iVar7 >> 0x19),
                                                           (char)((uint)iVar7 >> 8)) >> 1) +
                                                DAT_544a5550) * 4);
          }
          pvVar9 = (void *)((int)pvVar9 + iVar10);
          unaff_EDI = unaff_EDI + 1;
          puVar14 = (uint *)((int)puVar14 + 2);
          iVar7 = iVar7 + CONCAT22((short)(iVar11 >> 4),(short)(iVar5 >> 4));
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        uVar6 = DAT_544a50d4 - 0x10;
        bVar16 = (int)DAT_544a50d4 < 0x10;
        DAT_544a50d4 = uVar6;
        if (uVar6 == 0 || bVar16) break;
        _DAT_544a5060 = (double)CONCAT44(DAT_544a5060_4,DAT_544a5068);
        _DAT_544a5070 = (double)CONCAT44(DAT_544a5070_4,DAT_544a5078);
        if (0x10 < (int)uVar6) {
          uVar6 = 0x10;
        }
      }
LAB_54488438:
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
        fVar18 = (float10)_DAT_544a55a8 * (float10)_DAT_544a55ac;
        in_ST1 = (float10)_DAT_544a55c4 * fVar18 + (float10)_DAT_544a55b0;
        in_ST2 = (float10)_DAT_544a5580 * fVar18 + (float10)_DAT_544a556c;
        in_ST3 = (float10)_DAT_544a5598 * fVar18 + (float10)_DAT_544a5584;
        iVar5 = (int)param_5 >> 0x10;
        uVar6 = (param_4 >> 0x10) - iVar5;
        param_1 = (int)pvVar9;
      } while (uVar6 == 0 || param_4 >> 0x10 < iVar5);
      in_ST0 = (float10)1 / in_ST1;
      puVar14 = (uint *)(param_2 + iVar5 * 2);
      unaff_EDI = (undefined2 *)(param_3 + iVar5 * 2);
    } while (uVar6 < 5);
    uVar1 = (ushort)((uint)pvVar9 >> 8);
    this = pvVar9;
    unaff_EBX = uVar6;
    unaff_ESI = puVar14;
    if (uVar1 <= (ushort)*puVar14) {
      *(ushort *)puVar14 = uVar1;
      iVar5 = DAT_544a5090;
      pvVar3 = pvVar9;
      DAT_544a50d4 = uVar6;
      puVar12 = puVar14;
      if (((uint)puVar14 & 3) != 0) {
        puVar12 = (uint *)((int)puVar14 + 2);
        DAT_544a50d4 = uVar6 - 1;
        pvVar3 = (void *)((int)pvVar9 + DAT_544a5090);
      }
      uVar8 = DAT_544a50d4 >> 1;
      uVar4 = (int)pvVar3 * 0x100 + DAT_544a5090 * 0x100;
      do {
        uVar2 = *puVar12;
        bVar16 = uVar4 < uVar2;
        bVar17 = uVar4 == uVar2;
        puVar13 = puVar12;
        if (uVar2 < uVar4) break;
        *puVar12 = uVar4;
        puVar13 = puVar12 + 1;
        uVar2 = uVar4 + iVar5 * -0x100;
        bVar16 = (uVar2 >> 0xf & 1) != 0;
        uVar4 = uVar4 + iVar5 * 0x200;
        *(short *)puVar12 = (short)(uVar2 >> 0x10);
        uVar8 = uVar8 - 1;
        bVar17 = uVar8 == 0;
        puVar12 = puVar13;
      } while (!bVar17);
      if (bVar16 || bVar17) {
        if ((DAT_544a50d4 & 1) != 0) {
          uVar1 = (ushort)(uVar4 >> 0x10);
          if ((ushort)*puVar13 < uVar1) goto LAB_544882d7;
          *(ushort *)puVar13 = uVar1;
        }
        iVar5 = DAT_544a5550;
        _DAT_544a5060 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54499450);
        _DAT_544a5070 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54499450);
        fVar18 = in_ST1 + (float10)_DAT_544a55a4;
        fVar19 = in_ST2 + (float10)_DAT_544a559c;
        fVar20 = in_ST3 + (float10)_DAT_544a55a0;
        fVar21 = (float10)1 / fVar18;
        uVar4 = uVar6;
        DAT_544a50d4 = uVar6;
        if (0xf < uVar6) {
          uVar4 = 0x10;
        }
        while( true ) {
          _DAT_544a5068 = (double)(fVar21 * fVar19 + (float10)_DAT_54499450);
          _DAT_544a5078 = (double)(fVar21 * fVar20 + (float10)_DAT_54499450);
          iVar10 = DAT_544a5078 - DAT_544a5070;
          iVar11 = CONCAT22(SUB82(_DAT_544a5070,0),DAT_544a5060);
          iVar7 = DAT_544a5068 - _DAT_544a5060;
          fVar18 = fVar18 + (float10)_DAT_544a55a4;
          fVar19 = fVar19 + (float10)_DAT_544a559c;
          fVar20 = fVar20 + (float10)_DAT_544a55a0;
          fVar21 = (float10)1 / fVar18;
          puVar15 = unaff_EDI;
          do {
            uVar8 = (uint)iVar11 >> 0x19;
            uVar6 = (uint)iVar11 >> 8;
            unaff_EDI = puVar15 + 1;
            iVar11 = iVar11 + CONCAT22((short)(iVar10 >> 4),(short)(iVar7 >> 4));
            *puVar15 = (short)*(undefined4 *)
                               (&DAT_544a5148 +
                               (uint)*(byte *)((CONCAT31((uint3)uVar8,(char)uVar6) >> 1) + iVar5) *
                               4);
            uVar4 = uVar4 - 1;
            puVar15 = unaff_EDI;
          } while (uVar4 != 0);
          uVar6 = DAT_544a50d4 - 0x10;
          if (uVar6 == 0 || (int)DAT_544a50d4 < 0x10) break;
          _DAT_544a5060 = (double)CONCAT44(DAT_544a5060_4,DAT_544a5068);
          _DAT_544a5070 = (double)CONCAT44(DAT_544a5070_4,DAT_544a5078);
          uVar4 = uVar6;
          DAT_544a50d4 = uVar6;
          if (0x10 < (int)uVar6) {
            uVar4 = 0x10;
          }
        }
        DAT_544a50d4 = uVar6;
        FUN_54488432((int)pvVar9,param_2,param_3,param_4,param_5);
        return;
      }
      goto LAB_544882d7;
    }
  }
  goto LAB_544882b6;
}


