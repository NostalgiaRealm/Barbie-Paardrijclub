
/* ==== FUN_00467c00 @ 00467c00 ==== 
 * signature: undefined __thiscall FUN_00467c00(void * this, int * param_1, int param_2, int param_3, int * param_4, int param_5)
 * body: 00467c00-00467d83
 */

void __thiscall
FUN_00467c00(void *this,int *param_1,int param_2,int param_3,int *param_4,int param_5)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar4 = (int *)(**(code **)(*(int *)this + 0x7c))();
  if ((piVar4 != (int *)0x0) && (param_4 != (int *)0x0)) {
    if (param_5 == 0) {
      if (param_1 != (int *)0x0) {
        if (((int)(short)piVar4[10] == param_1[2] - *param_1) &&
           ((int)*(short *)((int)piVar4 + 0x2a) == param_1[3] - param_1[1])) {
          iVar3 = *piVar4;
          uVar5 = (**(code **)(*param_4 + 0x28))(param_2,param_3,0);
          (**(code **)(iVar3 + 0x1c))(uVar5);
          return;
        }
        iVar3 = *piVar4;
        uVar5 = (**(code **)(*param_4 + 0x28))(param_1,param_2,param_3,0);
        (**(code **)(iVar3 + 0x20))(uVar5);
        return;
      }
      iVar3 = *piVar4;
      uVar5 = (**(code **)(*param_4 + 0x28))(param_2,param_3,0);
      (**(code **)(iVar3 + 0x1c))(uVar5);
    }
    else {
      if ((int *)piVar4[9] != (int *)0x0) {
        (**(code **)(*(int *)piVar4[9] + 0x40))();
      }
      if ((int *)param_4[9] != (int *)0x0) {
        (**(code **)(*(int *)param_4[9] + 0x40))();
      }
      piVar6 = (int *)**(int **)(param_5 + 4);
      if (piVar6 != *(int **)(param_5 + 4)) {
        pcVar1 = *(code **)(*param_4 + 0x28);
        pcVar2 = *(code **)(*piVar4 + 0x20);
        do {
          iStack_10 = (short)piVar6[2] - param_2;
          iStack_c = *(short *)((int)piVar6 + 10) - param_3;
          iStack_8 = (short)piVar6[3] - param_2;
          iStack_4 = *(short *)((int)piVar6 + 0xe) - param_3;
          uVar5 = (*pcVar1)(&iStack_10,CONCAT22((short)((uint)iStack_8 >> 0x10),(short)piVar6[2]),
                            CONCAT22((short)((uint)iStack_c >> 0x10),
                                     *(undefined2 *)((int)piVar6 + 10)),0);
          (*pcVar2)(uVar5);
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)*(int *)(param_5 + 4));
      }
      if ((int *)piVar4[9] != (int *)0x0) {
        (**(code **)(*(int *)piVar4[9] + 0x44))();
      }
      if ((int *)param_4[9] != (int *)0x0) {
        (**(code **)(*(int *)param_4[9] + 0x44))();
        return;
      }
    }
  }
  return;
}


