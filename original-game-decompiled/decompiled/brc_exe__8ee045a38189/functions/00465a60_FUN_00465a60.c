
/* ==== FUN_00465a60 @ 00465a60 ==== 
 * signature: undefined __thiscall FUN_00465a60(void * this, int param_1)
 * body: 00465a60-00465ab9
 */

void __thiscall FUN_00465a60(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 4);
  if (piVar3 != *(int **)((int)this + 8)) {
    while (*piVar3 != param_1) {
      piVar3 = piVar3 + 3;
      if (piVar3 == *(int **)((int)this + 8)) {
        return;
      }
    }
    piVar1 = *(int **)((int)this + 8);
    piVar2 = piVar3;
    while (piVar3 = piVar3 + 3, piVar3 != piVar1) {
      *piVar2 = *piVar3;
      piVar2[1] = piVar3[1];
      piVar2[2] = piVar3[2];
      piVar2 = piVar2 + 3;
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -0xc;
  }
  return;
}


