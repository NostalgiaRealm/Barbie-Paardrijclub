
/* ==== FUN_baaa116a @ baaa116a ==== 
 * signature: undefined __fastcall FUN_baaa116a(undefined4 param_1, int * param_2)
 * body: baaa116a-baaa1242
 */

void __fastcall FUN_baaa116a(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool in_ZF;
  int iStack00000004;
  int in_stack_00000020;
  
  if (((!in_ZF) && (in_stack_00000020 != 0)) &&
     ((*(int *)(in_stack_00000020 + 0x14) < param_2[1] ||
      (((param_2[3] < *(int *)(in_stack_00000020 + 0x1c) ||
        (*(int *)(in_stack_00000020 + 0x10) < *param_2)) ||
       (param_2[2] < *(int *)(in_stack_00000020 + 0x18))))))) {
    iVar1 = *param_2;
    iVar2 = param_2[1];
    iVar3 = param_2[2];
    piVar6 = (int *)(in_stack_00000020 + 0x20);
    iVar4 = param_2[3];
    iStack00000004 = *(int *)(in_stack_00000020 + 8);
    piVar7 = piVar6;
    if (0 < iStack00000004) {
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
          *(int *)(in_stack_00000020 + 8) = *(int *)(in_stack_00000020 + 8) + -1;
        }
        else {
          piVar6 = piVar6 + 4;
        }
        iStack00000004 = iStack00000004 + -1;
        piVar7 = piVar7 + 4;
      } while (iStack00000004 != 0);
    }
  }
  return;
}


