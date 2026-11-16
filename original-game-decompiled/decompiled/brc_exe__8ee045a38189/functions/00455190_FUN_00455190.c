
/* ==== FUN_00455190 @ 00455190 ==== 
 * signature: undefined __thiscall FUN_00455190(void * this, undefined4 * param_1, int param_2, int param_3, uint * param_4)
 * body: 00455190-0045541b
 */

void __thiscall FUN_00455190(void *this,undefined4 *param_1,int param_2,int param_3,uint *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  if (DAT_0080a3c0 == (int *)0x0) {
    if (DAT_0080a3bc == DAT_0080a3b8) {
      FUN_004558f0();
    }
    piVar7 = DAT_0080a3bc;
    DAT_0080a3bc = DAT_0080a3bc + 6;
  }
  else {
    piVar7 = DAT_0080a3c0;
    DAT_0080a3c0 = (int *)DAT_0080a3c0[3];
  }
  if ((uint *)(piVar7 + 4) != (uint *)0x0) {
    piVar7[4] = *param_4;
    piVar7[5] = param_4[1];
  }
  if (((param_3 == *(int *)this) || (param_2 != DAT_0080a3c4)) ||
     (*param_4 < *(uint *)(param_3 + 0x10))) {
    *(int **)(param_3 + 8) = piVar7;
    iVar4 = *(int *)this;
    if (param_3 == iVar4) {
      *(int **)(iVar4 + 4) = piVar7;
      *(int **)(*(int *)this + 0xc) = piVar7;
    }
    else if (param_3 == *(int *)(iVar4 + 8)) {
      *(int **)(iVar4 + 8) = piVar7;
    }
  }
  else {
    *(int **)(param_3 + 0xc) = piVar7;
    if (param_3 == *(int *)(*(int *)this + 0xc)) {
      *(int **)(*(int *)this + 0xc) = piVar7;
    }
  }
  piVar7[1] = param_3;
  piVar7[2] = DAT_0080a3c4;
  piVar7[3] = DAT_0080a3c4;
  *piVar7 = 0;
  piVar3 = piVar7;
  if (piVar7 != *(int **)(*(int *)this + 4)) {
    do {
      piVar1 = (int *)piVar3[1];
      if (*piVar1 != 0) break;
      piVar5 = *(int **)(piVar1[1] + 8);
      if (piVar1 == piVar5) {
        piVar5 = *(int **)(piVar1[1] + 0xc);
        if (*piVar5 != 0) {
          if (piVar3 == (int *)piVar1[3]) {
            iVar4 = piVar1[3];
            piVar1[3] = *(int *)(iVar4 + 8);
            if (*(int *)(iVar4 + 8) != DAT_0080a3c4) {
              *(int **)(*(int *)(iVar4 + 8) + 4) = piVar1;
            }
            *(int *)(iVar4 + 4) = piVar1[1];
            if (piVar1 == *(int **)(*(int *)this + 4)) {
              *(int *)(*(int *)this + 4) = iVar4;
            }
            else {
              iVar6 = piVar1[1];
              if (piVar1 == *(int **)(iVar6 + 8)) {
                *(int *)(iVar6 + 8) = iVar4;
              }
              else {
                *(int *)(iVar6 + 0xc) = iVar4;
              }
            }
            *(int **)(iVar4 + 8) = piVar1;
            piVar1[1] = iVar4;
            piVar3 = piVar1;
          }
          *(undefined4 *)piVar3[1] = 1;
          **(undefined4 **)(piVar3[1] + 4) = 0;
          iVar4 = *(int *)(piVar3[1] + 4);
          iVar6 = *(int *)(iVar4 + 8);
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar6 + 0xc);
          if (*(int *)(iVar6 + 0xc) != DAT_0080a3c4) {
            *(int *)(*(int *)(iVar6 + 0xc) + 4) = iVar4;
          }
          *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar4 + 4);
          if (iVar4 == *(int *)(*(int *)this + 4)) {
            *(int *)(*(int *)this + 4) = iVar6;
            *(int *)(iVar6 + 0xc) = iVar4;
          }
          else {
            iVar2 = *(int *)(iVar4 + 4);
            if (iVar4 == *(int *)(iVar2 + 0xc)) {
              *(int *)(iVar2 + 0xc) = iVar6;
              *(int *)(iVar6 + 0xc) = iVar4;
            }
            else {
              *(int *)(iVar2 + 8) = iVar6;
              *(int *)(iVar6 + 0xc) = iVar4;
            }
          }
          goto LAB_004553f7;
        }
LAB_00455337:
        *piVar1 = 1;
        *piVar5 = 1;
        **(undefined4 **)(piVar3[1] + 4) = 0;
        piVar3 = *(int **)(piVar3[1] + 4);
      }
      else {
        if (*piVar5 == 0) goto LAB_00455337;
        if (piVar3 == (int *)piVar1[2]) {
          iVar4 = piVar1[2];
          piVar1[2] = *(int *)(iVar4 + 0xc);
          if (*(int *)(iVar4 + 0xc) != DAT_0080a3c4) {
            *(int **)(*(int *)(iVar4 + 0xc) + 4) = piVar1;
          }
          *(int *)(iVar4 + 4) = piVar1[1];
          if (piVar1 == *(int **)(*(int *)this + 4)) {
            *(int *)(*(int *)this + 4) = iVar4;
          }
          else {
            iVar6 = piVar1[1];
            if (piVar1 == *(int **)(iVar6 + 0xc)) {
              *(int *)(iVar6 + 0xc) = iVar4;
            }
            else {
              *(int *)(iVar6 + 8) = iVar4;
            }
          }
          *(int **)(iVar4 + 0xc) = piVar1;
          piVar1[1] = iVar4;
          piVar3 = piVar1;
        }
        *(undefined4 *)piVar3[1] = 1;
        **(undefined4 **)(piVar3[1] + 4) = 0;
        iVar4 = *(int *)(piVar3[1] + 4);
        iVar6 = *(int *)(iVar4 + 0xc);
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar6 + 8);
        if (*(int *)(iVar6 + 8) != DAT_0080a3c4) {
          *(int *)(*(int *)(iVar6 + 8) + 4) = iVar4;
        }
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)this + 4)) {
          *(int *)(*(int *)this + 4) = iVar6;
        }
        else {
          iVar2 = *(int *)(iVar4 + 4);
          if (iVar4 == *(int *)(iVar2 + 8)) {
            *(int *)(iVar2 + 8) = iVar6;
          }
          else {
            *(int *)(iVar2 + 0xc) = iVar6;
          }
        }
        *(int *)(iVar6 + 8) = iVar4;
LAB_004553f7:
        *(int *)(iVar4 + 4) = iVar6;
      }
    } while (piVar3 != *(int **)(*(int *)this + 4));
  }
  **(undefined4 **)(*(int *)this + 4) = 1;
  *param_1 = piVar7;
  return;
}


