
/* ==== FUN_00460ee0 @ 00460ee0 ==== 
 * signature: undefined __thiscall FUN_00460ee0(void * this, uint * param_1, uint * param_2)
 * body: 00460ee0-0046117e
 */

void __thiscall FUN_00460ee0(void *this,uint *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint **ppuVar13;
  uint **ppuVar14;
  uint *local_1c;
  uint *local_18;
  int *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  int local_4;
  
  puVar12 = param_2;
  puVar11 = param_1;
  local_10 = (int)param_2 + *param_1;
  local_c = param_1[1] - (int)param_2;
  piVar1 = *(int **)((int)this + 0x2c);
  local_14 = this;
  if (piVar1 == *(int **)((int)this + 0x30)) {
    FUN_004637a0((int *)((int)this + 0x28),piVar1,&local_10);
  }
  else {
    if (piVar1 != (int *)0x0) {
      *piVar1 = local_10;
      piVar1[1] = local_c;
    }
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 8;
  }
  if (puVar12 == (uint *)0x0) {
    puVar11[1] = 0;
    *puVar11 = 0;
    puVar2 = *(undefined4 **)((int)this + 0x20);
    puVar3 = *(undefined4 **)((int)this + 0x1c);
    for (param_2 = (uint *)((int)puVar2 - (int)puVar3 >> 2); (uint *)0x1000 < param_2;
        param_2 = (uint *)((int)param_2 / 2)) {
      FUN_007deeb5(0);
      param_1 = operator_new((int)param_2 * 4);
      if (param_1 != (uint *)0x0) {
        ppuVar14 = &param_2;
        ppuVar13 = &param_1;
        goto LAB_00460fb2;
      }
    }
    ppuVar14 = &local_1c;
    ppuVar13 = &local_18;
    local_1c = (uint *)0x1000;
    local_18 = &DAT_00825418;
LAB_00460fb2:
    FUN_00463b80(&local_8,ppuVar13,ppuVar14);
    FUN_00463c10(puVar3,puVar2,local_8,local_4,0,(uint)param_2);
  }
  puVar11 = *(uint **)((int)this + 0x2c);
  param_1 = *(uint **)((int)this + 0x28);
  local_18 = (uint *)((int)puVar11 - (int)param_1 & 0xfffffff8);
  puVar12 = param_1;
  param_2 = puVar11;
  if (0x80 < (int)local_18) {
    do {
      uVar4 = *puVar12;
      iVar8 = ((int)puVar11 - (int)puVar12 >> 3) - ((int)puVar11 - (int)puVar12 >> 0x1f) >> 1;
      uVar5 = puVar12[iVar8 * 2];
      uVar6 = uVar5;
      puVar10 = puVar12 + iVar8 * 2;
      puVar9 = puVar12;
      if (uVar4 < uVar5) {
        uVar6 = uVar4;
        puVar10 = puVar12;
        puVar9 = puVar12 + iVar8 * 2;
        uVar4 = uVar5;
      }
      if ((puVar11[-2] <= uVar4) && (puVar9 = puVar10, uVar6 < puVar11[-2])) {
        puVar9 = puVar11 + -2;
      }
      puVar10 = (uint *)FUN_00464380(puVar12,puVar11,*puVar9);
      if ((int)((int)puVar10 - (int)puVar12 & 0xfffffff8U) <
          (int)((int)puVar11 - (int)puVar10 & 0xfffffff8U)) {
        FUN_00463a80(puVar12,puVar10);
      }
      else {
        FUN_00463a80(puVar10,puVar11);
        puVar11 = puVar10;
        puVar10 = puVar12;
      }
      puVar7 = param_2;
      puVar9 = param_1;
      puVar12 = puVar10;
    } while (0x80 < (int)((int)puVar11 - (int)puVar10 & 0xfffffff8U));
    if (0x80 < (int)local_18) {
      if ((param_1 != param_1 + 0x20) && (puVar11 = param_1 + 2, puVar11 != param_1 + 0x20)) {
        do {
          uVar5 = *puVar11;
          uVar4 = puVar11[1];
          puVar12 = puVar11;
          if (uVar5 < *puVar9) {
            for (; puVar9 != puVar12; puVar12 = puVar12 + -2) {
              *puVar12 = puVar12[-2];
              puVar12[1] = puVar12[-1];
            }
            *puVar9 = uVar5;
            puVar9[1] = uVar4;
          }
          else {
            FUN_00464d50(puVar11,*puVar11,puVar11[1]);
          }
          puVar11 = puVar11 + 2;
        } while (puVar11 != puVar9 + 0x20);
      }
      for (puVar9 = puVar9 + 0x20; puVar9 != puVar7; puVar9 = puVar9 + 2) {
        uVar5 = *puVar9;
        uVar4 = puVar9[1];
        uVar6 = puVar9[-2];
        puVar11 = puVar9;
        while (uVar5 < uVar6) {
          *puVar11 = puVar11[-2];
          puVar11[1] = puVar11[-1];
          uVar6 = puVar11[-4];
          puVar11 = puVar11 + -2;
        }
        *puVar11 = uVar5;
        puVar11[1] = uVar4;
      }
      goto LAB_00461148;
    }
  }
  puVar10 = param_2;
  puVar12 = param_1;
  puVar11 = param_1;
  if (param_1 != param_2) {
    while (puVar11 = puVar11 + 2, puVar11 != puVar10) {
      FUN_004643e0(puVar12,puVar11);
    }
  }
LAB_00461148:
  piVar1 = local_14;
  (**(code **)(*local_14 + 0x90))(local_10,local_c);
  *(undefined2 *)(piVar1 + 4) = 1;
  return;
}


