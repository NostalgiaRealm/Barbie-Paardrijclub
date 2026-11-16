
/* ==== FUN_0047b3f0 @ 0047b3f0 ==== 
 * signature: undefined __thiscall FUN_0047b3f0(void * this, int * param_1, int param_2, int param_3, int * param_4, int param_5)
 * body: 0047b3f0-0047b5c0
 */

void __thiscall
FUN_0047b3f0(void *this,int *param_1,int param_2,int param_3,int *param_4,int param_5)

{
  code *pcVar1;
  int *piVar2;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  int local_10;
  int local_c;
  int iStack_8;
  int iStack_4;
  
  if ((param_4 != (int *)0x0) && (*(int *)((int)this + 0xcc) != 0)) {
    if (param_5 == 0) {
      if (param_1 != (int *)0x0) {
        if (((int)*(short *)((int)this + 0xd0) == param_1[2] - *param_1) &&
           ((int)*(short *)((int)this + 0xd2) == param_1[3] - param_1[1])) {
          iStack_24 = param_3;
          iStack_28 = param_2;
          piStack_2c = (int *)0x47b514;
          piStack_2c = (int *)(**(code **)(*param_4 + 0x28))();
          FUN_00401f80(auStack_34,(undefined4 *)((int)this + 0xc4));
          (**(code **)(**(int **)((int)this + 0xcc) + 0x18))();
          return;
        }
        iStack_24 = param_3;
        iStack_28 = param_2;
        piStack_2c = param_1;
        uStack_30 = 0x47b554;
        uStack_30 = (**(code **)(*param_4 + 0x28))();
        FUN_00401f80(&stack0xffffffc8,(undefined4 *)((int)this + 0xc4));
        (**(code **)(**(int **)((int)this + 0xcc) + 0x1c))();
        return;
      }
      iStack_24 = param_3;
      iStack_28 = param_2;
      piStack_2c = (int *)0x47b593;
      piStack_2c = (int *)(**(code **)(*param_4 + 0x28))();
      FUN_00401f80(auStack_34,(undefined4 *)((int)this + 0xc4));
      (**(code **)(**(int **)((int)this + 0xcc) + 0x18))();
    }
    else {
      if ((int *)param_4[9] != (int *)0x0) {
        iStack_24 = 0x47b42b;
        (**(code **)(*(int *)param_4[9] + 0x40))();
      }
      piVar2 = (int *)**(int **)(param_5 + 4);
      if (piVar2 != *(int **)(param_5 + 4)) {
        pcVar1 = *(code **)(*param_4 + 0x28);
        do {
          local_10 = (short)piVar2[2] - param_2;
          local_c = *(short *)((int)piVar2 + 10) - param_3;
          iStack_8 = (short)piVar2[3] - param_2;
          iStack_4 = *(short *)((int)piVar2 + 0xe) - param_3;
          iStack_24 = CONCAT22((short)((uint)local_c >> 0x10),*(undefined2 *)((int)piVar2 + 10));
          iStack_28 = CONCAT22((short)((uint)iStack_8 >> 0x10),(short)piVar2[2]);
          piStack_2c = &local_10;
          uStack_30 = 0x47b488;
          uStack_30 = (*pcVar1)();
          FUN_00401f80(&stack0xffffffc8,(undefined4 *)((int)this + 0xc4));
          (**(code **)(**(int **)((int)this + 0xcc) + 0x1c))();
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)*(int *)(param_5 + 4));
      }
      if ((int *)param_4[9] != (int *)0x0) {
        iStack_24 = 0x47b4c8;
        (**(code **)(*(int *)param_4[9] + 0x44))();
        return;
      }
    }
  }
  return;
}


