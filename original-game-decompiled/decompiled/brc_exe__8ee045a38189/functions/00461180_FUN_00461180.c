
/* ==== FUN_00461180 @ 00461180 ==== 
 * signature: undefined __thiscall FUN_00461180(void * this, uint * param_1, uint param_2)
 * body: 00461180-00461439
 */

void __thiscall FUN_00461180(void *this,uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *local_10;
  uint local_c;
  uint local_4;
  
  if ((*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) & 0xfffffffcU) == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    return;
  }
  if ((uint *)**(uint **)(*(int *)((int)this + 0x20) + -4) <= param_1) {
    return;
  }
  puVar1 = *(undefined4 **)((int)this + 0x2c);
  local_c = param_2;
  local_10 = param_1;
  if (puVar1 == *(undefined4 **)((int)this + 0x30)) {
    FUN_004637a0((int *)((int)this + 0x28),puVar1,&local_10);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = param_2;
    }
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 8;
  }
  puVar2 = *(uint **)((int)this + 0x2c);
  puVar3 = *(uint **)((int)this + 0x28);
  uVar7 = (int)puVar2 - (int)puVar3 & 0xfffffff8;
  puVar12 = puVar3;
  puVar10 = puVar2;
  param_1 = puVar2;
  if (0x80 < (int)uVar7) {
    do {
      uVar4 = *puVar12;
      iVar8 = ((int)puVar10 - (int)puVar12 >> 3) - ((int)puVar10 - (int)puVar12 >> 0x1f) >> 1;
      uVar5 = puVar12[iVar8 * 2];
      uVar6 = uVar5;
      puVar13 = puVar12 + iVar8 * 2;
      puVar9 = puVar12;
      if (uVar4 < uVar5) {
        uVar6 = uVar4;
        puVar13 = puVar12;
        puVar9 = puVar12 + iVar8 * 2;
        uVar4 = uVar5;
      }
      if ((puVar10[-2] <= uVar4) && (puVar9 = puVar13, uVar6 < puVar10[-2])) {
        puVar9 = puVar10 + -2;
      }
      uVar5 = *puVar9;
      local_4 = puVar9[1];
      puVar9 = puVar10;
      puVar13 = puVar12;
      while( true ) {
        uVar4 = *puVar13;
        while (uVar4 < uVar5) {
          puVar11 = puVar13 + 2;
          puVar13 = puVar13 + 2;
          uVar4 = *puVar11;
        }
        uVar4 = puVar10[-2];
        puVar11 = puVar10;
        while (puVar10 = puVar11 + -2, uVar5 < uVar4) {
          uVar4 = puVar11[-4];
          puVar11 = puVar10;
        }
        if (puVar10 <= puVar13) break;
        uVar4 = *puVar13;
        uVar6 = puVar13[1];
        *puVar13 = *puVar10;
        puVar13[1] = puVar11[-1];
        *puVar10 = uVar4;
        puVar11[-1] = uVar6;
        puVar13 = puVar13 + 2;
        puVar9 = param_1;
      }
      if ((int)((int)puVar13 - (int)puVar12 & 0xfffffff8U) <
          (int)((int)puVar9 - (int)puVar13 & 0xfffffff8U)) {
        FUN_00463a80(puVar12,puVar13);
        puVar12 = puVar13;
      }
      else {
        FUN_00463a80(puVar13,puVar9);
        puVar9 = puVar13;
        param_1 = puVar13;
      }
      puVar10 = puVar9;
    } while (0x80 < (int)((int)puVar9 - (int)puVar12 & 0xfffffff8U));
    if (0x80 < (int)uVar7) {
      puVar10 = puVar3 + 0x20;
      puVar12 = puVar3;
      if (puVar3 != puVar10) {
        while (puVar13 = puVar12 + 2, puVar13 != puVar10) {
          uVar7 = *puVar13;
          uVar5 = puVar12[3];
          puVar9 = puVar13;
          if (uVar7 < *puVar3) {
            for (; puVar3 != puVar9; puVar9 = puVar9 + -2) {
              *puVar9 = puVar9[-2];
              puVar9[1] = puVar9[-1];
            }
            *puVar3 = uVar7;
            puVar3[1] = uVar5;
            puVar12 = puVar13;
          }
          else {
            uVar7 = *puVar13;
            uVar5 = puVar12[3];
            uVar4 = *puVar12;
            puVar12 = puVar13;
            while (uVar7 < uVar4) {
              *puVar12 = puVar12[-2];
              puVar12[1] = puVar12[-1];
              uVar4 = puVar12[-4];
              puVar12 = puVar12 + -2;
            }
            *puVar12 = uVar7;
            puVar12[1] = uVar5;
            puVar12 = puVar13;
          }
        }
      }
      for (; puVar10 != puVar2; puVar10 = puVar10 + 2) {
        uVar7 = *puVar10;
        uVar5 = puVar10[1];
        uVar4 = puVar10[-2];
        puVar3 = puVar10;
        while (uVar7 < uVar4) {
          *puVar3 = puVar3[-2];
          puVar3[1] = puVar3[-1];
          uVar4 = puVar3[-4];
          puVar3 = puVar3 + -2;
        }
        *puVar3 = uVar7;
        puVar3[1] = uVar5;
      }
      goto LAB_00461412;
    }
  }
  puVar10 = puVar3;
  if (puVar3 != puVar2) {
    while (puVar12 = puVar10 + 2, puVar12 != puVar2) {
      uVar7 = *puVar12;
      uVar5 = puVar10[3];
      puVar13 = puVar12;
      if (uVar7 < *puVar3) {
        for (; puVar3 != puVar13; puVar13 = puVar13 + -2) {
          *puVar13 = puVar13[-2];
          puVar13[1] = puVar13[-1];
        }
        *puVar3 = uVar7;
        puVar3[1] = uVar5;
        puVar10 = puVar12;
      }
      else {
        FUN_00464d50(puVar12,*puVar12,puVar10[3]);
        puVar10 = puVar12;
      }
    }
  }
LAB_00461412:
  (**(code **)(*(int *)this + 0x90))(local_10,local_c);
  *(undefined2 *)((int)this + 0x10) = 1;
  return;
}


