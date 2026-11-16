
/* ==== FUN_0040f8c0 @ 0040f8c0 ==== 
 * signature: int * __thiscall FUN_0040f8c0(void * this, int * param_1)
 * body: 0040f8c0-0040f9ae
 */

int * __thiscall FUN_0040f8c0(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  if (this != param_1) {
    piVar1 = *(int **)this;
    puVar2 = (undefined4 *)*param_1;
    piVar5 = (int *)*piVar1;
    puVar6 = (undefined4 *)*puVar2;
    while (piVar5 != piVar1) {
      if (puVar6 == puVar2) goto LAB_0040f8fd;
      puVar3 = (undefined4 *)*puVar6;
      piVar5[2] = puVar6[2];
      piVar5 = (int *)*piVar5;
      puVar6 = puVar3;
    }
    if (puVar6 == puVar2) {
LAB_0040f8fd:
      if (piVar5 != piVar1) {
        do {
          piVar4 = (int *)*piVar5;
          *(int *)piVar5[1] = *piVar5;
          *(int *)(*piVar5 + 4) = piVar5[1];
          *piVar5 = (int)DAT_00809a84;
          DAT_00809a84 = piVar5;
          *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
          piVar5 = piVar4;
        } while (piVar4 != piVar1);
        return this;
      }
    }
    else {
      do {
        puVar3 = (undefined4 *)*puVar6;
        if (DAT_00809a84 == (int *)0x0) {
          piVar5 = DAT_00809a80;
          if (DAT_00809a80 == DAT_00809a7c) {
            FUN_0040f610();
            piVar5 = DAT_00809a80;
          }
          DAT_00809a80 = piVar5 + 3;
        }
        else {
          piVar5 = DAT_00809a84;
          DAT_00809a84 = (int *)*DAT_00809a84;
        }
        if (piVar5 + 2 != (int *)0x0) {
          piVar5[2] = puVar6[2];
        }
        *piVar5 = (int)piVar1;
        piVar5[1] = piVar1[1];
        *(int **)piVar1[1] = piVar5;
        piVar1[1] = (int)piVar5;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
        puVar6 = puVar3;
      } while (puVar3 != puVar2);
    }
  }
  return this;
}


