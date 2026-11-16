
/* ==== FUN_baaa49a0 @ baaa49a0 ==== 
 * signature: bool __stdcall FUN_baaa49a0(void)
 * body: baaa49a0-baaa49fb
 */

bool FUN_baaa49a0(void)

{
  int iVar1;
  uint uVar2;
  uchar local_a8 [168];
  
  uVar2 = 0;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory(local_a8,0xa8);
  do {
    local_a8[0] = 0xa8;
    local_a8[1] = '\0';
    local_a8[2] = '\0';
    local_a8[3] = '\0';
    iVar1 = FUN_baaa1c60(0,uVar2,local_a8,0);
    if (iVar1 == 0) break;
    uVar2 = uVar2 + 1;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(local_a8,0xa8);
  } while (uVar2 < 2);
  return 1 < uVar2;
}


