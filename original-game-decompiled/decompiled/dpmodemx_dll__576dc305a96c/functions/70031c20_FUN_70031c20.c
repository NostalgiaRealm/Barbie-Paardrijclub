
/* ==== FUN_70031c20 @ 70031c20 ==== 
 * signature: undefined __stdcall FUN_70031c20(void)
 * body: 70031c20-70031cec
 */

void FUN_70031c20(void)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 *in_stack_00000004;
  DWORD DStack_1c;
  DWORD DStack_18;
  _OVERLAPPED local_14;
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)&local_14,0x14);
  local_14.hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  if (local_14.hEvent != (HANDLE)0x0) {
    BVar2 = SetCommMask((HANDLE)*in_stack_00000004,1);
    if (BVar2 != 0) {
      iVar1 = in_stack_00000004[3];
      while (iVar1 != 0) {
        DStack_1c = 0;
        BVar2 = WaitCommEvent((HANDLE)*in_stack_00000004,&DStack_1c,&local_14);
        if ((BVar2 == 0) && (DVar3 = GetLastError(), DVar3 == 0x3e5)) {
          GetOverlappedResult((HANDLE)*in_stack_00000004,&local_14,&DStack_18,1);
          local_14.u.Pointer = local_14.u.Pointer + DStack_18;
        }
        if (((DStack_1c & 1) != 0) && ((code *)in_stack_00000004[0xe] != (code *)0x0)) {
          (*(code *)in_stack_00000004[0xe])(in_stack_00000004[0xf]);
        }
        iVar1 = in_stack_00000004[3];
      }
    }
    CloseHandle(local_14.hEvent);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


