
/* ==== FUN_700024cb @ 700024cb ==== 
 * signature: undefined __thiscall FUN_700024cb(void * this)
 * body: 700024cb-7000251a
 */

void __thiscall FUN_700024cb(void *this)

{
  undefined4 in_EAX;
  int iVar1;
  uint unaff_EBX;
  undefined4 *puVar2;
  int in_stack_0000001c;
  
  puVar2 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar2 = in_EAX;
    puVar2 = puVar2 + 1;
  }
  iVar1 = (**(code **)(**(int **)(in_stack_0000001c + 0x10) + 0x1c))
                    (*(int **)(in_stack_0000001c + 0x10),&stack0x00000000);
  if (-1 < iVar1) {
    if ((unaff_EBX & 2) != 0) {
      *(undefined4 *)(in_stack_0000001c + 0x74) = 2;
      return;
    }
    *(undefined4 *)(in_stack_0000001c + 0x74) = 0;
  }
  return;
}


