
/* ==== FUN_beb06370 @ beb06370 ==== 
 * signature: undefined4 __stdcall FUN_beb06370(void)
 * body: beb06370-beb063b8
 */

undefined4 FUN_beb06370(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x41,&stack0x00000004,0x1c,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004001;
  }
  return local_4;
}


