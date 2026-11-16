
/* ==== FUN_70031ba0 @ 70031ba0 ==== 
 * signature: uint __stdcall FUN_70031ba0(void)
 * body: 70031ba0-70031c00
 */

uint FUN_70031ba0(void)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined4 *in_stack_00000004;
  DWORD *in_stack_00000008;
  _DCB local_1c;
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)&local_1c,0x1c);
  local_1c.DCBlength = 0x1c;
  BVar1 = GetCommState((HANDLE)*in_stack_00000004,&local_1c);
  if (BVar1 != 0) {
    *in_stack_00000008 = local_1c.BaudRate;
    return 0;
  }
  DVar2 = GetLastError();
  if (DVar2 != 0) {
    return DVar2 & 0xffff | 0x80070000;
  }
  return 0;
}


