
/* ==== FUN_00495ea0 @ 00495ea0 ==== 
 * signature: undefined __thiscall FUN_00495ea0(void * this, int * param_1)
 * body: 00495ea0-00495f65
 */

void __thiscall FUN_00495ea0(void *this,int *param_1)

{
  int *piVar1;
  code *pcVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  piVar4 = *(int **)*param_1;
  if (piVar4 != (int *)*param_1) {
    do {
      piVar1 = (int *)piVar4[2];
      local_4 = (undefined2)piVar1[0x28];
      local_8 = (undefined2)piVar1[0x26];
      local_6 = (undefined2)piVar1[0x27];
      local_2 = (undefined2)piVar1[0x29];
      (**(code **)(piVar1[0x2e] + 0xc))
                ((int)this + *(short *)((int)this + 0x1a) * 0xc + 0x20,&local_8);
      pcVar2 = *(code **)(*piVar1 + 0x7c);
      iVar5 = (*pcVar2)();
      if (iVar5 != 0) {
        piVar6 = (int *)(*pcVar2)();
        sVar3 = (**(code **)(*piVar6 + 0x30))();
        if (sVar3 != 0) {
          (**(code **)(*(int *)((int)this + *(short *)((int)this + 0x18) * 0xc + 0x20) + 0x10))
                    (piVar1 + 0x2e);
        }
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*param_1);
  }
  return;
}


