
/* ==== FUN_baac5efb @ baac5efb ==== 
 * signature: undefined4 __thiscall FUN_baac5efb(void * this)
 * body: baac5efb-baac6001
 */

undefined4 __thiscall FUN_baac5efb(void *this)

{
  uint uVar1;
  code *pcVar2;
  undefined4 in_EAX;
  int iVar3;
  undefined4 *puVar4;
  int iStack00000004;
  int *piStack00000008;
  undefined4 uStack0000000c;
  int iStack00000010;
  int iStack00000014;
  int in_stack_00000018;
  int in_stack_00000024;
  int *in_stack_0000002c;
  
  puVar4 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar4 = in_EAX;
    puVar4 = puVar4 + 1;
  }
  iStack00000004 = *in_stack_0000002c;
  uVar1 = in_stack_0000002c[0x16];
  piStack00000008 = in_stack_0000002c;
  if ((uVar1 & 0x40) == 0) {
    if ((uVar1 & 4) == 0) {
      iStack00000010 = in_stack_0000002c[4];
    }
    else {
      iStack00000010 = in_stack_0000002c[0x1a] - in_stack_0000002c[0x18];
    }
  }
  else {
    iStack00000010 = in_stack_0000002c[0x1c];
  }
  if ((uVar1 & 8) != 0) {
    iStack00000010 = iStack00000010 * 2;
  }
  iStack00000014 = in_stack_0000002c[0x20];
  pcVar2 = *(code **)(*(int *)(iStack00000004 + 0x40) + 0x2c8);
  if (pcVar2 != (code *)0x0) {
    uStack0000000c = in_EAX;
    if (pcVar2 == FUN_baac7dd0) {
      iVar3 = FUN_baac7dd0((int)&stack0x00000000);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar3 = (*pcVar2)(&stack0xfffffffc);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar3 != 1) {
      return 0x80004001;
    }
    if (in_stack_00000018 != 0) {
      return 1;
    }
    *(undefined4 *)(in_stack_00000024 + 0x10) = 0x28;
    *(int *)(in_stack_00000024 + 0x14) = iStack00000004;
    *(int **)(in_stack_00000024 + 0x18) = piStack00000008;
    *(undefined4 *)(in_stack_00000024 + 0x70) = uStack0000000c;
    *(int *)(in_stack_00000024 + 0x74) = iStack00000010;
    *(int *)(in_stack_00000024 + 0x78) = iStack00000014;
    return 0;
  }
  return 0x80004001;
}


