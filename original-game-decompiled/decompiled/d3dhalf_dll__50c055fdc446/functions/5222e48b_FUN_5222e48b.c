
/* ==== FUN_5222e48b @ 5222e48b ==== 
 * signature: int __thiscall FUN_5222e48b(void * this)
 * body: 5222e48b-5222e544
 */

int __thiscall FUN_5222e48b(void *this)

{
  undefined4 in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  int in_stack_0000001c;
  int in_stack_00000024;
  int in_stack_0000002c;
  
  puVar2 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar2 = in_EAX;
    puVar2 = puVar2 + 1;
  }
  uStack00000004 = *(undefined4 *)(in_stack_0000002c + 4);
  uStack00000008 = *(undefined4 *)(in_stack_00000024 + 0xf0);
  uStack0000000c = *(undefined4 *)(in_stack_0000002c + 0x44);
  uStack00000014 = *(undefined4 *)(in_stack_0000002c + 0x48);
  uStack00000018 = *(undefined4 *)(in_stack_0000002c + 0x4c);
  uStack00000010 = 0;
  (**(code **)(*(int *)(in_stack_00000024 + 0x54) + 0x98a))(*(int *)(in_stack_00000024 + 0x54));
  if (*(int *)(*(int *)(in_stack_00000024 + 0x48) + 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine(in_stack_00000024);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)(in_stack_00000024 + 0x48) + 0x20))(&stack0x00000000);
      D3DHAL_UnlockDibEngine(in_stack_00000024);
    }
  }
  if (uVar1 != 1) {
    return -0x7789fd34;
  }
  *(undefined4 *)(in_stack_00000024 + 0xf0) = uStack00000008;
  if (in_stack_0000001c != 0) {
    return in_stack_0000001c;
  }
  return 0;
}


