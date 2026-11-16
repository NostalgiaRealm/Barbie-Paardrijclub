
/* ==== FUN_beaf35c0 @ beaf35c0 ==== 
 * signature: undefined __fastcall FUN_beaf35c0(int param_1)
 * body: beaf35c0-beaf35ec
 */

void __fastcall FUN_beaf35c0(int param_1)

{
  if ((*(uint *)(param_1 + 0x10) & 1) != 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(*(uchar **)(param_1 + 0xc),*(uint *)(param_1 + 8));
    return;
  }
  RtlFillMemory(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),0x80);
  return;
}


