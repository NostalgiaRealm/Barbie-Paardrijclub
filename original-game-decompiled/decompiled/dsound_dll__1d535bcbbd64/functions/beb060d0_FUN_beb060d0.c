
/* ==== FUN_beb060d0 @ beb060d0 ==== 
 * signature: undefined4 __cdecl FUN_beb060d0(HANDLE param_1)
 * body: beb060d0-beb06118
 */

undefined4 __cdecl FUN_beb060d0(HANDLE param_1)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  BVar1 = DeviceIoControl(param_1,1,(LPVOID)0x0,0,&local_4,4,&local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  if (local_8 != 4) {
    return 0x80004005;
  }
  return local_4;
}


