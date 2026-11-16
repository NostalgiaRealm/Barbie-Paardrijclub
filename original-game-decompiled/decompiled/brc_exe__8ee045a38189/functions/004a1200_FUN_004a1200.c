
/* ==== FUN_004a1200 @ 004a1200 ==== 
 * signature: undefined4 __thiscall FUN_004a1200(void * this, int * param_1, int param_2)
 * body: 004a1200-004a12f6
 */

undefined4 __thiscall FUN_004a1200(void *this,int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2;
  iVar3 = *(int *)((int)this + 0x14);
  if ((param_1[1] != 3) || (param_2 == 0)) {
    return 0;
  }
  iVar2 = *param_1;
  param_1 = (int *)0x0;
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      iVar2 = (**(code **)(**(int **)(iVar3 + 0x10) + 0x20))
                        (*(int **)(iVar3 + 0x10),&DAT_007f7290,*(undefined4 *)(param_2 + 0x3c),
                         &param_1);
      if (iVar2 == 0) {
        return param_1;
      }
    }
    else if (iVar2 != 2) {
      return 0;
    }
    iVar2 = (**(code **)(**(int **)(iVar3 + 0x10) + 0x20))
                      (*(int **)(iVar3 + 0x10),&DAT_007f7280,*(undefined4 *)(iVar1 + 0x3c),&param_1)
    ;
    if ((iVar2 != 0) &&
       (iVar3 = (**(code **)(**(int **)(iVar3 + 0x10) + 0x20))
                          (*(int **)(iVar3 + 0x10),&DAT_007f72b0,*(undefined4 *)(iVar1 + 0x3c),
                           &param_1), iVar3 != 0)) {
      return 0;
    }
    return param_1;
  }
  iVar2 = (**(code **)(**(int **)(iVar3 + 0x10) + 0x20))
                    (*(int **)(iVar3 + 0x10),&DAT_007f72a0,*(undefined4 *)(param_2 + 0x3c),&param_1)
  ;
  if (iVar2 == 0) {
    return param_1;
  }
  iVar2 = (**(code **)(**(int **)(iVar3 + 0x10) + 0x20))
                    (*(int **)(iVar3 + 0x10),&DAT_007f7280,*(undefined4 *)(iVar1 + 0x3c),&param_1);
  if (iVar2 != 0) {
    iVar3 = (**(code **)(**(int **)(iVar3 + 0x10) + 0x20))
                      (*(int **)(iVar3 + 0x10),&DAT_007f72b0,*(undefined4 *)(iVar1 + 0x3c),&param_1)
    ;
    if (iVar3 != 0) {
      return 0;
    }
    return param_1;
  }
  return param_1;
}


