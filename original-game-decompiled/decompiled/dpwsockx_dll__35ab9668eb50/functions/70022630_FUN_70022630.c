
/* ==== FUN_70022630 @ 70022630 ==== 
 * signature: undefined4 __cdecl FUN_70022630(LPVOID param_1, int param_2)
 * body: 70022630-7002268d
 */

undefined4 __cdecl FUN_70022630(LPVOID param_1,int param_2)

{
  HANDLE pvVar1;
  DWORD local_4;
  
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(param_2 + 0x2c) = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    return 0x80004005;
  }
  pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_700224d0,param_1,0,&local_4);
  if (pvVar1 == (HANDLE)0x0) {
    return 0x80004005;
  }
  *(HANDLE *)(param_2 + 0x14) = pvVar1;
  return 0;
}


