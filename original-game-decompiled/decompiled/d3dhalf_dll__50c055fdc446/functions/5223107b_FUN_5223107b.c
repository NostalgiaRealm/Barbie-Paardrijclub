
/* ==== FUN_5223107b @ 5223107b ==== 
 * signature: undefined4 __thiscall FUN_5223107b(void * this)
 * body: 5223107b-52231128
 */

undefined4 __thiscall FUN_5223107b(void *this)

{
  undefined4 in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_stack_00000050;
  undefined4 *in_stack_00000060;
  
  puVar3 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar3 = in_EAX;
    puVar3 = puVar3 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(in_stack_00000060[0x12] + 0x5c) == 0) {
    uVar1 = 0;
    if (*(code **)(in_stack_00000060[0x13] + 0x28) != (code *)0x0) {
      uVar1 = (**(code **)(in_stack_00000060[0x13] + 0x28))(in_stack_00000060,&stack0xfffffffc);
    }
  }
  else {
    uVar1 = D3DHAL_LockDibEngine((int)in_stack_00000060);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(in_stack_00000060[0x12] + 0x5c))(&stack0xfffffffc);
      D3DHAL_UnlockDibEngine((int)in_stack_00000060);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (in_stack_00000050 == 0)) {
    puVar3 = (undefined4 *)register0x00000010;
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *in_stack_00000060 = *puVar3;
      puVar3 = puVar3 + 1;
      in_stack_00000060 = in_stack_00000060 + 1;
    }
    return 0;
  }
  return 0x887602e7;
}


