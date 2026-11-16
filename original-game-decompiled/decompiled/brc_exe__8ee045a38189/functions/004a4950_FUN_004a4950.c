
/* ==== FUN_004a4950 @ 004a4950 ==== 
 * signature: undefined __thiscall FUN_004a4950(void * this, undefined4 param_1)
 * body: 004a4950-004a496f
 */

void __thiscall FUN_004a4950(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x3c);
  if (iVar1 != *(int *)((int)this + 0x40)) {
    do {
      *(undefined4 *)(iVar1 + 0x34) = param_1;
      iVar1 = iVar1 + 0x60;
    } while (iVar1 != *(int *)((int)this + 0x40));
  }
  return;
}


