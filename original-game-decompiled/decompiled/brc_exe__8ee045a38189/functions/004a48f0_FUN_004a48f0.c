
/* ==== FUN_004a48f0 @ 004a48f0 ==== 
 * signature: undefined __thiscall FUN_004a48f0(void * this, undefined2 param_1)
 * body: 004a48f0-004a4911
 */

void __thiscall FUN_004a48f0(void *this,undefined2 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x3c);
  if (iVar1 != *(int *)((int)this + 0x40)) {
    do {
      *(undefined2 *)(iVar1 + 0x1a) = param_1;
      iVar1 = iVar1 + 0x60;
    } while (iVar1 != *(int *)((int)this + 0x40));
  }
  return;
}


