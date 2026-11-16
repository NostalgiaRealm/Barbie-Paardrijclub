
/* ==== FUN_70031a20 @ 70031a20 ==== 
 * signature: DWORD __cdecl FUN_70031a20(undefined4 * param_1, LPVOID param_2, uint param_3)
 * body: 70031a20-70031ade
 */

DWORD __cdecl FUN_70031a20(undefined4 *param_1,LPVOID param_2,uint param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_14;
  DWORD local_10;
  _COMSTAT local_c;
  
  ClearCommError((HANDLE)*param_1,&local_10,&local_c);
  if (param_3 <= local_c.cbInQue) {
    local_c.cbInQue = param_3;
  }
  if (local_c.cbInQue == 0) {
    return 0;
  }
  local_14 = local_c.cbInQue;
  BVar1 = ReadFile((HANDLE)*param_1,param_2,local_c.cbInQue,&local_14,(LPOVERLAPPED)(param_1 + 4));
  if (BVar1 != 0) {
    return local_14;
  }
  DVar2 = GetLastError();
  if (DVar2 != 0x3e5) {
    return 0;
  }
  DVar2 = WaitForSingleObject((HANDLE)param_1[8],5000);
  if (DVar2 != 0) {
    return 0;
  }
  GetOverlappedResult((HANDLE)*param_1,(LPOVERLAPPED)(param_1 + 4),&local_14,0);
  param_1[6] = param_1[6] + local_14;
  return local_14;
}


