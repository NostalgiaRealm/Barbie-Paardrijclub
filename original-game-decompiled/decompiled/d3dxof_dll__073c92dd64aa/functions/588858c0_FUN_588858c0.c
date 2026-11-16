
/* ==== FUN_588858c0 @ 588858c0 ==== 
 * signature: DWORD __cdecl FUN_588858c0(HANDLE param_1, DWORD param_2, LPCVOID param_3)
 * body: 588858c0-588858e8
 */

DWORD __cdecl FUN_588858c0(HANDLE param_1,DWORD param_2,LPCVOID param_3)

{
  DWORD local_4;
  
  WriteFile(param_1,param_3,param_2,&local_4,(LPOVERLAPPED)0x0);
  return local_4;
}


