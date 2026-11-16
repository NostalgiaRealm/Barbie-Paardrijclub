
/* ==== FUN_beb05830 @ beb05830 ==== 
 * signature: int __stdcall FUN_beb05830(void)
 * body: beb05830-beb05883
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_beb05830(void)

{
  BOOL BVar1;
  int local_8 [2];
  
  local_8[1] = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x17,&stack0x00000004,8,local_8,4,
                          (LPDWORD)(local_8 + 1),(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  if (local_8[0] != 0) {
    _DAT_beb0d5e0 = _DAT_beb0d5e0 + 1;
  }
  return local_8[0];
}


