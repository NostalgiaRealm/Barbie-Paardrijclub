
/* ==== FUN_70023230 @ 70023230 ==== 
 * signature: undefined4 __cdecl FUN_70023230(HANDLE param_1)
 * body: 70023230-7002325b
 */

undefined4 __cdecl FUN_70023230(HANDLE param_1)

{
  DWORD DVar1;
  
  if (param_1 == (HANDLE)0x0) {
    return 0;
  }
  DVar1 = WaitForSingleObject(param_1,0xffffffff);
  if (DVar1 != 0) {
    return 0x80004005;
  }
  CloseHandle(param_1);
  return 0;
}


