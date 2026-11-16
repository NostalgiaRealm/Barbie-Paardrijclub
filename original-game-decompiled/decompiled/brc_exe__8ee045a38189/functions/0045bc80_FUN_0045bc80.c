
/* ==== FUN_0045bc80 @ 0045bc80 ==== 
 * signature: undefined __thiscall FUN_0045bc80(void * this, undefined4 * param_1)
 * body: 0045bc80-0045bc9f
 */

void __thiscall FUN_0045bc80(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0045bbf0((int)this);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + 0x78) + -1;
    *(int *)((int)this + 0x78) = iVar1;
    *param_1 = *(undefined4 *)((int)this + iVar1 * 4);
  }
  return;
}


