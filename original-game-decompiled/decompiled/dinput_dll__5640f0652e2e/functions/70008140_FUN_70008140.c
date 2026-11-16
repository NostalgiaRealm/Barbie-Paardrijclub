
/* ==== FUN_70008140 @ 70008140 ==== 
 * signature: uint __stdcall FUN_70008140(HANDLE param_1, LPHANDLE param_2)
 * body: 70008140-70008190
 */

uint FUN_70008140(HANDLE param_1,LPHANDLE param_2)

{
  HANDLE hSourceProcessHandle;
  BOOL BVar1;
  DWORD DVar2;
  
  if (param_1 == (HANDLE)0x0) {
    *param_2 = (HANDLE)0x0;
    return 0;
  }
  hSourceProcessHandle = GetCurrentProcess();
  BVar1 = DuplicateHandle(hSourceProcessHandle,param_1,hSourceProcessHandle,param_2,2,0,0);
  if (BVar1 != 0) {
    return 0;
  }
  DVar2 = GetLastError();
  return DVar2 & 0xffff | 0x80070000;
}


