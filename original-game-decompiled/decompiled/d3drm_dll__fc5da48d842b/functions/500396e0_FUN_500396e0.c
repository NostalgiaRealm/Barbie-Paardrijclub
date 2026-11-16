
/* ==== FUN_500396e0 @ 500396e0 ==== 
 * signature: undefined4 __stdcall FUN_500396e0(int param_1, short param_2)
 * body: 500396e0-500397e1
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_500396e0(int param_1,short param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  undefined1 uVar7;
  int local_70 [28];
  
  uVar2 = FUN_50013530(local_70,param_1,&PTR_DAT_5004f838);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  if (*(int *)(local_70[0] + 0x48) != 1) {
    return 0;
  }
  if (param_2 != 0) {
    iVar3 = FUN_50039080(*(int **)(local_70[0] + 0x170));
    piVar1 = DAT_5004fbc4;
    if (iVar3 != 0) {
      return 0;
    }
    (**(code **)(*DAT_5004fbc4 + 4))(DAT_5004fbc4);
    piVar5 = local_70;
    uVar7 = 1;
    for (iVar3 = 0x1b; piVar5 = (int *)((int)piVar5 + 4), iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = 0;
    }
    local_70[1] = 0x6c;
    (**(code **)(**(int **)(local_70[0] + 0x170) + 0x30))
              (*(int **)(local_70[0] + 0x170),local_70 + 1);
    iVar3 = 0x6c;
    pcVar4 = (char *)(unaff_ESI + 0x17c);
    pcVar6 = &stack0xffffff8c;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      uVar7 = *pcVar4 == *pcVar6;
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while ((bool)uVar7);
    if (!(bool)uVar7) {
      (**(code **)(*piVar1 + 8))(piVar1);
      return 0;
    }
    if (*(int *)(unaff_ESI + 0x178) != 0) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,*(int *)(unaff_ESI + 0x178));
    }
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return 0;
}


