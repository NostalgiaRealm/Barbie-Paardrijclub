
/* ==== FUN_baac5bd0 @ baac5bd0 ==== 
 * signature: bool __stdcall FUN_baac5bd0(void)
 * body: baac5bd0-baac5c86
 */

bool FUN_baac5bd0(void)

{
  int iVar1;
  HANDLE in_stack_00000004;
  _OSVERSIONINFOA local_94;
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)&local_94,0x94);
  local_94.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_94);
  if (local_94.dwPlatformId != 1) {
    return false;
  }
  if ((local_94.dwMajorVersion < 5) &&
     (((local_94.dwMajorVersion != 4 || (local_94.dwMinorVersion < 10)) ||
      ((ushort)local_94.dwBuildNumber < 0x55d)))) {
    if (((local_94.dwMajorVersion == 4) && (local_94.dwMinorVersion == 0)) &&
       (((ushort)local_94.dwBuildNumber == 0x4bc ||
        (((ushort)local_94.dwBuildNumber == 0x4be || ((ushort)local_94.dwBuildNumber == 0x457))))))
    {
      iVar1 = FUN_baac5c90(in_stack_00000004);
      return (bool)('\x01' - (iVar1 == 0));
    }
    return false;
  }
  return true;
}


