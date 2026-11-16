
/* ==== FUN_004ab400 @ 004ab400 ==== 
 * signature: undefined __thiscall FUN_004ab400(void * this, int * param_1, int * param_2)
 * body: 004ab400-004ab673
 */

void __thiscall FUN_004ab400(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_4;
  
  bVar4 = true;
  iVar1 = *(int *)this;
  iVar7 = *(int *)(iVar1 + 4);
  iVar8 = iVar1;
  if (iVar7 != DAT_00829494) {
    do {
      iVar8 = iVar7;
      bVar4 = *param_2 < *(int *)(iVar8 + 0x10);
      if (bVar4) {
        iVar7 = *(int *)(iVar8 + 8);
      }
      else {
        iVar7 = *(int *)(iVar8 + 0xc);
      }
    } while (iVar7 != DAT_00829494);
  }
  if (*(int *)((int)this + 8) == 0) {
    local_4 = iVar8;
    if (bVar4) {
      if (iVar8 == *(int *)(iVar1 + 8)) {
        piVar6 = (int *)FUN_004ac200(this,&param_2,iVar7,iVar8,param_2);
        *param_1 = *piVar6;
        param_1[1] = 1;
        return;
      }
      FUN_004ab3a0(&local_4);
    }
    if (*param_2 <= *(int *)(local_4 + 0x10)) {
      *param_1 = local_4;
      param_1[1] = 0;
      return;
    }
    piVar6 = (int *)FUN_004ac200(this,&param_2,iVar7,iVar8,param_2);
    *param_1 = *piVar6;
    param_1[1] = 1;
    return;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  piVar5 = (int *)FUN_004ab320();
  piVar6 = param_2;
  FUN_0045c3d0(piVar5 + 4,param_2);
  if (((iVar8 == *(int *)this) || (iVar7 != DAT_00829494)) || (*piVar6 < *(int *)(iVar8 + 0x10))) {
    *(int **)(iVar8 + 8) = piVar5;
    iVar1 = *(int *)this;
    if (iVar8 == iVar1) {
      *(int **)(iVar1 + 4) = piVar5;
      *(int **)(*(int *)this + 0xc) = piVar5;
    }
    else if (iVar8 == *(int *)(iVar1 + 8)) {
      *(int **)(iVar1 + 8) = piVar5;
    }
  }
  else {
    *(int **)(iVar8 + 0xc) = piVar5;
    if (iVar8 == *(int *)(*(int *)this + 0xc)) {
      *(int **)(*(int *)this + 0xc) = piVar5;
    }
  }
  piVar5[1] = iVar8;
  piVar5[2] = DAT_00829494;
  piVar5[3] = DAT_00829494;
  *piVar5 = 0;
  piVar6 = piVar5;
  if (piVar5 != *(int **)(*(int *)this + 4)) {
    do {
      piVar2 = (int *)piVar6[1];
      if (*piVar2 != 0) break;
      piVar3 = *(int **)(piVar2[1] + 8);
      if (piVar2 == piVar3) {
        piVar3 = *(int **)(piVar2[1] + 0xc);
        if (*piVar3 == 0) {
          *piVar2 = 1;
          *piVar3 = 1;
          **(undefined4 **)(piVar6[1] + 4) = 0;
          piVar6 = *(int **)(piVar6[1] + 4);
        }
        else {
          if (piVar6 == (int *)piVar2[3]) {
            FUN_004ac4d0(this,(int)piVar2);
            piVar6 = piVar2;
          }
          *(undefined4 *)piVar6[1] = 1;
          **(undefined4 **)(piVar6[1] + 4) = 0;
          FUN_004ac530(this,*(int *)(piVar6[1] + 4));
        }
      }
      else if (*piVar3 == 0) {
        *piVar2 = 1;
        *piVar3 = 1;
        **(undefined4 **)(piVar6[1] + 4) = 0;
        piVar6 = *(int **)(piVar6[1] + 4);
      }
      else {
        if (piVar6 == (int *)piVar2[2]) {
          FUN_004ac530(this,(int)piVar2);
          piVar6 = piVar2;
        }
        *(undefined4 *)piVar6[1] = 1;
        **(undefined4 **)(piVar6[1] + 4) = 0;
        FUN_004ac4d0(this,*(int *)(piVar6[1] + 4));
      }
    } while (piVar6 != *(int **)(*(int *)this + 4));
  }
  **(undefined4 **)(*(int *)this + 4) = 1;
  *param_1 = (int)piVar5;
  param_1[1] = 1;
  return;
}


