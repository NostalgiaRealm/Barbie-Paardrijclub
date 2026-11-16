
/* ==== FUN_004ab080 @ 004ab080 ==== 
 * signature: undefined4 * __thiscall FUN_004ab080(void * this, undefined4 * param_1, int param_2, int * param_3)
 * body: 004ab080-004ab319
 */

undefined4 * __thiscall FUN_004ab080(void *this,undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int local_8 [2];
  
  piVar6 = param_3;
  iVar4 = param_2;
  iVar1 = *(int *)this;
  if (param_2 == *(int *)(iVar1 + 8)) {
    if ((*(int *)((int)this + 4) != 0) && (*param_3 < *(int *)(param_2 + 0x10))) {
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
      param_3 = (int *)FUN_004ab320();
      FUN_0045c3d0(param_3 + 4,piVar6);
      piVar5 = param_3;
      if ((iVar4 == *(int *)this) || ((iVar4 != DAT_00829494 || (*piVar6 < *(int *)(iVar4 + 0x10))))
         ) {
        *(int **)(iVar4 + 8) = param_3;
        iVar1 = *(int *)this;
        if (iVar4 == iVar1) {
          *(int **)(iVar1 + 4) = param_3;
          *(int **)(*(int *)this + 0xc) = param_3;
        }
        else if (iVar4 == *(int *)(iVar1 + 8)) {
          *(int **)(iVar1 + 8) = param_3;
        }
      }
      else {
        *(int **)(iVar4 + 0xc) = param_3;
        if (iVar4 == *(int *)(*(int *)this + 0xc)) {
          *(int **)(*(int *)this + 0xc) = param_3;
        }
      }
      param_3[1] = iVar4;
      param_3[2] = DAT_00829494;
      param_3[3] = DAT_00829494;
      *param_3 = 0;
      piVar6 = param_3;
      if (param_3 != *(int **)(*(int *)this + 4)) {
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
      *param_1 = piVar5;
      return param_1;
    }
  }
  else {
    if (param_2 == iVar1) {
      if (*param_3 <= *(int *)(*(int *)(iVar1 + 0xc) + 0x10)) {
        puVar7 = (undefined4 *)FUN_004ab400(this,local_8,param_3);
        *param_1 = *puVar7;
        return param_1;
      }
      FUN_004ac200(this,param_1,DAT_00829494,*(int *)(iVar1 + 0xc),param_3);
      return param_1;
    }
    piVar6 = (int *)FUN_004ab3a0(&param_2);
    iVar1 = *piVar6;
    if ((*(int *)(iVar1 + 0x10) < *param_3) && (*param_3 < *(int *)(param_2 + 0x10))) {
      if (*(int *)(iVar1 + 0xc) != DAT_00829494) {
        FUN_004ac200(this,param_1,param_2,param_2,param_3);
        return param_1;
      }
      FUN_004ac200(this,param_1,DAT_00829494,iVar1,param_3);
      return param_1;
    }
  }
  puVar7 = (undefined4 *)FUN_004ab400(this,local_8,param_3);
  *param_1 = *puVar7;
  return param_1;
}


