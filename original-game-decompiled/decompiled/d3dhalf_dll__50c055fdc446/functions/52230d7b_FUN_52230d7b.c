
/* ==== FUN_52230d7b @ 52230d7b ==== 
 * signature: undefined4 __thiscall FUN_52230d7b(void * this)
 * body: 52230d7b-52230e2b
 */

undefined4 __thiscall FUN_52230d7b(void *this)

{
  code *pcVar1;
  undefined4 in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack00000004;
  int in_stack_0000002c;
  int in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 *in_stack_00000044;
  
  puVar4 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar4 = in_EAX;
    puVar4 = puVar4 + 1;
  }
  uStack00000004 = in_stack_00000040;
  puVar4 = in_stack_00000044;
  puVar5 = (undefined4 *)&stack0x00000008;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(in_stack_0000003c + 0x48) + 0x48) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(in_stack_0000003c + 0x4c) + 0x14);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(in_stack_0000003c,&stack0xfffffffc);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(in_stack_0000003c);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(in_stack_0000003c + 0x48) + 0x48))(&stack0xfffffffc);
      D3DHAL_UnlockDibEngine(in_stack_0000003c);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (in_stack_0000002c == 0)) {
    return 0;
  }
  return 0x887602de;
}


