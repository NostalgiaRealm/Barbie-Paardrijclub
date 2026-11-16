
/* ==== FUN_0044c7a0 @ 0044c7a0 ==== 
 * signature: undefined __thiscall FUN_0044c7a0(void * this, int param_1)
 * body: 0044c7a0-0044c852
 */

void __thiscall FUN_0044c7a0(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)((int)this + 0x54);
  iVar4 = 0x10;
  do {
    if (*piVar5 != 0) {
      piVar1 = *(int **)piVar5[-1];
      piVar2 = *(int **)(piVar1[2] + 8);
      if ((*(byte *)(piVar2 + 10) & 3) == 0) {
        *(short *)(piVar2 + 1) = (short)piVar2[1] + -1;
        (**(code **)(*piVar2 + 0x1c))();
      }
      if (param_1 != 0) {
        (**(code **)(*piVar2 + 4))();
        if ((*(byte *)(piVar2 + 10) & 2) != 0) {
          FUN_0044f540((int)piVar2);
          *(int *)piVar1[1] = *piVar1;
          *(int *)(*piVar1 + 4) = piVar1[1];
          *piVar1 = (int)DAT_0080a3a8;
          DAT_0080a3a8 = piVar1;
          *piVar5 = *piVar5 + -1;
        }
      }
    }
    piVar5 = piVar5 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if ((param_1 != 0) &&
     (piVar5 = (int *)**(int **)((int)this + 0x48), piVar5 != *(int **)((int)this + 0x48))) {
    do {
      piVar1 = (int *)*piVar5;
      puVar3 = (undefined4 *)piVar5[2];
      if ((*(short *)(puVar3 + 1) == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
      piVar5 = piVar1;
    } while (piVar1 != (int *)*(int *)((int)this + 0x48));
  }
  return;
}


