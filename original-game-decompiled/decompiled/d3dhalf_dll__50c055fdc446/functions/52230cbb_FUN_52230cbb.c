
/* ==== FUN_52230cbb @ 52230cbb ==== 
 * signature: undefined4 __thiscall FUN_52230cbb(void * this)
 * body: 52230cbb-52230d68
 */

undefined4 __thiscall FUN_52230cbb(void *this)

{
  undefined4 in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_stack_00000040;
  undefined4 *in_stack_00000050;
  
  puVar3 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar3 = in_EAX;
    puVar3 = puVar3 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(in_stack_00000050[0x12] + 0x44) == 0) {
    uVar1 = 0;
    if (*(code **)(in_stack_00000050[0x13] + 0x10) != (code *)0x0) {
      uVar1 = (**(code **)(in_stack_00000050[0x13] + 0x10))(in_stack_00000050,&stack0xfffffffc);
    }
  }
  else {
    uVar1 = D3DHAL_LockDibEngine((int)in_stack_00000050);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(in_stack_00000050[0x12] + 0x44))(&stack0xfffffffc);
      D3DHAL_UnlockDibEngine((int)in_stack_00000050);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar1 == 1) && (in_stack_00000040 == 0)) {
    puVar3 = (undefined4 *)register0x00000010;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *in_stack_00000050 = *puVar3;
      puVar3 = puVar3 + 1;
      in_stack_00000050 = in_stack_00000050 + 1;
    }
    return 0;
  }
  return 0x887602dd;
}


