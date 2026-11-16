
/* ==== FUN_baac5cdb @ baac5cdb ==== 
 * signature: undefined4 __thiscall FUN_baac5cdb(void * this)
 * body: baac5cdb-baac5ee0
 */

undefined4 __thiscall FUN_baac5cdb(void *this)

{
  code *pcVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack00000004;
  int *piStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  int iStack0000001c;
  int iStack00000020;
  int iStack00000024;
  int iStack00000028;
  int in_stack_0000002c;
  int in_stack_00000038;
  int *in_stack_00000040;
  
  puVar3 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar3 = in_EAX;
    puVar3 = puVar3 + 1;
  }
  uStack00000004 = *(undefined4 *)(*in_stack_00000040 + 8);
  piStack00000008 = in_stack_00000040;
  uStack0000000c = 0;
  uStack00000010 = *(undefined4 *)(in_stack_00000040[1] + 0x14);
  uStack00000014 = *(undefined4 *)(in_stack_00000040[1] + 0x18);
  uStack00000018 = 0;
  if ((in_stack_00000040[8] & 0x80U) == 0) {
    iStack00000028 = 0;
    iStack0000001c = 0;
    iStack00000020 = 0;
    iStack00000024 = 0;
  }
  else {
    iStack0000001c = in_stack_00000040[0x1e] - in_stack_00000040[0x1c];
    iStack00000020 = in_stack_00000040[0x1f] - in_stack_00000040[0x1d];
    iStack00000024 = in_stack_00000040[0x22] - in_stack_00000040[0x20];
    iStack00000028 = in_stack_00000040[0x23] - in_stack_00000040[0x21];
  }
  pcVar1 = *(code **)(*(int *)(*(int *)(*in_stack_00000040 + 8) + 0x40) + 0x2c4);
  if (pcVar1 != (code *)0x0) {
    if (pcVar1 == FUN_baac7dc0) {
      iVar2 = FUN_baac7dc0((int)&stack0x00000000);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar2 = (*pcVar1)(&stack0xfffffffc);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar2 != 1) {
      return 0x80004001;
    }
    if (in_stack_0000002c != 0) {
      return 1;
    }
    iVar2 = in_stack_00000040[8];
    *(undefined4 *)(in_stack_00000038 + 8) = 0x3c;
    *(int *)(in_stack_00000038 + 4) = iVar2;
    *(undefined4 *)(in_stack_00000038 + 0xc) = uStack00000004;
    *(uint *)(in_stack_00000038 + 0x10) = (uint)*(ushort *)(in_stack_00000040[1] + 0x1e);
    *(uint *)(in_stack_00000038 + 0x14) = (uint)*(ushort *)(in_stack_00000040[1] + 0x1c);
    *(int **)(in_stack_00000038 + 0x18) = piStack00000008;
    *(undefined4 *)(in_stack_00000038 + 0x1c) = *(undefined4 *)(*in_stack_00000040 + 0x24);
    *(undefined4 *)(in_stack_00000038 + 0x20) = uStack0000000c;
    *(undefined4 *)(in_stack_00000038 + 0x24) = uStack00000010;
    *(undefined4 *)(in_stack_00000038 + 0x28) = uStack00000014;
    *(undefined4 *)(in_stack_00000038 + 0x2c) = uStack00000018;
    *(int *)(in_stack_00000038 + 0x30) = iStack0000001c;
    *(int *)(in_stack_00000038 + 0x5c) = iStack00000020;
    *(int *)(in_stack_00000038 + 0x60) = iStack00000024;
    *(int *)(in_stack_00000038 + 100) = iStack00000028;
    if (*(int *)(*in_stack_00000040 + 0x2c) == 0) {
      *(undefined4 *)(in_stack_00000038 + 0x34) = 0xffffffff;
    }
    else {
      *(undefined4 *)(in_stack_00000038 + 0x34) =
           *(undefined4 *)(*(int *)(*in_stack_00000040 + 0x2c) + 0x1c);
    }
    iVar2 = *(int *)(in_stack_00000040[1] + -4);
    *(undefined4 *)(in_stack_00000038 + 0x38) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(in_stack_00000038 + 0x3c) = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(in_stack_00000038 + 0x40) = *(undefined4 *)(iVar2 + 0xc);
    if ((in_stack_00000040[7] & 0x2000U) == 0) {
      iVar2 = *(int *)(in_stack_00000040[1] + 0x10) + 0x3b8;
    }
    else {
      iVar2 = in_stack_00000040[1] + 0x28;
    }
    if (iVar2 != 0) {
      *(undefined4 *)(in_stack_00000038 + 0x44) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(in_stack_00000038 + 0x48) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(in_stack_00000038 + 0x4c) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(in_stack_00000038 + 0x50) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(in_stack_00000038 + 0x54) = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(in_stack_00000038 + 0x58) = *(undefined4 *)(iVar2 + 0x18);
    }
    return 0;
  }
  return 0x80004001;
}


