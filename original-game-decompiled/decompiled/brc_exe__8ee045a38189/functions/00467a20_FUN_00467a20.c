
/* ==== FUN_00467a20 @ 00467a20 ==== 
 * signature: undefined __thiscall FUN_00467a20(void * this, int * param_1, int * param_2)
 * body: 00467a20-00467a56
 */

void __thiscall FUN_00467a20(void *this,int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x7c))();
  if (iVar1 != 0) {
    *param_1 = (int)*(short *)(iVar1 + 0x28);
    *param_2 = (int)*(short *)(iVar1 + 0x2a);
    return;
  }
  *param_2 = 0;
  *param_1 = 0;
  return;
}


