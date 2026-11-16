
/* ==== FUN_00448de0 @ 00448de0 ==== 
 * signature: undefined __thiscall FUN_00448de0(void * this, int * param_1, int * param_2)
 * body: 00448de0-0044906b
 */

void __thiscall FUN_00448de0(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  bool bVar7;
  void *local_4;
  
  piVar4 = param_2;
  pvVar6 = *(void **)this;
  bVar7 = true;
  pvVar5 = *(void **)((int)pvVar6 + 4);
  local_4 = this;
  if (pvVar5 != DAT_0080a31c) {
    do {
      pvVar6 = pvVar5;
      iVar3 = __strcmpi((char *)*piVar4,*(char **)((int)pvVar6 + 0x10));
      bVar7 = iVar3 < 0;
      if (bVar7) {
        pvVar5 = *(void **)((int)pvVar6 + 8);
      }
      else {
        pvVar5 = *(void **)((int)pvVar6 + 0xc);
      }
    } while (pvVar5 != DAT_0080a31c);
  }
  if (*(int *)((int)this + 8) == 0) {
    local_4 = pvVar6;
    if (bVar7) {
      if (pvVar6 == *(void **)(*(int *)this + 8)) {
        piVar4 = (int *)FUN_00449780(this,&param_2,(int)pvVar5,(int)pvVar6,piVar4);
        *param_1 = *piVar4;
        param_1[1] = 1;
        return;
      }
      FUN_0044a1c0((int *)&local_4);
    }
    iVar3 = __strcmpi(*(char **)((int)local_4 + 0x10),(char *)*piVar4);
    if (-1 < iVar3) {
      *param_1 = (int)local_4;
      param_1[1] = 0;
      return;
    }
    piVar4 = (int *)FUN_00449780(this,&param_2,(int)pvVar5,(int)pvVar6,piVar4);
    *param_1 = *piVar4;
    param_1[1] = 1;
    return;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  param_2 = (int *)FUN_0044a070();
  if (param_2 + 4 != (int *)0x0) {
    param_2[4] = *piVar4;
    param_2[5] = piVar4[1];
  }
  if (((pvVar6 == *(void **)this) || (pvVar5 != DAT_0080a31c)) ||
     (iVar3 = __strcmpi((char *)*piVar4,*(char **)((int)pvVar6 + 0x10)), iVar3 < 0)) {
    *(int **)((int)pvVar6 + 8) = param_2;
    pvVar5 = *(void **)this;
    if (pvVar6 == pvVar5) {
      *(int **)((int)pvVar5 + 4) = param_2;
      *(int **)(*(int *)this + 0xc) = param_2;
    }
    else if (pvVar6 == *(void **)((int)pvVar5 + 8)) {
      *(int **)((int)pvVar5 + 8) = param_2;
    }
  }
  else {
    *(int **)((int)pvVar6 + 0xc) = param_2;
    if (pvVar6 == *(void **)(*(int *)this + 0xc)) {
      *(int **)(*(int *)this + 0xc) = param_2;
    }
  }
  param_2[1] = (int)pvVar6;
  param_2[2] = (int)DAT_0080a31c;
  param_2[3] = (int)DAT_0080a31c;
  *param_2 = 0;
  piVar4 = param_2;
  if (param_2 != *(int **)(*(int *)this + 4)) {
    do {
      piVar1 = (int *)piVar4[1];
      if (*piVar1 != 0) break;
      piVar2 = *(int **)(piVar1[1] + 8);
      if (piVar1 == piVar2) {
        piVar2 = *(int **)(piVar1[1] + 0xc);
        if (*piVar2 == 0) {
          *piVar1 = 1;
          *piVar2 = 1;
          **(undefined4 **)(piVar4[1] + 4) = 0;
          piVar4 = *(int **)(piVar4[1] + 4);
        }
        else {
          if (piVar4 == (int *)piVar1[3]) {
            FUN_00449a80(this,(int)piVar1);
            piVar4 = piVar1;
          }
          *(undefined4 *)piVar4[1] = 1;
          **(undefined4 **)(piVar4[1] + 4) = 0;
          FUN_00449ae0(this,*(int *)(piVar4[1] + 4));
        }
      }
      else if (*piVar2 == 0) {
        *piVar1 = 1;
        *piVar2 = 1;
        **(undefined4 **)(piVar4[1] + 4) = 0;
        piVar4 = *(int **)(piVar4[1] + 4);
      }
      else {
        if (piVar4 == (int *)piVar1[2]) {
          FUN_00449ae0(this,(int)piVar1);
          piVar4 = piVar1;
        }
        *(undefined4 *)piVar4[1] = 1;
        **(undefined4 **)(piVar4[1] + 4) = 0;
        FUN_00449a80(this,*(int *)(piVar4[1] + 4));
      }
    } while (piVar4 != *(int **)(*(int *)this + 4));
  }
  **(undefined4 **)(*(int *)this + 4) = 1;
  *param_1 = (int)param_2;
  param_1[1] = 1;
  return;
}


