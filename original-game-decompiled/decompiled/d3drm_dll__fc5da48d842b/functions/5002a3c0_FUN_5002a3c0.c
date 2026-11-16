
/* ==== FUN_5002a3c0 @ 5002a3c0 ==== 
 * signature: uint __cdecl FUN_5002a3c0(int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 * param_7, int * param_8, undefined4 * param_9)
 * body: 5002a3c0-5002a5fa
 */

uint __cdecl
FUN_5002a3c0(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 *param_7,int *param_8,undefined4 *param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *in_stack_00000034;
  int iStack_4c;
  int aiStack_48 [12];
  int aiStack_18 [6];
  
  *param_9 = 0;
  *param_8 = 0;
  if ((param_4 == 0) && (param_5 == 0)) {
    return 0;
  }
  if (*(int *)(param_2 + 100) != 0) {
    FUN_5002a960(param_2);
  }
  iVar3 = *(int *)(param_2 + 8);
  if (param_1[2] <= *(int *)(param_2 + 8)) {
    iVar3 = param_1[2];
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    if (param_1[3] != 0) {
      uVar1 = FUN_5002c140(param_1,param_2,param_3,param_6);
      if (uVar1 != 0) {
        return uVar1;
      }
      *param_9 = 1;
      *param_8 = 1;
      *param_7 = 0;
      goto LAB_5002a552;
    }
    if (*(int *)(param_2 + 0x60) < param_3) {
      param_3 = *(int *)(param_2 + 0x60);
    }
    if (param_3 < param_1[0x1c]) {
      uVar1 = FUN_5002c140(param_1,param_2,param_3,param_6);
      if (uVar1 != 0) {
        return uVar1;
      }
      *param_9 = 1;
      *param_8 = 1;
      *param_7 = 0;
      goto LAB_5002a552;
    }
    uVar1 = FUN_5002c7b0((int)param_1,param_2,param_4,param_5,param_8,param_9);
    param_7 = in_stack_00000034;
    if (uVar1 != 0) {
      return uVar1;
    }
  }
  else {
    uVar1 = FUN_5002b740(param_1,param_2,param_6);
    if (uVar1 != 0) {
      return uVar1;
    }
    *param_8 = 1;
    iVar2 = FUN_5002a600(param_1 + 3,(int *)(param_2 + 0xc));
    if (iVar2 == 0) {
      *param_7 = 0;
      goto LAB_5002a552;
    }
  }
  *param_7 = 1;
LAB_5002a552:
  if ((iStack_4c != 0) && (*param_8 != 0)) {
    uVar1 = FUN_5002a6b0(param_2,aiStack_48);
    if (uVar1 != 0) {
      return uVar1;
    }
    iVar3 = iVar3 + -1;
    if (0 < iVar3) {
      do {
        FUN_5002a8f0(aiStack_48);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = 0;
    if (0 < iStack_4c) {
      do {
        piVar4 = aiStack_48;
        piVar5 = aiStack_18;
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        FUN_5002a8f0(aiStack_18);
        FUN_5002a9e0(aiStack_48,aiStack_18);
        if (iStack_4c - iVar3 != 1) {
          FUN_5002a8f0(aiStack_48);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iStack_4c);
    }
    FUN_5002a870(param_2);
  }
  return 0;
}


