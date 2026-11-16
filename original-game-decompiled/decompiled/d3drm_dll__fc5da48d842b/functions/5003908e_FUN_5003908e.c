
/* ==== FUN_5003908e @ 5003908e ==== 
 * signature: int __thiscall FUN_5003908e(void * this)
 * body: 5003908e-5003918b
 */

int __thiscall FUN_5003908e(void *this)

{
  undefined4 in_EAX;
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 uStack00000060;
  undefined4 uStack0000006c;
  int *in_stack_000000dc;
  
  puVar3 = &stack0x0000006c;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar3 = in_EAX;
    puVar3 = puVar3 + 1;
  }
  uStack0000006c = 0x6c;
  (**(code **)(*in_stack_000000dc + 0x30))(in_stack_000000dc,&stack0x0000006c);
  bVar6 = DAT_5004fbc4 == (int *)0x0;
  if (bVar6) {
    puVar3 = (undefined4 *)&stack0xfffffff8;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    uStack00000060 = 0x200;
    iVar1 = (**(code **)(*in_stack_000000dc + 0x18))
                      (in_stack_000000dc,&stack0xfffffff8,&DAT_5004fbc4,0);
  }
  else {
    iVar1 = 0x6c;
    pcVar2 = &stack0x00000064;
    pcVar4 = (char *)&DAT_50051a80;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar6 = *pcVar2 == *pcVar4;
      pcVar2 = pcVar2 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar6);
    if (bVar6) {
      return 0;
    }
    if (DAT_5004fbc4 != (int *)0x0) {
      (**(code **)(*DAT_5004fbc4 + 8))(DAT_5004fbc4);
    }
    DAT_5004fbc4 = (int *)0x0;
    puVar3 = &DAT_50051a80;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    puVar3 = (undefined4 *)&stack0xfffffff8;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    uStack00000060 = 0x200;
    iVar1 = (**(code **)(*in_stack_000000dc + 0x18))
                      (in_stack_000000dc,&stack0xfffffff8,&DAT_5004fbc4,0);
  }
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)&stack0x00000054;
    puVar5 = &DAT_50051a80;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    return 0;
  }
  return iVar1;
}


