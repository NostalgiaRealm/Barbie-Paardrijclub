
/* ==== FUN_baac5c90 @ baac5c90 ==== 
 * signature: undefined4 __cdecl FUN_baac5c90(HANDLE param_1)
 * body: baac5c90-baac5cc3
 */

undefined4 __cdecl FUN_baac5c90(HANDLE param_1)

{
  BOOL BVar1;
  undefined4 local_8;
  DWORD local_4;
  
  BVar1 = DeviceIoControl(param_1,0x44,(LPVOID)0x0,0,&local_8,4,&local_4,(LPOVERLAPPED)0x0);
  if (BVar1 != 0) {
    return local_8;
  }
  return 0;
}


