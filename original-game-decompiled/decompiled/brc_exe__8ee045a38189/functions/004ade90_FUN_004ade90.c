
/* ==== FUN_004ade90 @ 004ade90 ==== 
 * signature: undefined __thiscall FUN_004ade90(void * this, int param_1)
 * body: 004ade90-004adf01
 */

void __thiscall FUN_004ade90(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  (**(code **)(*(int *)this + 0xc))();
  if (param_1 == 0) {
    piVar2 = *(int **)((int)this + 0x10);
    piVar3 = (int *)*piVar2;
    if ((int *)*piVar2 != piVar2) {
      do {
        piVar1 = (int *)*piVar3;
        FUN_004ae0d0((void *)((int)this + 0x10),piVar3);
        piVar3 = piVar1;
      } while (piVar1 != piVar2);
      return;
    }
  }
  else {
    piVar2 = (int *)**(int **)((int)this + 0x10);
    if (piVar2 != *(int **)((int)this + 0x10)) {
      do {
        piVar3 = (int *)*piVar2;
        if (piVar2[2] == param_1) {
          *(int **)piVar2[1] = piVar3;
          *(int *)(*piVar2 + 4) = piVar2[1];
          *piVar2 = (int)DAT_008614dc;
          DAT_008614dc = piVar2;
          *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
        }
        piVar2 = piVar3;
      } while (piVar3 != (int *)*(int *)((int)this + 0x10));
    }
  }
  return;
}


