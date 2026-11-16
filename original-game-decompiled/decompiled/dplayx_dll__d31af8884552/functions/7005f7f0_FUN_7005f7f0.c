
/* ==== FUN_7005f7f0 @ 7005f7f0 ==== 
 * signature: undefined __cdecl FUN_7005f7f0(HANDLE param_1, HANDLE param_2)
 * body: 7005f7f0-7005f818
 */

void __cdecl FUN_7005f7f0(HANDLE param_1,HANDLE param_2)

{
  SetEvent(param_2);
  WaitForSingleObject(param_1,0xffffffff);
  CloseHandle(param_1);
  CloseHandle(param_2);
  return;
}


