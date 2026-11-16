
/* ==== FUN_004a4920 @ 004a4920 ==== 
 * signature: undefined __thiscall FUN_004a4920(void * this, undefined2 param_1)
 * body: 004a4920-004a4941
 */

void __thiscall FUN_004a4920(void *this,undefined2 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x3c);
  if (iVar1 != *(int *)((int)this + 0x40)) {
    do {
      *(undefined2 *)(iVar1 + 0x1e) = param_1;
      iVar1 = iVar1 + 0x60;
    } while (iVar1 != *(int *)((int)this + 0x40));
  }
  return;
}


