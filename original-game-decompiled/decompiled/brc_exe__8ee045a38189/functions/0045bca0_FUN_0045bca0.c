
/* ==== FUN_0045bca0 @ 0045bca0 ==== 
 * signature: undefined __thiscall FUN_0045bca0(void * this, undefined2 * param_1)
 * body: 0045bca0-0045bcc1
 */

void __thiscall FUN_0045bca0(void *this,undefined2 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0045bbf0((int)this);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + 0x78) + -1;
    *(int *)((int)this + 0x78) = iVar1;
    *param_1 = *(undefined2 *)((int)this + iVar1 * 4);
  }
  return;
}


