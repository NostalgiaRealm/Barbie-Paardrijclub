
/* ==== FUN_beaf2b50 @ beaf2b50 ==== 
 * signature: undefined __thiscall FUN_beaf2b50(void * this, int * param_1, int * param_2, int * param_3)
 * body: beaf2b50-beaf2bab
 */

void __thiscall FUN_beaf2b50(void *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 != (int *)0x0) {
    iVar1 = FUN_beaf29b0((int)this);
    *param_3 = iVar1;
  }
  if (*(int *)((int)this + 0x20) == 0) {
    if (param_1 != (int *)0x0) {
      iVar1 = FUN_beaf29b0((int)this);
      *param_1 = iVar1;
    }
    if (param_2 != (int *)0x0) {
      iVar1 = FUN_beaf29b0((int)this);
      *param_2 = iVar1;
      return;
    }
  }
  else {
    (**(code **)(**(int **)((int)this + 0x14) + 0x24))(this,param_1,param_2);
  }
  return;
}


