
/* ==== FUN_beb05fe0 @ beb05fe0 ==== 
 * signature: undefined4 __stdcall FUN_beb05fe0(void)
 * body: beb05fe0-beb06028
 */

undefined4 FUN_beb05fe0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x14,&stack0x00000004,4,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}


