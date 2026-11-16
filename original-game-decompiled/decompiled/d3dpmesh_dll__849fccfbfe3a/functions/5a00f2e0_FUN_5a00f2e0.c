
/* ==== FUN_5a00f2e0 @ 5a00f2e0 ==== 
 * signature: void * __thiscall FUN_5a00f2e0(void * this, undefined2 * param_1)
 * body: 5a00f2e0-5a00f31a
 */

void * __thiscall FUN_5a00f2e0(void *this,undefined2 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_5a00f320(this,1);
  *(undefined2 *)(*(int *)((int)this + 4) + iVar1 * 2) = *param_1;
  return this;
}


