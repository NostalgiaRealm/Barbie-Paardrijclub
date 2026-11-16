
/* ==== FUN_beb05b80 @ beb05b80 ==== 
 * signature: undefined4 __stdcall FUN_beb05b80(void)
 * body: beb05b80-beb05bc8
 */

undefined4 FUN_beb05b80(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),6,&stack0x00000004,8,&local_4,4,&local_8,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}


