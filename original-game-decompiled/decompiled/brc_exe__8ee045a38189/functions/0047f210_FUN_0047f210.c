
/* ==== FUN_0047f210 @ 0047f210 ==== 
 * signature: undefined4 __thiscall FUN_0047f210(void * this, int * param_1)
 * body: 0047f210-0047f24b
 */

undefined4 __thiscall FUN_0047f210(void *this,int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  param_1[1] = *(int *)param_1[1];
  piVar1 = (int *)FUN_00461640(*param_1);
  if (param_1[1] == *piVar1) {
    return 0;
  }
  uVar2 = (**(code **)(*(int *)this + 0x4c))(*(undefined4 *)*param_1,param_1[1] + 8);
  return uVar2;
}


