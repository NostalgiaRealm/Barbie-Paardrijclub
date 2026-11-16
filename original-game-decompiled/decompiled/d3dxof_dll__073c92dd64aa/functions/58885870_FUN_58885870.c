
/* ==== FUN_58885870 @ 58885870 ==== 
 * signature: DWORD __cdecl FUN_58885870(HANDLE param_1, char * param_2)
 * body: 58885870-588858b4
 */

DWORD __cdecl FUN_58885870(HANDLE param_1,char *param_2)

{
  DWORD nNumberOfBytesToWrite;
  DWORD local_404;
  undefined1 local_400 [1024];
  
  nNumberOfBytesToWrite = FUN_5888c360(local_400,param_2,(undefined4 *)&stack0x0000000c);
  WriteFile(param_1,local_400,nNumberOfBytesToWrite,&local_404,(LPOVERLAPPED)0x0);
  return local_404;
}


