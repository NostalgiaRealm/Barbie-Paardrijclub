
/* ==== FUN_70008880 @ 70008880 ==== 
 * signature: uint __stdcall FUN_70008880(DWORD param_1, LPVOID param_2, DWORD param_3, LPVOID param_4, DWORD param_5)
 * body: 70008880-700088fe
 */

uint FUN_70008880(DWORD param_1,LPVOID param_2,DWORD param_3,LPVOID param_4,DWORD param_5)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_4;
  
  if (DAT_70010004 == (HANDLE)0xffffffff) {
    return 0x80070077;
  }
  BVar1 = DeviceIoControl(DAT_70010004,param_1,param_2,param_3,param_4,param_5,&local_4,
                          (LPOVERLAPPED)0x0);
  if (BVar1 != 0) {
    return (local_4 == param_5) - 1 & 0x80070077;
  }
  DVar2 = GetLastError();
  return DVar2 & 0xffff | 0x80070000;
}


