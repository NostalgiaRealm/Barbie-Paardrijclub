
/* ==== FUN_beb05aa0 @ beb05aa0 ==== 
 * signature: undefined4 __stdcall FUN_beb05aa0(void)
 * body: beb05aa0-beb05b00
 */

undefined4 FUN_beb05aa0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  if (*(int *)(DAT_beb0d000 + 0x30) == 0) {
    return 0x88780078;
  }
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),3,&stack0x00000004,0xc,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}


