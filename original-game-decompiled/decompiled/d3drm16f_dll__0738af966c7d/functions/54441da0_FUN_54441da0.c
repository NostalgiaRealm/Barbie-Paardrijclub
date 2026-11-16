
/* ==== FUN_54441da0 @ 54441da0 ==== 
 * signature: int * __thiscall FUN_54441da0(void * this, int * param_1)
 * body: 54441da0-54442030
 */

int * __thiscall FUN_54441da0(void *this,int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_8;
  
  *(int **)((int)this + 4) = param_1;
  iVar4 = *param_1;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(int *)this = iVar4;
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(iVar4 + 0x78);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(iVar4 + 0x20a8);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(iVar4 + 0x20ac);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(iVar4 + 0x20b0);
  *(int *)((int)this + 0x84) = param_1[0x18];
  iVar4 = param_1[0x17];
  *(int *)((int)this + 0xc) = iVar4;
  if (iVar4 != 0) {
    *(int **)(param_1[0x17] + 8) = (int *)((int)this + 0xc);
  }
  *(void **)(*(int *)((int)this + 4) + 0x5c) = this;
  *(int *)((int)this + 8) = *(int *)((int)this + 4) + 0x5c;
  uVar2 = *(uint *)(*(int *)(*(int *)this + 0x27cc) + 4);
  uVar2 = (uVar2 - *(int *)this == 0x27c4) - 1 & uVar2;
  *(uint *)((int)this + 0x10) = uVar2;
  iVar4 = *(int *)(uVar2 + 8);
  piVar3 = (int *)(uVar2 + 8);
  *(int *)((int)this + 0x18) = iVar4;
  if (iVar4 != 0) {
    *(int **)(*piVar3 + 0x14) = (int *)((int)this + 0x18);
  }
  *piVar3 = (int)this;
  *(int **)((int)this + 0x14) = piVar3;
  piVar3 = (int *)(*(int *)((int)this + 4) + 0xc);
  piVar7 = (int *)((int)this + 0x1c);
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar7 = piVar7 + 1;
  }
  if (*(undefined4 **)((int)this + 100) == (undefined4 *)0x0) {
    local_54 = (int *)0x0;
  }
  else {
    local_54 = (int *)**(undefined4 **)((int)this + 100);
  }
  if (local_54 == (int *)0x0) {
    *(undefined4 *)((int)this + 0x88) = 1;
  }
  else {
    *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(*local_54 + 0x18);
  }
  iVar4 = FUN_54453bd0(*(int *)((int)this + 0x88) << 2);
  *(int *)((int)this + 0x8c) = iVar4;
  if (iVar4 == 0) {
joined_r0x54442014:
    if (this != (void *)0x0) {
      FUN_54442040((int)this);
      (**(code **)RLDDIFree_exref)(this);
    }
  }
  else {
    uVar1 = FUN_54453bd0(*(int *)((int)this + 0x88) << 2);
    *(undefined4 *)((int)this + 0x70) = uVar1;
    puVar6 = *(undefined4 **)((int)this + 0x8c);
    for (uVar2 = *(uint *)((int)this + 0x88) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    piVar3 = (int *)((int)this + 0x1c);
    piVar7 = &local_50;
    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar7 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar7 = piVar7 + 1;
    }
    pbVar8 = (byte *)0x0;
    local_8 = 0;
    if (local_54 != (int *)0x0) {
      pbVar8 = *(byte **)(*local_54 + 0x14);
    }
    iVar5 = 0;
    iVar4 = 0;
    if (0 < *(int *)((int)this + 0x88)) {
      do {
        pbVar9 = pbVar8;
        if (local_54 != (int *)0x0) {
          local_30 = *(undefined4 *)((int)this + 0x3c);
          pbVar9 = pbVar8 + 4;
          local_3c = (float)*pbVar8 * *(float *)((int)this + 0x30) * 0.003921569;
          local_38 = (float)pbVar8[1] * *(float *)((int)this + 0x34) * 0.003921569;
          local_40 = *(undefined4 *)((int)this + 0x2c);
          local_34 = (float)pbVar8[2] * *(float *)((int)this + 0x38) * 0.003921569;
          local_4c = (float)*pbVar8 * *(float *)((int)this + 0x20) * 0.003921569;
          local_48 = (float)pbVar8[1] * *(float *)((int)this + 0x24) * 0.003921569;
          local_44 = (float)pbVar8[2] * *(float *)((int)this + 0x28) * 0.003921569;
        }
        piVar3 = FUN_54442670(*(int *)this,&local_50);
        *(int **)(*(int *)((int)this + 0x8c) + iVar5) = piVar3;
        if (*(int *)(*(int *)((int)this + 0x8c) + iVar5) == 0) goto joined_r0x54442014;
        iVar5 = iVar5 + 4;
        iVar4 = iVar4 + 1;
        pbVar8 = pbVar9;
      } while (iVar4 < *(int *)((int)this + 0x88));
    }
  }
  return this;
}


