
/* ==== FUN_70033720 @ 70033720 ==== 
 * signature: LONG __cdecl FUN_70033720(int param_1)
 * body: 70033720-700337a0
 */

LONG __cdecl FUN_70033720(int param_1)

{
  LONG LVar1;
  LPCSTR in_stack_00000008;
  uchar local_70 [16];
  DWORD DStack_60;
  
  if (*(int *)(param_1 + 4) == 0) {
    return -0x7fffffd5;
  }
  if (*(int *)(param_1 + 8) != 0) {
    return -0x7fffffe8;
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory(local_70,0x70);
  local_70[4] = '\x01';
  local_70[5] = '\0';
  local_70[6] = '\0';
  local_70[7] = '\0';
  DStack_60 = 0x10;
  local_70[0] = 'p';
  local_70[1] = '\0';
  local_70[2] = '\0';
  local_70[3] = '\0';
  LVar1 = lineMakeCall(*(HLINE *)(param_1 + 4),(LPHCALL)(param_1 + 8),in_stack_00000008,0,
                       (LPLINECALLPARAMS)local_70);
  if (-1 < LVar1) {
    *(LONG *)(param_1 + 0x24) = LVar1;
    LVar1 = 0;
  }
  return LVar1;
}


