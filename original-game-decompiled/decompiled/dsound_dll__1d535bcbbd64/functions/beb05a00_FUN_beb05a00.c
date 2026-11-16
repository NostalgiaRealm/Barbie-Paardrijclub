
/* ==== FUN_beb05a00 @ beb05a00 ==== 
 * signature: undefined4 __stdcall FUN_beb05a00(void)
 * body: beb05a00-beb05a45
 */

undefined4 FUN_beb05a00(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x15,&stack0x00000004,8,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  return local_4;
}


