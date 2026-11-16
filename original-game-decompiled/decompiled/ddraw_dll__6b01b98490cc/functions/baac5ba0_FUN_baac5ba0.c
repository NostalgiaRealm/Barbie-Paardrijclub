
/* ==== FUN_baac5ba0 @ baac5ba0 ==== 
 * signature: undefined __cdecl FUN_baac5ba0(HANDLE param_1)
 * body: baac5ba0-baac5bca
 */

void __cdecl FUN_baac5ba0(HANDLE param_1)

{
  undefined1 local_8 [4];
  DWORD local_4;
  
  DeviceIoControl(param_1,0x3c,&stack0x00000008,4,local_8,4,&local_4,(LPOVERLAPPED)0x0);
  return;
}


