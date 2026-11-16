
/* ==== FUN_004166f5 @ 004166f5 ==== 
 * signature: undefined __thiscall FUN_004166f5(void * this, int * param_1, int * param_2, int * param_3)
 * body: 004166f5-00416764
 */

void __thiscall FUN_004166f5(void *this,int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0xffffffff) {
    uVar1 = 0;
    if (*(uint *)((int)this + 8) != 0) {
      piVar2 = *(int **)((int)this + 4);
      do {
        piVar5 = (int *)*piVar2;
        if (piVar5 != (int *)0x0) break;
        piVar2 = piVar2 + 1;
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)((int)this + 8));
    }
  }
  iVar4 = *piVar5;
  if (iVar4 == 0) {
    uVar1 = *(uint *)((int)this + 8);
    uVar3 = ((uint)piVar5[1] >> 4) % uVar1 + 1;
    if (uVar3 < uVar1) {
      piVar2 = (int *)(*(int *)((int)this + 4) + uVar3 * 4);
      do {
        iVar4 = *piVar2;
        if (iVar4 != 0) break;
        piVar2 = piVar2 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  *param_1 = iVar4;
  *param_2 = piVar5[1];
  *param_3 = piVar5[2];
  return;
}


