
/* ==== FUN_004abc60 @ 004abc60 ==== 
 * signature: undefined __thiscall FUN_004abc60(void * this, int * param_1)
 * body: 004abc60-004ac060
 */

void __thiscall FUN_004abc60(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  piVar1 = (int *)param_1[2];
  piVar2 = (int *)param_1[3];
  piVar6 = param_1 + 3;
  piVar4 = piVar2;
  piVar5 = param_1;
  piVar8 = piVar6;
  if ((piVar1 != DAT_00829498) && (piVar4 = piVar1, piVar2 != DAT_00829498)) {
    for (piVar4 = (int *)piVar2[2]; piVar4 != DAT_00829498; piVar4 = (int *)piVar4[2]) {
      piVar2 = piVar4;
    }
    piVar4 = (int *)piVar2[3];
    piVar5 = piVar2;
    piVar8 = piVar2 + 3;
  }
  if (piVar5 == param_1) {
    piVar4[1] = piVar5[1];
    if (*(int **)(*(int *)this + 4) == param_1) {
      *(int **)(*(int *)this + 4) = piVar4;
    }
    else {
      iVar7 = param_1[1];
      if (*(int **)(iVar7 + 8) == param_1) {
        *(int **)(iVar7 + 8) = piVar4;
      }
      else {
        *(int **)(iVar7 + 0xc) = piVar4;
      }
    }
    iVar7 = *(int *)this;
    if (*(int **)(iVar7 + 8) == param_1) {
      if ((int *)*piVar6 == DAT_00829498) {
        *(int *)(iVar7 + 8) = param_1[1];
      }
      else {
        piVar1 = (int *)piVar4[2];
        piVar6 = piVar4;
        while (piVar2 = piVar1, piVar2 != DAT_00829498) {
          piVar6 = piVar2;
          piVar1 = (int *)piVar2[2];
        }
        *(int **)(iVar7 + 8) = piVar6;
      }
    }
    iVar7 = *(int *)this;
    if (*(int **)(iVar7 + 0xc) == param_1) {
      if ((int *)param_1[2] == DAT_00829498) {
        *(int *)(iVar7 + 0xc) = param_1[1];
      }
      else {
        piVar1 = (int *)piVar4[3];
        piVar6 = piVar4;
        while (piVar2 = piVar1, piVar2 != DAT_00829498) {
          piVar6 = piVar2;
          piVar1 = (int *)piVar2[3];
        }
        *(int **)(iVar7 + 0xc) = piVar6;
      }
    }
  }
  else {
    piVar1[1] = (int)piVar5;
    piVar5[2] = param_1[2];
    if (piVar5 == (int *)*piVar6) {
      piVar4[1] = (int)piVar5;
    }
    else {
      piVar4[1] = piVar5[1];
      *(int **)(piVar5[1] + 8) = piVar4;
      *piVar8 = *piVar6;
      *(int **)(*piVar6 + 4) = piVar5;
    }
    if (*(int **)(*(int *)this + 4) == param_1) {
      *(int **)(*(int *)this + 4) = piVar5;
    }
    else {
      iVar7 = param_1[1];
      if (*(int **)(iVar7 + 8) == param_1) {
        *(int **)(iVar7 + 8) = piVar5;
      }
      else {
        *(int **)(iVar7 + 0xc) = piVar5;
      }
    }
    piVar5[1] = param_1[1];
    iVar7 = *piVar5;
    *piVar5 = *param_1;
    *param_1 = iVar7;
    piVar5 = param_1;
  }
  if (*piVar5 != 0) {
    if (piVar4 != *(int **)(*(int *)this + 4)) {
      do {
        if (*piVar4 != 1) break;
        piVar6 = *(int **)(piVar4[1] + 8);
        if (piVar4 == piVar6) {
          piVar6 = *(int **)(piVar4[1] + 0xc);
          if (*piVar6 == 0) {
            *piVar6 = 1;
            *(undefined4 *)piVar4[1] = 0;
            iVar7 = piVar4[1];
            iVar9 = *(int *)(iVar7 + 0xc);
            *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar9 + 8);
            if (*(int **)(iVar9 + 8) != DAT_00829498) {
              (*(int **)(iVar9 + 8))[1] = iVar7;
            }
            *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar7 + 4);
            if (iVar7 == *(int *)(*(int *)this + 4)) {
              *(int *)(*(int *)this + 4) = iVar9;
            }
            else {
              iVar3 = *(int *)(iVar7 + 4);
              if (iVar7 == *(int *)(iVar3 + 8)) {
                *(int *)(iVar3 + 8) = iVar9;
              }
              else {
                *(int *)(iVar3 + 0xc) = iVar9;
              }
            }
            *(int *)(iVar9 + 8) = iVar7;
            *(int *)(iVar7 + 4) = iVar9;
            piVar6 = *(int **)(piVar4[1] + 0xc);
          }
          if ((*(int *)piVar6[2] != 1) || (*(int *)piVar6[3] != 1)) {
            if (*(int *)piVar6[3] == 1) {
              *(undefined4 *)piVar6[2] = 1;
              iVar7 = piVar6[2];
              *piVar6 = 0;
              piVar6[2] = *(int *)(iVar7 + 0xc);
              if (*(int **)(iVar7 + 0xc) != DAT_00829498) {
                (*(int **)(iVar7 + 0xc))[1] = (int)piVar6;
              }
              *(int *)(iVar7 + 4) = piVar6[1];
              if (piVar6 == *(int **)(*(int *)this + 4)) {
                *(int *)(*(int *)this + 4) = iVar7;
              }
              else {
                iVar9 = piVar6[1];
                if (piVar6 == *(int **)(iVar9 + 0xc)) {
                  *(int *)(iVar9 + 0xc) = iVar7;
                }
                else {
                  *(int *)(iVar9 + 8) = iVar7;
                }
              }
              *(int **)(iVar7 + 0xc) = piVar6;
              piVar6[1] = iVar7;
              piVar6 = *(int **)(piVar4[1] + 0xc);
            }
            *piVar6 = *(int *)piVar4[1];
            *(undefined4 *)piVar4[1] = 1;
            *(undefined4 *)piVar6[3] = 1;
            iVar7 = piVar4[1];
            iVar9 = *(int *)(iVar7 + 0xc);
            *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar9 + 8);
            if (*(int **)(iVar9 + 8) != DAT_00829498) {
              (*(int **)(iVar9 + 8))[1] = iVar7;
            }
            *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar7 + 4);
            if (iVar7 == *(int *)(*(int *)this + 4)) {
              *(int *)(*(int *)this + 4) = iVar9;
              *(int *)(iVar9 + 8) = iVar7;
            }
            else {
              iVar3 = *(int *)(iVar7 + 4);
              if (iVar7 == *(int *)(iVar3 + 8)) {
                *(int *)(iVar3 + 8) = iVar9;
                *(int *)(iVar9 + 8) = iVar7;
              }
              else {
                *(int *)(iVar3 + 0xc) = iVar9;
                *(int *)(iVar9 + 8) = iVar7;
              }
            }
LAB_004ac03b:
            *(int *)(iVar7 + 4) = iVar9;
            break;
          }
        }
        else {
          if (*piVar6 == 0) {
            *piVar6 = 1;
            *(undefined4 *)piVar4[1] = 0;
            iVar7 = piVar4[1];
            iVar9 = *(int *)(iVar7 + 8);
            *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar9 + 0xc);
            if (*(int **)(iVar9 + 0xc) != DAT_00829498) {
              (*(int **)(iVar9 + 0xc))[1] = iVar7;
            }
            *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar7 + 4);
            if (iVar7 == *(int *)(*(int *)this + 4)) {
              *(int *)(*(int *)this + 4) = iVar9;
            }
            else {
              iVar3 = *(int *)(iVar7 + 4);
              if (iVar7 == *(int *)(iVar3 + 0xc)) {
                *(int *)(iVar3 + 0xc) = iVar9;
              }
              else {
                *(int *)(iVar3 + 8) = iVar9;
              }
            }
            *(int *)(iVar9 + 0xc) = iVar7;
            *(int *)(iVar7 + 4) = iVar9;
            piVar6 = *(int **)(piVar4[1] + 8);
          }
          if ((*(int *)piVar6[3] != 1) || (*(int *)piVar6[2] != 1)) {
            if (*(int *)piVar6[2] == 1) {
              *(undefined4 *)piVar6[3] = 1;
              iVar7 = piVar6[3];
              *piVar6 = 0;
              piVar6[3] = *(int *)(iVar7 + 8);
              if (*(int **)(iVar7 + 8) != DAT_00829498) {
                (*(int **)(iVar7 + 8))[1] = (int)piVar6;
              }
              *(int *)(iVar7 + 4) = piVar6[1];
              if (piVar6 == *(int **)(*(int *)this + 4)) {
                *(int *)(*(int *)this + 4) = iVar7;
              }
              else {
                iVar9 = piVar6[1];
                if (piVar6 == *(int **)(iVar9 + 8)) {
                  *(int *)(iVar9 + 8) = iVar7;
                }
                else {
                  *(int *)(iVar9 + 0xc) = iVar7;
                }
              }
              *(int **)(iVar7 + 8) = piVar6;
              piVar6[1] = iVar7;
              piVar6 = *(int **)(piVar4[1] + 8);
            }
            *piVar6 = *(int *)piVar4[1];
            *(undefined4 *)piVar4[1] = 1;
            *(undefined4 *)piVar6[2] = 1;
            iVar7 = piVar4[1];
            iVar9 = *(int *)(iVar7 + 8);
            *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar9 + 0xc);
            if (*(int **)(iVar9 + 0xc) != DAT_00829498) {
              (*(int **)(iVar9 + 0xc))[1] = iVar7;
            }
            *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar7 + 4);
            if (iVar7 == *(int *)(*(int *)this + 4)) {
              *(int *)(*(int *)this + 4) = iVar9;
            }
            else {
              iVar3 = *(int *)(iVar7 + 4);
              if (iVar7 == *(int *)(iVar3 + 0xc)) {
                *(int *)(iVar3 + 0xc) = iVar9;
              }
              else {
                *(int *)(iVar3 + 8) = iVar9;
              }
            }
            *(int *)(iVar9 + 0xc) = iVar7;
            goto LAB_004ac03b;
          }
        }
        *piVar6 = 0;
        piVar4 = (int *)piVar4[1];
      } while (piVar4 != *(int **)(*(int *)this + 4));
    }
    *piVar4 = 1;
  }
  piVar5[3] = (int)DAT_008294a8;
  DAT_008294a8 = piVar5;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


