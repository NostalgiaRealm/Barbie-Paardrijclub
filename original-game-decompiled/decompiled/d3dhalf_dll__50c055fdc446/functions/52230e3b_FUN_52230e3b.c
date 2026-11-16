
/* ==== FUN_52230e3b @ 52230e3b ==== 
 * signature: undefined4 __thiscall FUN_52230e3b(void * this)
 * body: 52230e3b-52230eed
 */

undefined4 __thiscall FUN_52230e3b(void *this)

{
  code *pcVar1;
  undefined4 in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_stack_00000050;
  undefined4 *in_stack_0000005c;
  int in_stack_00000060;
  undefined4 *in_stack_00000068;
  
  puVar4 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar4 = in_EAX;
    puVar4 = puVar4 + 1;
  }
  puVar4 = in_stack_00000068;
  puVar5 = (undefined4 *)&stack0x00000008;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(in_stack_00000060 + 0x48) + 0x50) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(in_stack_00000060 + 0x4c) + 0x1c);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(in_stack_00000060,&stack0xfffffffc);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(in_stack_00000060);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(in_stack_00000060 + 0x48) + 0x50))(&stack0xfffffffc);
      D3DHAL_UnlockDibEngine(in_stack_00000060);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (in_stack_00000050 == 0)) {
    *in_stack_0000005c = unaff_EBX;
    return 0;
  }
  return 0x887602e4;
}


