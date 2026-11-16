
/* ==== FUN_0044c590 @ 0044c590 ==== 
 * signature: undefined __thiscall FUN_0044c590(void * this, short param_1)
 * body: 0044c590-0044c657
 */

void __thiscall FUN_0044c590(void *this,short param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    piVar4 = (int *)FUN_0044c710(this,iVar5);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x20))();
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  if (param_1 != 0) {
    piVar4 = (int *)**(int **)((int)this + 0x48);
    if (piVar4 != *(int **)((int)this + 0x48)) {
      do {
        piVar1 = (int *)*piVar4;
        if ((undefined4 *)piVar4[2] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)piVar4[2])(1);
        }
        piVar4 = piVar1;
      } while (piVar1 != (int *)*(int *)((int)this + 0x48));
    }
    piVar4 = *(int **)((int)this + 0x48);
    piVar1 = (int *)*piVar4;
    while (piVar1 != piVar4) {
      piVar2 = (int *)*piVar1;
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = (int)DAT_0080a390;
      DAT_0080a390 = piVar1;
      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + -1;
      piVar1 = piVar2;
    }
    piVar4 = (int *)((int)this + 0x50);
    iVar5 = 0x10;
    do {
      piVar1 = (int *)*piVar4;
      piVar2 = (int *)*piVar1;
      while (piVar2 != piVar1) {
        piVar3 = (int *)*piVar2;
        *(int *)piVar2[1] = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = (int)DAT_0080a3a8;
        DAT_0080a3a8 = piVar2;
        piVar4[1] = piVar4[1] + -1;
        piVar2 = piVar3;
      }
      piVar4 = piVar4 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}


