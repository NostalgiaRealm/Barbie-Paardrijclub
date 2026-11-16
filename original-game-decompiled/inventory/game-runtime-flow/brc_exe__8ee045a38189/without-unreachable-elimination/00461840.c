/* Supplemental reconstructed pseudocode for FUN_00461840 at 00461840.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00461840, 00461b05]]
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00461840(void *this,int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  int *unaff_EBX;
  uint *puVar12;
  int *unaff_EBP;
  uint *puVar13;
  void *unaff_EDI;
  uint *local_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  uint *puStack_4;
  
  iVar8 = *(int *)this;
  local_20 = this;
  iVar6 = (**(code **)(iVar8 + 0x30))(param_1);
  puVar7 = (undefined4 *)FUN_00461e80(iVar6,param_1,(int *)&local_20);
  if (puVar7 == (undefined4 *)0x0) {
    return;
  }
  if (*(undefined4 **)((int)this + 8) == puVar7) {
    *(undefined4 *)((int)this + 8) = 0;
  }
  if (puVar7[1] != 0) {
    uStack_14 = *puVar7;
    uStack_10 = puVar7[1];
    puVar1 = *(undefined4 **)((int)this + 0x2c);
    if (puVar1 == *(undefined4 **)((int)this + 0x30)) {
      FUN_004637a0((void *)((int)this + 0x28),puVar1,&uStack_14);
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_14;
        puVar1[1] = uStack_10;
      }
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 8;
    }
  }
  iVar8 = (**(code **)(iVar8 + 0x80))(puVar7);
  if (iVar8 != 0) {
    puVar1 = *(undefined4 **)((int)this + 0x20);
    puVar7 = (undefined4 *)(iVar8 + 4);
    if (puVar7 != puVar1) {
      iVar8 = iVar8 - (int)puVar7;
      do {
        *(undefined4 *)((int)puVar7 + iVar8) = *puVar7;
        puVar7 = puVar7 + 1;
      } while (puVar7 != puVar1);
    }
    *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + -4;
  }
  iVar8 = FUN_00461640(iVar6);
  *(int *)unaff_EBX[1] = *unaff_EBX;
  *(int *)(*unaff_EBX + 4) = unaff_EBX[1];
  *unaff_EBX = (int)DAT_0080a448;
  DAT_0080a448 = unaff_EBX;
  *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
  iVar8 = FUN_00461640(iVar6);
  if (*(int *)(iVar8 + 4) == 0) {
    (**(code **)(*(int *)this + 100))(iVar6);
  }
  if ((short)puStack_4 == 0) goto LAB_00461af6;
  puVar2 = *(uint **)((int)this + 0x2c);
  puVar12 = *(uint **)((int)this + 0x28);
  uStack_1c = (int)puVar2 - (int)puVar12 & 0xfffffff8;
  puVar10 = puVar2;
  local_20 = puVar12;
  puStack_4 = puVar2;
  if ((int)uStack_1c < 0x81) {
LAB_00461abe:
    puVar10 = local_20;
    puVar12 = local_20;
    if (local_20 != puVar2) {
      while (puVar12 = puVar12 + 2, puVar12 != puVar2) {
        FUN_004643e0(puVar10,puVar12);
      }
    }
  }
  else {
    do {
      uVar3 = *puVar12;
      iVar8 = ((int)puVar10 - (int)puVar12 >> 3) - ((int)puVar10 - (int)puVar12 >> 0x1f) >> 1;
      uVar4 = puVar12[iVar8 * 2];
      uVar5 = uVar4;
      puVar13 = puVar12 + iVar8 * 2;
      puVar9 = puVar12;
      if (uVar3 < uVar4) {
        uVar5 = uVar3;
        puVar13 = puVar12;
        puVar9 = puVar12 + iVar8 * 2;
        uVar3 = uVar4;
      }
      if ((puVar10[-2] <= uVar3) && (puVar9 = puVar13, uVar5 < puVar10[-2])) {
        puVar9 = puVar10 + -2;
      }
      uStack_c = puVar9[1];
      uVar4 = *puVar9;
      puVar9 = puVar10;
      puVar13 = puVar12;
      while( true ) {
        uVar3 = *puVar13;
        while (uVar3 < uVar4) {
          puVar11 = puVar13 + 2;
          puVar13 = puVar13 + 2;
          uVar3 = *puVar11;
        }
        uVar3 = puVar10[-2];
        puVar11 = puVar10;
        while (puVar10 = puVar11 + -2, uVar4 < uVar3) {
          uVar3 = puVar11[-4];
          puVar11 = puVar10;
        }
        if (puVar10 <= puVar13) break;
        uVar3 = *puVar13;
        uVar5 = puVar13[1];
        *puVar13 = *puVar10;
        puVar13[1] = puVar11[-1];
        *puVar10 = uVar3;
        puVar11[-1] = uVar5;
        puVar13 = puVar13 + 2;
        puVar9 = puStack_4;
      }
      if ((int)((int)puVar13 - (int)puVar12 & 0xfffffff8U) <
          (int)((int)puVar9 - (int)puVar13 & 0xfffffff8U)) {
        FUN_00463a80(puVar12,puVar13);
        puVar12 = puVar13;
      }
      else {
        FUN_00463a80(puVar13,puVar9);
        puVar9 = puVar13;
        puStack_4 = puVar13;
      }
      puVar13 = local_20;
      puVar10 = puVar9;
    } while (0x80 < (int)((int)puVar9 - (int)puVar12 & 0xfffffff8U));
    if ((int)uStack_1c < 0x81) goto LAB_00461abe;
    if ((local_20 != local_20 + 0x20) && (puVar12 = local_20 + 2, puVar12 != local_20 + 0x20)) {
      do {
        uVar4 = *puVar12;
        uVar3 = puVar12[1];
        puVar10 = puVar12;
        if (uVar4 < *puVar13) {
          for (; puVar13 != puVar10; puVar10 = puVar10 + -2) {
            *puVar10 = puVar10[-2];
            puVar10[1] = puVar10[-1];
          }
          *puVar13 = uVar4;
          puVar13[1] = uVar3;
        }
        else {
          FUN_00464d50(puVar12,*puVar12,puVar12[1]);
        }
        puVar12 = puVar12 + 2;
      } while (puVar12 != puVar13 + 0x20);
    }
    for (puVar13 = puVar13 + 0x20; puVar13 != puVar2; puVar13 = puVar13 + 2) {
      FUN_00464d50(puVar13,*puVar13,puVar13[1]);
    }
  }
  (**(code **)(*unaff_EBP + 0x90))(uStack_18,uStack_14);
  this = unaff_EDI;
LAB_00461af6:
  *(undefined2 *)((int)this + 0x10) = 1;
  return;
}

