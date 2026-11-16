
/* ==== FUN_5a00d230 @ 5a00d230 ==== 
 * signature: void * __thiscall FUN_5a00d230(void * this, undefined4 * param_1)
 * body: 5a00d230-5a00d268
 */

void * __thiscall FUN_5a00d230(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_5a00d270(this,1);
  *(undefined4 *)(*(int *)((int)this + 4) + iVar1 * 4) = *param_1;
  return this;
}


