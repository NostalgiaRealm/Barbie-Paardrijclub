
/* ==== FUN_5003919e @ 5003919e ==== 
 * signature: bool __thiscall FUN_5003919e(void * this)
 * body: 5003919e-50039256
 */

bool __thiscall FUN_5003919e(void *this)

{
  bool bVar1;
  undefined4 in_EAX;
  undefined3 extraout_var;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined1 in_ZF;
  undefined4 uStack00000004;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  int *in_stack_00000060;
  char *in_stack_00000064;
  undefined4 *in_stack_00000068;
  
  puVar5 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar5 = in_EAX;
    puVar5 = puVar5 + 1;
  }
  uStack00000010 = *(undefined4 *)in_stack_00000064;
  uStack00000014 = *(undefined4 *)(in_stack_00000064 + 4);
  uStack00000018 = *(undefined4 *)(in_stack_00000064 + 8);
  uStack0000001c = *(undefined4 *)(in_stack_00000064 + 0xc);
  uStack00000004 = 2;
  iVar2 = 0x10;
  pcVar3 = in_stack_00000064;
  pcVar4 = &DAT_5004b0a0;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    in_ZF = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)in_ZF);
  if (!(bool)in_ZF) {
    iVar2 = (**(code **)(*in_stack_00000060 + 0x20))
                      (in_stack_00000060,&stack0x00000000,in_stack_00000068);
    return iVar2 == 0;
  }
  bVar1 = FUN_50039260();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    puVar5 = in_stack_00000068;
    for (iVar2 = 0x6b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *in_stack_00000068 = 0x1ac;
    in_stack_00000068[1] = *(undefined4 *)in_stack_00000064;
    in_stack_00000068[2] = *(undefined4 *)(in_stack_00000064 + 4);
    in_stack_00000068[3] = *(undefined4 *)(in_stack_00000064 + 8);
    in_stack_00000068[4] = *(undefined4 *)(in_stack_00000064 + 0xc);
    return true;
  }
  return false;
}


