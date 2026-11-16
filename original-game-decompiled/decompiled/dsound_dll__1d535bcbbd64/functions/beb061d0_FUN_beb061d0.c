
/* ==== FUN_beb061d0 @ beb061d0 ==== 
 * signature: undefined4 __stdcall FUN_beb061d0(void)
 * body: beb061d0-beb0621c
 */

undefined4 FUN_beb061d0(void)

{
  int iVar1;
  undefined4 local_8;
  DWORD local_4;
  
  local_4 = 0;
  iVar1 = 0;
  if (*(HANDLE *)(DAT_beb0d000 + 0x30) != (HANDLE)0x0) {
    iVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x1f,(LPVOID)0x0,0,&local_8,4,&local_4,
                            (LPOVERLAPPED)0x0);
  }
  if (iVar1 == 0) {
    local_8 = 0;
  }
  return local_8;
}


