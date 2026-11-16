
/* ==== FUN_beb063c0 @ beb063c0 ==== 
 * signature: undefined4 __stdcall FUN_beb063c0(void)
 * body: beb063c0-beb06408
 */

undefined4 FUN_beb063c0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x42,&stack0x00000004,0x18,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004001;
  }
  return local_4;
}


