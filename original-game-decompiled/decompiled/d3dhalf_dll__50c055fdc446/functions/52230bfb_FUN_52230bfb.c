
/* ==== FUN_52230bfb @ 52230bfb ==== 
 * signature: undefined4 __thiscall FUN_52230bfb(void * this)
 * body: 52230bfb-52230cab
 */

undefined4 __thiscall FUN_52230bfb(void *this)

{
  code *pcVar1;
  undefined4 in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack00000004;
  int in_stack_00000040;
  int in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 *in_stack_00000058;
  
  puVar4 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar4 = in_EAX;
    puVar4 = puVar4 + 1;
  }
  uStack00000004 = in_stack_00000054;
  puVar4 = in_stack_00000058;
  puVar5 = (undefined4 *)&stack0x00000008;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(in_stack_00000050 + 0x48) + 0x40) == 0) {
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)(in_stack_00000050 + 0x4c) + 0xc);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(in_stack_00000050,&stack0xfffffffc);
    }
  }
  else {
    uVar2 = D3DHAL_LockDibEngine(in_stack_00000050);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)(in_stack_00000050 + 0x48) + 0x40))(&stack0xfffffffc);
      D3DHAL_UnlockDibEngine(in_stack_00000050);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar2 == 1) && (in_stack_00000040 == 0)) {
    return 0;
  }
  return 0x887602dc;
}


