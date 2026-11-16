
/* ==== FUN_004110e0 @ 004110e0 ==== 
 * signature: undefined __thiscall FUN_004110e0(void * this, char * param_1)
 * body: 004110e0-0041110e
 */

void __thiscall FUN_004110e0(void *this,char *param_1)

{
  int iVar1;
  
  FUN_0041db80(this,param_1);
  iVar1 = __strcmpi(param_1,s_credits_00801764);
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0xcc))();
  }
  return;
}


