
/* ==== FUN_00461e50 @ 00461e50 ==== 
 * signature: int * __thiscall FUN_00461e50(void * this, int param_1)
 * body: 00461e50-00461e77
 */

int * __thiscall FUN_00461e50(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x14);
  piVar2 = (int *)*piVar1;
  if (piVar2 == piVar1) {
    return (int *)0x0;
  }
  do {
    if (piVar2[2] == param_1) {
      return piVar2 + 2;
    }
    piVar2 = (int *)*piVar2;
  } while (piVar2 != piVar1);
  return (int *)0x0;
}


