
/* ==== FUN_00461ef0 @ 00461ef0 ==== 
 * signature: undefined __thiscall FUN_00461ef0(void * this, int * param_1)
 * body: 00461ef0-0046216a
 */

void __thiscall FUN_00461ef0(void *this,int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint local_1c;
  int *local_18;
  int local_14;
  uint local_c;
  undefined4 *local_8;
  uint local_4;
  
  local_14 = *param_1;
  local_18 = this;
  if ((*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) & 0xfffffffcU) == 0) {
    *param_1 = 8;
  }
  else {
    piVar2 = *(int **)(*(int *)((int)this + 0x20) + -4);
    iVar12 = *piVar2;
    if (iVar12 == local_14) {
      if ((*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) & 0xfffffffcU) != 4) {
        return;
      }
      if (param_1[1] != 0) {
        return;
      }
      *param_1 = 8;
      return;
    }
    *param_1 = piVar2[1] + iVar12;
  }
  if (*param_1 != local_14) {
    puVar3 = *(undefined4 **)((int)this + 0x20);
    puVar4 = *(undefined4 **)((int)this + 0x1c);
    local_1c = (int)puVar3 - (int)puVar4;
    uVar13 = (int)local_1c >> 2;
    for (uVar10 = uVar13; 0x1000 < uVar10; uVar10 = (int)uVar10 / 2) {
      FUN_007deeb5(0);
      puVar9 = operator_new(uVar10 * 4);
      if (puVar9 != (undefined4 *)0x0) {
        local_c = uVar10;
        goto LAB_00461fd9;
      }
    }
    local_c = 0x1000;
    puVar9 = &DAT_00825418;
LAB_00461fd9:
    local_8 = puVar9;
    local_4 = local_c;
    if (puVar9 == (undefined4 *)0x0) {
      if ((int)(local_1c & 0xfffffffc) < 0x3c) {
        FUN_00464450(puVar4,puVar3);
      }
      else {
        puVar9 = puVar4 + (int)uVar13 / 2;
        FUN_00463e00(puVar4,puVar9,param_1);
        FUN_00463e00(puVar9,puVar3,param_1);
        FUN_004644c0(puVar4,puVar9,(int)puVar3,(int)puVar9 - (int)puVar4 >> 2,
                     (int)puVar3 - (int)puVar9 >> 2,param_1);
      }
    }
    else {
      local_1c = uVar13;
      puVar11 = &local_1c;
      if ((int)local_c <= (int)uVar13) {
        puVar11 = &local_4;
      }
      uVar10 = *puVar11;
      puVar1 = puVar4;
      puVar8 = puVar9;
      while (puVar6 = puVar8, puVar5 = puVar1, puVar5 != puVar4 + uVar10) {
        puVar1 = puVar5 + 1;
        puVar8 = puVar6 + 1;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar5;
        }
      }
      iVar12 = (int)(uVar13 + 1) / 2;
      puVar1 = puVar4 + iVar12;
      if ((int)local_c < iVar12) {
        FUN_00464040(puVar4,puVar1,puVar9,local_c,0,(uint)param_1);
        FUN_00464040(puVar1,puVar3,puVar9,local_c,0,(uint)param_1);
      }
      else {
        FUN_00464690(puVar4,puVar1,puVar9);
        FUN_00464690(puVar1,puVar3,puVar9);
      }
      FUN_004649f0(puVar4,puVar1,puVar3,(int)puVar1 - (int)puVar4 >> 2,
                   (int)puVar3 - (int)puVar1 >> 2,puVar9,local_c,0,param_1);
      this = local_18;
      if (puVar9 != &DAT_00825418) {
        FUN_007dd9e0(puVar9);
        this = local_18;
      }
    }
    iVar7 = local_14;
    iVar12 = *(int *)this;
    (**(code **)(iVar12 + 0x70))(local_14,param_1[1]);
    (**(code **)(iVar12 + 0x94))(iVar7,*param_1,param_1[1]);
  }
  return;
}


