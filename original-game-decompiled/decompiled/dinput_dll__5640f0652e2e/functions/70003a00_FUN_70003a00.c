
/* ==== FUN_70003a00 @ 70003a00 ==== 
 * signature: int __stdcall FUN_70003a00(int param_1)
 * body: 70003a00-70003a75
 */

int FUN_70003a00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uchar *puVar5;
  uchar *unaff_retaddr;
  
  iVar1 = (**(code **)(param_1 + 0x28))(param_1,*(undefined4 *)(param_1 + 0x5c));
  if (-1 < iVar1) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(unaff_retaddr,*(uint *)(param_1 + 0x30));
    iVar3 = *(int *)(param_1 + 0x44) + -1;
    if (-1 < iVar3) {
      piVar4 = (int *)(*(int *)(param_1 + 0x2c) + iVar3 * 4);
      do {
        if (*piVar4 != -1) {
          iVar2 = *(int *)(param_1 + 0x48) + iVar3 * 0x10;
          puVar5 = (uchar *)(*(int *)(iVar2 + 4) + *(int *)(param_1 + 0x5c));
          if ((*(byte *)(iVar2 + 8) & 0x13) == 0) {
            unaff_retaddr[*piVar4] = *puVar5;
          }
          else {
            *(undefined4 *)(unaff_retaddr + *piVar4) = *(undefined4 *)puVar5;
          }
        }
        piVar4 = piVar4 + -1;
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
    }
  }
  return iVar1;
}


