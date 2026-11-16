
/* ==== FUN_baaa1160 @ baaa1160 ==== 
 * signature: undefined __stdcall FUN_baaa1160(int * param_1, int param_2)
 * body: baaa1160-baaa1169
 */

void FUN_baaa1160(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iStack_14;
  
  if (((param_1 != (int *)0x0) && (param_2 != 0)) &&
     ((*(int *)(param_2 + 0x14) < param_1[1] ||
      (((param_1[3] < *(int *)(param_2 + 0x1c) || (*(int *)(param_2 + 0x10) < *param_1)) ||
       (param_1[2] < *(int *)(param_2 + 0x18))))))) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    iVar3 = param_1[2];
    piVar6 = (int *)(param_2 + 0x20);
    iVar4 = param_1[3];
    iStack_14 = *(int *)(param_2 + 8);
    piVar7 = piVar6;
    if (0 < iStack_14) {
      do {
        iVar5 = *piVar7;
        if (*piVar7 <= iVar1) {
          iVar5 = iVar1;
        }
        *piVar6 = iVar5;
        iVar5 = piVar7[2];
        if (iVar3 <= piVar7[2]) {
          iVar5 = iVar3;
        }
        piVar6[2] = iVar5;
        iVar5 = piVar7[1];
        if (piVar7[1] <= iVar2) {
          iVar5 = iVar2;
        }
        piVar6[1] = iVar5;
        iVar5 = piVar7[3];
        if (iVar4 <= piVar7[3]) {
          iVar5 = iVar4;
        }
        piVar6[3] = iVar5;
        if ((iVar5 == piVar6[1] || iVar5 - piVar6[1] < 0) ||
           (piVar6[2] == *piVar6 || piVar6[2] - *piVar6 < 0)) {
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
        }
        else {
          piVar6 = piVar6 + 4;
        }
        iStack_14 = iStack_14 + -1;
        piVar7 = piVar7 + 4;
      } while (iStack_14 != 0);
    }
  }
  return;
}


