
/* ==== FUN_0045c6f0 @ 0045c6f0 ==== 
 * signature: undefined __thiscall FUN_0045c6f0(void * this, int param_1)
 * body: 0045c6f0-0045c784
 */

void __thiscall FUN_0045c6f0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = (int *)**(int **)((int)this + 4);
  if (piVar6 != *(int **)((int)this + 4)) {
    do {
      iVar1 = piVar6[2];
      piVar2 = (int *)*piVar6;
      if (iVar1 == param_1) {
        piVar5 = (int *)(iVar1 + 4);
        piVar4 = (int *)**(int **)(iVar1 + 4);
        if (piVar4 != *(int **)(iVar1 + 4)) {
          do {
            piVar3 = (int *)*piVar4;
            if ((void *)piVar4[2] == this) {
              *(int **)piVar4[1] = piVar3;
              *(int *)(*piVar4 + 4) = piVar4[1];
              *piVar4 = (int)DAT_0080a464;
              DAT_0080a464 = piVar4;
              piVar5[1] = piVar5[1] + -1;
            }
            piVar5 = (int *)(piVar6[2] + 4);
            piVar4 = piVar3;
          } while (piVar3 != (int *)*piVar5);
        }
        *(int *)piVar6[1] = *piVar6;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *piVar6 = (int)DAT_0080a46c;
        DAT_0080a46c = piVar6;
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + -1;
      }
      piVar6 = piVar2;
    } while (piVar2 != (int *)*(int *)((int)this + 4));
  }
  return;
}


