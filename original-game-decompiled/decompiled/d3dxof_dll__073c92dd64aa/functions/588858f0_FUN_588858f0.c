
/* ==== FUN_588858f0 @ 588858f0 ==== 
 * signature: undefined4 __cdecl FUN_588858f0(HANDLE param_1, uint param_2)
 * body: 588858f0-58885943
 */

undefined4 __cdecl FUN_588858f0(HANDLE param_1,uint param_2)

{
  uint local_8;
  DWORD local_4;
  
  local_8 = param_2 & 0xff;
  WriteFile(param_1,&local_8,1,&local_4,(LPOVERLAPPED)0x0);
  local_8 = (int)param_2 >> 8;
  WriteFile(param_1,&local_8,1,&local_4,(LPOVERLAPPED)0x0);
  return 2;
}


