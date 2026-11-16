
/* ==== FUN_7004c7c0 @ 7004c7c0 ==== 
 * signature: undefined __cdecl FUN_7004c7c0(LPVOID param_1)
 * body: 7004c7c0-7004c847
 */

void __cdecl FUN_7004c7c0(LPVOID param_1)

{
  UINT UVar1;
  int iVar2;
  HANDLE pvVar3;
  DWORD local_4;
  
  UVar1 = GetProfileIntA(s_DirectPlay_70067694,s_dxcpl_700676a0,0);
  if ((UVar1 == 0) && (iVar2 = FUN_70042f80((int)param_1), iVar2 < 0)) {
    return;
  }
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)((int)param_1 + 0x78) = pvVar3;
  if (pvVar3 != (HANDLE)0x0) {
    pvVar3 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_700431e0,param_1,0,&local_4);
    *(HANDLE *)((int)param_1 + 0x74) = pvVar3;
    if (pvVar3 == (HANDLE)0x0) {
      GetLastError();
      CloseHandle(*(HANDLE *)((int)param_1 + 0x78));
      *(undefined4 *)((int)param_1 + 0x78) = 0;
    }
    return;
  }
  GetLastError();
  return;
}


