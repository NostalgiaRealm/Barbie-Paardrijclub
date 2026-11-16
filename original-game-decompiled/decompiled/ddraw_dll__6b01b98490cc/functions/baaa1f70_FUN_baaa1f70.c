
/* ==== FUN_baaa1f70 @ baaa1f70 ==== 
 * signature: undefined4 * __cdecl FUN_baaa1f70(int param_1, undefined4 * param_2)
 * body: baaa1f70-baaa1ff0
 */

undefined4 * __cdecl FUN_baaa1f70(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 in_stack_0000000c;
  
  pcVar1 = *(code **)(*(int *)(param_1 + 0x170) + 0x2a4);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)param_2,0x8c);
  if (pcVar1 != (code *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x430);
    param_2[1] = in_stack_0000000c;
    param_2[2] = 0x80004005;
    param_2[4] = 0x7c;
    iVar2 = (*pcVar1)(param_2);
    if ((iVar2 == 1) && (param_2[2] == 0)) {
      if ((param_2[5] & 0xff7def2d) != 0) {
        return (undefined4 *)0x0;
      }
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x200000;
      return param_2 + 4;
    }
  }
  return (undefined4 *)0x0;
}


