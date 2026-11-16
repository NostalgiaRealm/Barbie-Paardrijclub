
/* ==== FUN_0045bc50 @ 0045bc50 ==== 
 * signature: undefined __thiscall FUN_0045bc50(void * this, undefined2 param_1)
 * body: 0045bc50-0045bc72
 */

void __thiscall FUN_0045bc50(void *this,undefined2 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0045bbb0((int)this);
  if (iVar1 != 0) {
    *(undefined2 *)((int)this + *(int *)((int)this + 0x78) * 4) = param_1;
    *(int *)((int)this + 0x78) = *(int *)((int)this + 0x78) + 1;
  }
  return;
}


