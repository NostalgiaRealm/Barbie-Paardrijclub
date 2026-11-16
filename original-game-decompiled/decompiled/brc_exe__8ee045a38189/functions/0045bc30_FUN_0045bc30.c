
/* ==== FUN_0045bc30 @ 0045bc30 ==== 
 * signature: undefined __thiscall FUN_0045bc30(void * this, undefined4 param_1)
 * body: 0045bc30-0045bc4c
 */

void __thiscall FUN_0045bc30(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0045bbb0((int)this);
  if (iVar1 != 0) {
    *(undefined4 *)((int)this + *(int *)((int)this + 0x78) * 4) = param_1;
    *(int *)((int)this + 0x78) = *(int *)((int)this + 0x78) + 1;
  }
  return;
}


