
/* ==== FUN_70059e80 @ 70059e80 ==== 
 * signature: undefined4 __stdcall FUN_70059e80(void)
 * body: 70059e80-70059ed7
 */

undefined4 FUN_70059e80(void)

{
  undefined4 uVar1;
  int iVar2;
  uchar *puVar3;
  uchar *puVar4;
  undefined1 uVar5;
  uchar *in_stack_00000004;
  uchar local_8 [8];
  
  uVar5 = &stack0x00000000 == (undefined1 *)0x8;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory(local_8,8);
  iVar2 = 8;
  puVar3 = local_8;
  puVar4 = in_stack_00000004;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    uVar5 = *puVar3 == *puVar4;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while ((bool)uVar5);
  if ((bool)uVar5) {
    return 0;
  }
  if (DAT_700676c8 != 0) {
    uVar1 = (**(code **)(DAT_700676cc + 0x24))();
    return uVar1;
  }
  uVar1 = (**(code **)(DAT_700676d0 + 0x24))(in_stack_00000004);
  return uVar1;
}


