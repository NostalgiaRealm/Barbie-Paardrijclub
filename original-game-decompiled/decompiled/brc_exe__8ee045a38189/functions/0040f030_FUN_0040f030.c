
/* ==== FUN_0040f030 @ 0040f030 ==== 
 * signature: undefined __thiscall FUN_0040f030(void * this, undefined4 param_1)
 * body: 0040f030-0040f058
 */

void __thiscall FUN_0040f030(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xac);
  if ((*(int *)(iVar1 + 0x5c) == 0) && (*(int *)(iVar1 + 0x48) == 0)) {
    (**(code **)(*(int *)(iVar1 + 0xc4) + 4))(param_1,1);
  }
  return;
}


