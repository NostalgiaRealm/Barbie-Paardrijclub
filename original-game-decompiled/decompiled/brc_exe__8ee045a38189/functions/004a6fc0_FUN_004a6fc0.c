
/* ==== FUN_004a6fc0 @ 004a6fc0 ==== 
 * signature: undefined __thiscall FUN_004a6fc0(void * this, float param_1, short param_2)
 * body: 004a6fc0-004a778d
 */

void __thiscall FUN_004a6fc0(void *this,float param_1,short param_2)

{
  int *this_00;
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  undefined4 *puVar10;
  void *local_84;
  int local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 local_6c [2];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined2 uStack_54;
  void *pvStack_24;
  undefined4 uStack_1c;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eeca8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_84 = this;
  FUN_004c53c0(local_6c);
  local_80 = *(int *)this;
  local_4 = 0;
  (**(code **)(local_80 + 0x10))();
  fVar3 = param_1 * 0.5;
  pvVar8 = (void *)((int)this + 0x24);
  puVar1 = *(undefined4 **)((int)this + 0x28);
  fVar4 = -fVar3;
  fStack_7c = fVar3;
  fStack_78 = fVar4;
  fStack_74 = fVar4;
  if (puVar1 == *(undefined4 **)((int)this + 0x2c)) {
    FUN_004aa4f0(pvVar8,puVar1,&fStack_7c);
  }
  else {
    FUN_004aa990(puVar1,&fStack_7c);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 0x10;
  }
  puVar1 = *(undefined4 **)((int)this + 0x28);
  fStack_74 = fVar3;
  if (puVar1 == *(undefined4 **)((int)this + 0x2c)) {
    fStack_7c = fVar3;
    fStack_78 = fVar4;
    FUN_004aa4f0(pvVar8,puVar1,&fStack_7c);
  }
  else {
    fStack_7c = fVar3;
    fStack_78 = fVar4;
    FUN_004aa990(puVar1,&fStack_7c);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 0x10;
  }
  puVar1 = *(undefined4 **)((int)this + 0x28);
  fStack_78 = fVar3;
  if (puVar1 == *(undefined4 **)((int)this + 0x2c)) {
    fStack_7c = fVar3;
    fStack_74 = fVar3;
    FUN_004aa4f0(pvVar8,puVar1,&fStack_7c);
  }
  else {
    fStack_7c = fVar3;
    fStack_74 = fVar3;
    FUN_004aa990(puVar1,&fStack_7c);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 0x10;
  }
  puVar1 = *(undefined4 **)((int)this + 0x28);
  if (puVar1 == *(undefined4 **)((int)this + 0x2c)) {
    fStack_7c = fVar3;
    fStack_78 = fVar3;
    fStack_74 = fVar4;
    FUN_004aa4f0(pvVar8,puVar1,&fStack_7c);
  }
  else {
    fStack_7c = fVar3;
    fStack_78 = fVar3;
    fStack_74 = fVar4;
    FUN_004aa990(puVar1,&fStack_7c);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 0x10;
  }
  puVar1 = *(undefined4 **)((int)this + 0x28);
  fStack_7c = fVar4;
  if (puVar1 == *(undefined4 **)((int)this + 0x2c)) {
    fStack_78 = fVar4;
    fStack_74 = fVar4;
    FUN_004aa4f0(pvVar8,puVar1,&fStack_7c);
  }
  else {
    fStack_78 = fVar4;
    fStack_74 = fVar4;
    FUN_004aa990(puVar1,&fStack_7c);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 0x10;
  }
  puVar1 = *(undefined4 **)((int)this + 0x28);
  if (puVar1 == *(undefined4 **)((int)this + 0x2c)) {
    fStack_7c = fVar4;
    fStack_78 = fVar4;
    fStack_74 = fVar3;
    FUN_004aa4f0(pvVar8,puVar1,&fStack_7c);
  }
  else {
    fStack_7c = fVar4;
    fStack_78 = fVar4;
    fStack_74 = fVar3;
    FUN_004aa990(puVar1,&fStack_7c);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 0x10;
  }
  puVar1 = *(undefined4 **)((int)this + 0x28);
  if (puVar1 == *(undefined4 **)((int)this + 0x2c)) {
    fStack_7c = fVar4;
    fStack_78 = fVar3;
    fStack_74 = fVar3;
    FUN_004aa4f0(pvVar8,puVar1,&fStack_7c);
  }
  else {
    fStack_7c = fVar4;
    fStack_78 = fVar3;
    fStack_74 = fVar3;
    FUN_004aa990(puVar1,&fStack_7c);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 0x10;
  }
  puVar1 = *(undefined4 **)((int)this + 0x28);
  if (puVar1 == *(undefined4 **)((int)this + 0x2c)) {
    fStack_7c = fVar4;
    fStack_78 = fVar3;
    fStack_74 = fVar4;
    FUN_004aa4f0(pvVar8,puVar1,&fStack_7c);
  }
  else {
    fStack_7c = fVar4;
    fStack_78 = fVar3;
    fStack_74 = fVar4;
    FUN_004aa990(puVar1,&fStack_7c);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 0x10;
  }
  uStack_54 = 4;
  uStack_64 = 7;
  if (param_2 == 0) {
    pvVar8 = *(void **)((int)this + 0x40);
    this_00 = (int *)((int)this + 0x3c);
    uStack_60 = 4;
    uStack_5c = 0;
    uStack_58 = 3;
    if (pvVar8 == *(void **)((int)this + 0x44)) {
      FUN_004aa650(this_00,pvVar8,(int)local_6c);
    }
    else {
      FUN_004aaa30(pvVar8,(int)local_6c);
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
    }
    pvVar8 = *(void **)((int)this + 0x40);
    uStack_54 = 4;
    uStack_64 = 6;
    uStack_60 = 2;
    uStack_5c = 1;
    uStack_58 = 5;
    if (pvVar8 == *(void **)((int)this + 0x44)) {
      FUN_004aa650(this_00,pvVar8,(int)local_6c);
    }
    else {
      if (pvVar8 != (void *)0x0) {
        FUN_004c5320(pvVar8,(int)local_6c);
      }
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
    }
    pvVar8 = *(void **)((int)this + 0x40);
    uStack_54 = 4;
    uStack_64 = 7;
    uStack_60 = 3;
    uStack_5c = 2;
    uStack_58 = 6;
    if (pvVar8 == *(void **)((int)this + 0x44)) {
      FUN_004aa650(this_00,pvVar8,(int)local_6c);
    }
    else {
      if (pvVar8 != (void *)0x0) {
        FUN_004c5320(pvVar8,(int)local_6c);
      }
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
    }
    pvVar8 = *(void **)((int)this + 0x40);
    uStack_54 = 4;
    uStack_64 = 5;
    uStack_60 = 1;
    uStack_5c = 0;
    uStack_58 = 4;
    if (pvVar8 == *(void **)((int)this + 0x44)) {
      FUN_004aa650(this_00,pvVar8,(int)local_6c);
    }
    else {
      if (pvVar8 != (void *)0x0) {
        FUN_004c5320(pvVar8,(int)local_6c);
      }
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
    }
    pvVar8 = *(void **)((int)this + 0x40);
    uStack_54 = 4;
    uStack_64 = 0;
    uStack_60 = 1;
    uStack_5c = 2;
    uStack_58 = 3;
    if (pvVar8 == *(void **)((int)this + 0x44)) {
      FUN_004aa650(this_00,pvVar8,(int)local_6c);
    }
    else {
      if (pvVar8 != (void *)0x0) {
        FUN_004c5320(pvVar8,(int)local_6c);
      }
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
    }
    pvVar8 = *(void **)((int)this + 0x40);
    uStack_54 = 4;
    uStack_64 = 7;
    uStack_60 = 6;
    uStack_5c = 5;
    uStack_58 = 4;
    if (pvVar8 == *(void **)((int)this + 0x44)) {
      iVar2 = ((int)pvVar8 - *this_00) / 0x60;
      iVar6 = iVar2 * 2;
      if (iVar2 == 0) {
        iVar6 = 0x2a;
      }
      pvVar7 = operator_new(iVar6 * 0x60);
      pvVar5 = pvVar7;
      for (pvVar9 = (void *)*this_00; pvVar9 != pvVar8; pvVar9 = (void *)((int)pvVar9 + 0x60)) {
        FUN_004aaa30(pvVar5,(int)pvVar9);
        pvVar5 = (void *)((int)pvVar5 + 0x60);
      }
      pvVar9 = (void *)((((int)pvVar8 - *this_00) / 0x60) * 0x60 + (int)pvVar7);
      if (pvVar9 != (void *)0x0) {
        FUN_004c5320(pvVar9,(int)local_6c);
      }
      pvVar9 = *(void **)((int)this + 0x40);
      pvVar5 = (void *)((((int)pvVar8 - *this_00) / 0x60 + 1) * 0x60 + (int)pvVar7);
      for (; pvVar8 != pvVar9; pvVar8 = (void *)((int)pvVar8 + 0x60)) {
        FUN_004aaa30(pvVar5,(int)pvVar8);
        pvVar5 = (void *)((int)pvVar5 + 0x60);
      }
      puVar1 = *(undefined4 **)((int)this + 0x40);
      for (puVar10 = (undefined4 *)*this_00; puVar10 != puVar1; puVar10 = puVar10 + 0x18) {
        (**(code **)*puVar10)(0);
      }
      FUN_007dd9e0((LPVOID)*this_00);
      iVar2 = *this_00;
      *(void **)((int)this + 0x44) = (void *)((int)pvVar7 + iVar6 * 0x60);
      *this_00 = (int)pvVar7;
      *(void **)((int)this + 0x40) =
           (void *)(((*(int *)((int)this + 0x40) - iVar2) / 0x60 + 1) * 0x60 + (int)pvVar7);
    }
    else {
      if (pvVar8 != (void *)0x0) {
        FUN_004c5320(pvVar8,(int)local_6c);
      }
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
    }
  }
  else {
    pvVar9 = *(void **)((int)this + 0x40);
    pvVar8 = (void *)((int)this + 0x3c);
    uStack_58 = 4;
    uStack_5c = 0;
    uStack_60 = 3;
    if (pvVar9 == *(void **)((int)this + 0x44)) {
      FUN_004aa650(pvVar8,pvVar9,(int)local_6c);
    }
    else {
      FUN_004aaa30(pvVar9,(int)local_6c);
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
    }
    pvVar9 = *(void **)((int)this + 0x40);
    uStack_54 = 4;
    uStack_64 = 6;
    uStack_58 = 2;
    uStack_5c = 1;
    uStack_60 = 5;
    if (pvVar9 == *(void **)((int)this + 0x44)) {
      FUN_004aa650(pvVar8,pvVar9,(int)local_6c);
    }
    else {
      FUN_004aaa30(pvVar9,(int)local_6c);
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
    }
    pvVar9 = *(void **)((int)this + 0x40);
    uStack_54 = 4;
    uStack_64 = 7;
    uStack_58 = 3;
    uStack_5c = 2;
    uStack_60 = 6;
    if (pvVar9 == *(void **)((int)this + 0x44)) {
      FUN_004aa650(pvVar8,pvVar9,(int)local_6c);
    }
    else {
      FUN_004aaa30(pvVar9,(int)local_6c);
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
    }
    pvVar9 = *(void **)((int)this + 0x40);
    uStack_54 = 4;
    uStack_64 = 5;
    uStack_58 = 1;
    uStack_5c = 0;
    uStack_60 = 4;
    if (pvVar9 == *(void **)((int)this + 0x44)) {
      FUN_004aa650(pvVar8,pvVar9,(int)local_6c);
    }
    else {
      FUN_004aaa30(pvVar9,(int)local_6c);
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
    }
    pvVar9 = *(void **)((int)this + 0x40);
    uStack_54 = 4;
    uStack_64 = 0;
    uStack_58 = 1;
    uStack_5c = 2;
    uStack_60 = 3;
    if (pvVar9 == *(void **)((int)this + 0x44)) {
      FUN_004aa650(pvVar8,pvVar9,(int)local_6c);
    }
    else {
      FUN_004aaa30(pvVar9,(int)local_6c);
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
    }
    pvVar9 = *(void **)((int)this + 0x40);
    uStack_54 = 4;
    uStack_64 = 7;
    uStack_58 = 6;
    uStack_5c = 5;
    uStack_60 = 4;
    if (pvVar9 == *(void **)((int)this + 0x44)) {
      FUN_004aa650(pvVar8,pvVar9,(int)local_6c);
    }
    else {
      FUN_004aaa30(pvVar9,(int)local_6c);
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 0x60;
    }
  }
  iVar6 = local_80;
  (**(code **)(local_80 + 0x18))(0x33);
  (**(code **)(iVar6 + 0x84))(0,0,0x3f800000,0x3f800000,0);
  uStack_1c = 0xffffffff;
  FUN_004c5400(&local_84);
  ExceptionList = pvStack_24;
  return;
}


