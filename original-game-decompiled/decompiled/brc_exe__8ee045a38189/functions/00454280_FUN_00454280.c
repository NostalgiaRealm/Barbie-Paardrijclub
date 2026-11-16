
/* ==== FUN_00454280 @ 00454280 ==== 
 * signature: undefined __thiscall FUN_00454280(void * this, int * param_1, uint * param_2)
 * body: 00454280-004544bd
 */

void __thiscall FUN_00454280(void *this,int *param_1,uint *param_2)

{
  void *pvVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  void *pvVar5;
  uint *puVar6;
  void *pvVar7;
  bool bVar8;
  void *local_4;
  
  puVar6 = param_2;
  pvVar1 = *(void **)this;
  pvVar5 = *(void **)((int)pvVar1 + 4);
  bVar8 = true;
  pvVar7 = pvVar1;
  if (pvVar5 != DAT_0080a3c4) {
    do {
      pvVar7 = pvVar5;
      bVar8 = *param_2 < *(uint *)((int)pvVar7 + 0x10);
      if (bVar8) {
        pvVar5 = *(void **)((int)pvVar7 + 8);
      }
      else {
        pvVar5 = *(void **)((int)pvVar7 + 0xc);
      }
    } while (pvVar5 != DAT_0080a3c4);
  }
  if (*(int *)((int)this + 8) != 0) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    local_4 = this;
    param_2 = (uint *)FUN_00455940();
    if (param_2 + 4 != (uint *)0x0) {
      param_2[4] = *puVar6;
      param_2[5] = puVar6[1];
    }
    if (((pvVar7 == *(void **)this) || (pvVar5 != DAT_0080a3c4)) ||
       (*puVar6 < *(uint *)((int)pvVar7 + 0x10))) {
      *(uint **)((int)pvVar7 + 8) = param_2;
      pvVar1 = *(void **)this;
      if (pvVar7 == pvVar1) {
        *(uint **)((int)pvVar1 + 4) = param_2;
        *(uint **)(*(int *)this + 0xc) = param_2;
      }
      else if (pvVar7 == *(void **)((int)pvVar1 + 8)) {
        *(uint **)((int)pvVar1 + 8) = param_2;
      }
    }
    else {
      *(uint **)((int)pvVar7 + 0xc) = param_2;
      if (pvVar7 == *(void **)(*(int *)this + 0xc)) {
        *(uint **)(*(int *)this + 0xc) = param_2;
      }
    }
    param_2[1] = (uint)pvVar7;
    param_2[2] = (uint)DAT_0080a3c4;
    param_2[3] = (uint)DAT_0080a3c4;
    *param_2 = 0;
    puVar6 = param_2;
    if (param_2 != *(uint **)(*(int *)this + 4)) {
      do {
        puVar2 = (uint *)puVar6[1];
        if (*puVar2 != 0) break;
        puVar3 = *(uint **)(puVar2[1] + 8);
        if (puVar2 == puVar3) {
          piVar4 = *(int **)(puVar2[1] + 0xc);
          if (*piVar4 == 0) {
            *puVar2 = 1;
            *piVar4 = 1;
            **(undefined4 **)(puVar6[1] + 4) = 0;
            puVar6 = *(uint **)(puVar6[1] + 4);
          }
          else {
            if (puVar6 == (uint *)puVar2[3]) {
              FUN_00455460(this,(int)puVar2);
              puVar6 = puVar2;
            }
            *(undefined4 *)puVar6[1] = 1;
            **(undefined4 **)(puVar6[1] + 4) = 0;
            FUN_004554c0(this,*(int *)(puVar6[1] + 4));
          }
        }
        else if (*puVar3 == 0) {
          *puVar2 = 1;
          *puVar3 = 1;
          **(undefined4 **)(puVar6[1] + 4) = 0;
          puVar6 = *(uint **)(puVar6[1] + 4);
        }
        else {
          if (puVar6 == (uint *)puVar2[2]) {
            FUN_004554c0(this,(int)puVar2);
            puVar6 = puVar2;
          }
          *(undefined4 *)puVar6[1] = 1;
          **(undefined4 **)(puVar6[1] + 4) = 0;
          FUN_00455460(this,*(int *)(puVar6[1] + 4));
        }
      } while (puVar6 != *(uint **)(*(int *)this + 4));
    }
    **(undefined4 **)(*(int *)this + 4) = 1;
    *param_1 = (int)param_2;
    param_1[1] = 1;
    return;
  }
  local_4 = pvVar7;
  if (bVar8) {
    if (pvVar7 == *(void **)((int)pvVar1 + 8)) goto LAB_0045448a;
    FUN_00455a90((int *)&local_4);
  }
  if (*puVar6 <= *(uint *)((int)local_4 + 0x10)) {
    *param_1 = (int)local_4;
    param_1[1] = 0;
    return;
  }
LAB_0045448a:
  piVar4 = (int *)FUN_00455190(this,&param_2,(int)pvVar5,(int)pvVar7,puVar6);
  *param_1 = *piVar4;
  param_1[1] = 1;
  return;
}


