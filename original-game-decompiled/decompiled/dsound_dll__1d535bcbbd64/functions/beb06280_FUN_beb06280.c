
/* ==== FUN_beb06280 @ beb06280 ==== 
 * signature: undefined4 __stdcall FUN_beb06280(void)
 * body: beb06280-beb062c4
 */

undefined4 FUN_beb06280(void)

{
  BOOL BVar1;
  undefined4 local_8;
  DWORD local_4;
  
  local_4 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x21,(LPVOID)0x0,0,&local_8,4,&local_4,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    local_8 = 0;
  }
  return local_8;
}


