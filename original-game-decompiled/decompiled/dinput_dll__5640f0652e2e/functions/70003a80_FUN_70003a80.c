
/* ==== FUN_70003a80 @ 70003a80 ==== 
 * signature: int __stdcall FUN_70003a80(int param_1)
 * body: 70003a80-70003ad0
 */

int FUN_70003a80(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uchar *puVar4;
  uchar *puVar5;
  uchar *unaff_retaddr;
  
  iVar1 = (**(code **)(param_1 + 0x28))(param_1,*(undefined4 *)(param_1 + 0x5c));
  if (-1 < iVar1) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(unaff_retaddr,*(uint *)(param_1 + 0x30));
    uVar3 = *(uint *)(param_1 + 0x58);
    puVar4 = (uchar *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x54));
    puVar5 = unaff_retaddr + *(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x54);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined4 *)puVar5 = *(undefined4 *)puVar4;
      puVar4 = puVar4 + 4;
      puVar5 = puVar5 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return iVar1;
}


