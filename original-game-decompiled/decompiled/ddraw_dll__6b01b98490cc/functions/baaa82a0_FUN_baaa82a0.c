
/* ==== FUN_baaa82a0 @ baaa82a0 ==== 
 * signature: undefined __stdcall FUN_baaa82a0(void)
 * body: baaa82a0-baaa82eb
 */

void FUN_baaa82a0(void)

{
  HANDLE hDevice;
  
  hDevice = CreateFileA(s_____MMDEVLDR_VXD_baad93bc,0x40000000,2,(LPSECURITY_ATTRIBUTES)0x0,4,
                        0x800080,(HANDLE)0x0);
  if (hDevice != (HANDLE)0xffffffff) {
    DeviceIoControl(hDevice,6,(LPVOID)0x0,0,&stack0x00000004,4,(LPDWORD)0x0,(LPOVERLAPPED)0x0);
    CloseHandle(hDevice);
  }
  return;
}


