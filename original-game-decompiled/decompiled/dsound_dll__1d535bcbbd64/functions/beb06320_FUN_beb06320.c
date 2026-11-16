
/* ==== FUN_beb06320 @ beb06320 ==== 
 * signature: undefined4 __stdcall FUN_beb06320(void)
 * body: beb06320-beb06365
 */

undefined4 FUN_beb06320(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x40,&stack0x00000004,4,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  return local_4;
}


