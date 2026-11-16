
/* ==== FUN_beaf9b40 @ beaf9b40 ==== 
 * signature: undefined __stdcall FUN_beaf9b40(void)
 * body: beaf9b40-beaf9c31
 */

void FUN_beaf9b40(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  uint local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)&local_4c,0x4c);
  iVar1 = FUN_beb05c20();
  if (iVar1 == 0) {
    *(uint *)(in_stack_00000004 + 4) = local_4c & 0xf1f;
    *(undefined4 *)(in_stack_00000004 + 8) = uStack_48;
    *(undefined4 *)(in_stack_00000004 + 0xc) = uStack_44;
    *(undefined4 *)(in_stack_00000004 + 0x10) = uStack_40;
    *(undefined4 *)(in_stack_00000004 + 0x14) = uStack_3c;
    *(undefined4 *)(in_stack_00000004 + 0x18) = uStack_38;
    *(undefined4 *)(in_stack_00000004 + 0x1c) = uStack_34;
    *(undefined4 *)(in_stack_00000004 + 0x20) = uStack_30;
    *(undefined4 *)(in_stack_00000004 + 0x24) = uStack_2c;
    *(undefined4 *)(in_stack_00000004 + 0x28) = uStack_28;
    *(undefined4 *)(in_stack_00000004 + 0x2c) = uStack_24;
    *(undefined4 *)(in_stack_00000004 + 0x30) = uStack_20;
    *(undefined4 *)(in_stack_00000004 + 0x34) = uStack_1c;
    *(undefined4 *)(in_stack_00000004 + 0x38) = uStack_18;
    *(undefined4 *)(in_stack_00000004 + 0x3c) = uStack_14;
    *(undefined4 *)(in_stack_00000004 + 0x40) = uStack_10;
    *(undefined4 *)(in_stack_00000004 + 0x44) = uStack_c;
    *(undefined4 *)(in_stack_00000004 + 0x48) = uStack_8;
    *(undefined4 *)(in_stack_00000004 + 0x4c) = uStack_4;
    if ((*(int *)(in_stack_00000008 + 0x20) == 1) || (*(int *)(in_stack_00000008 + 0x20) == 2)) {
      uVar2 = VidMemAmountFree(*(undefined4 *)(in_stack_00000008 + 0x24));
      *(undefined4 *)(in_stack_00000004 + 0x48) = uVar2;
      uVar2 = VidMemLargestFree(*(undefined4 *)(in_stack_00000008 + 0x24));
      *(undefined4 *)(in_stack_00000004 + 0x4c) = uVar2;
    }
    *(undefined4 *)(in_stack_00000004 + 0x50) = 0;
    *(undefined4 *)(in_stack_00000004 + 0x54) = 0;
  }
  return;
}


