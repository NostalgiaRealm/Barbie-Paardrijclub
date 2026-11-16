
/* ==== FUN_00461db0 @ 00461db0 ==== 
 * signature: int * __thiscall FUN_00461db0(void * this, int param_1)
 * body: 00461db0-00461dcd
 */

int * __thiscall FUN_00461db0(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x1c);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0x20)) {
      return (int *)0x0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  return piVar1;
}


