
/* ==== FUN_beb05b10 @ beb05b10 ==== 
 * signature: undefined4 __stdcall FUN_beb05b10(void)
 * body: beb05b10-beb05b70
 */

undefined4 FUN_beb05b10(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  if (*(int *)(DAT_beb0d000 + 0x30) == 0) {
    return 0x88780078;
  }
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),4,&stack0x00000004,8,&local_4,4,&local_8,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}


