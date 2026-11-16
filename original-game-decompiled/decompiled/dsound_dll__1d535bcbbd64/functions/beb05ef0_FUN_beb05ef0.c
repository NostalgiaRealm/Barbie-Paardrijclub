
/* ==== FUN_beb05ef0 @ beb05ef0 ==== 
 * signature: undefined4 __stdcall FUN_beb05ef0(void)
 * body: beb05ef0-beb05f38
 */

undefined4 FUN_beb05ef0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x11,&stack0x00000004,8,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}


