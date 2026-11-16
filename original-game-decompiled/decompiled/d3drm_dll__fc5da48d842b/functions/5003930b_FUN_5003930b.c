
/* ==== FUN_5003930b @ 5003930b ==== 
 * signature: bool __thiscall FUN_5003930b(void * this)
 * body: 5003930b-500393a8
 */

bool __thiscall FUN_5003930b(void *this)

{
  undefined4 in_EAX;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  undefined4 in_stack_00000058;
  int *in_stack_00000060;
  int in_stack_00000068;
  
  puVar3 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar3 = in_EAX;
    puVar3 = puVar3 + 1;
  }
  uStack00000004 = 0xf8ec;
  uStack00000028 = 0x40;
  uStack0000002c = 0x80;
  uStack00000030 = 8;
  uStack00000040 = 0x2000;
  uStack00000008 = 1;
  uStack00000048 = 1;
  uStack00000050 = 1;
  uStack00000044 = 9;
  uStack0000004c = 0x42;
  iVar1 = (**(code **)(*in_stack_00000060 + 0x20))
                    (in_stack_00000060,&stack0x00000000,in_stack_00000068);
  if (iVar1 == 0) {
    uVar2 = FUN_500393b0(in_stack_00000058);
    return (*(uint *)(in_stack_00000068 + 0xb0) & uVar2) != 0;
  }
  return false;
}


