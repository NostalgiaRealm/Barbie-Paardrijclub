
/* ==== FUN_beb05bd0 @ beb05bd0 ==== 
 * signature: undefined4 __stdcall FUN_beb05bd0(void)
 * body: beb05bd0-beb05c18
 */

undefined4 FUN_beb05bd0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),7,&stack0x00000004,4,&local_4,4,&local_8,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}


