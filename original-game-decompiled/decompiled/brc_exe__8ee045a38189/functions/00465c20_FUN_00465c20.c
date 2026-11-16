
/* ==== FUN_00465c20 @ 00465c20 ==== 
 * signature: undefined __thiscall FUN_00465c20(void * this, int param_1)
 * body: 00465c20-00465c69
 */

void __thiscall FUN_00465c20(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x10);
  if (piVar3 != *(int **)((int)this + 0x14)) {
    while (*piVar3 != param_1) {
      piVar3 = piVar3 + 2;
      if (piVar3 == *(int **)((int)this + 0x14)) {
        return;
      }
    }
    piVar1 = *(int **)((int)this + 0x14);
    piVar2 = piVar3;
    while (piVar2 = piVar2 + 2, piVar2 != piVar1) {
      *piVar3 = *piVar2;
      piVar3[1] = piVar2[1];
      piVar3 = piVar3 + 2;
    }
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -8;
  }
  return;
}


