
/* ==== FUN_0045dd00 @ 0045dd00 ==== 
 * signature: int __thiscall FUN_0045dd00(void * this, int param_1)
 * body: 0045dd00-0045dd48
 */

int __thiscall FUN_0045dd00(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)**(int **)((int)this + 4);
  if (piVar2 == *(int **)((int)this + 4)) {
    iVar1 = 0;
  }
  else {
    while( true ) {
      if (*(int *)(piVar2[2] + 0x68) == param_1) {
        return piVar2[2];
      }
      iVar1 = (**(code **)(*(int *)(piVar2[2] + 0x10) + 4))(param_1);
      if (iVar1 != 0) break;
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)*(int *)((int)this + 4)) {
        return 0;
      }
    }
  }
  return iVar1;
}


