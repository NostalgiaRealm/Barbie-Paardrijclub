
/* ==== FUN_baab1480 @ baab1480 ==== 
 * signature: undefined __cdecl FUN_baab1480(undefined4 param_1, int param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: baab1480-baab14df
 */

void __cdecl
FUN_baab1480(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
            int param_6)

{
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)param_6,0x9c);
  *(undefined2 *)(param_6 + 0x24) = 0x9c;
  *(undefined4 *)(param_6 + 0x28) = 0x1c0000;
  if ((param_4 != 0) && (*(short *)(param_2 + 0x12) != 0)) {
    *(undefined4 *)(param_6 + 0x28) = 0x5c0000;
  }
  *(undefined4 *)(param_6 + 0x6c) = *(undefined4 *)param_2;
  *(undefined4 *)(param_6 + 0x70) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_6 + 0x68) = *(undefined4 *)(param_2 + 0xc);
  *(uint *)(param_6 + 0x78) = (uint)*(ushort *)(param_2 + 0x12);
  *param_5 = 0x80000004;
  return;
}


