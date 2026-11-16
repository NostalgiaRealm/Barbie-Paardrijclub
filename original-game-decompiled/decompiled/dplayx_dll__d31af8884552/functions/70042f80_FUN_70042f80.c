
/* ==== FUN_70042f80 @ 70042f80 ==== 
 * signature: undefined4 __cdecl FUN_70042f80(int param_1)
 * body: 70042f80-70043094
 */

undefined4 __cdecl FUN_70042f80(int param_1)

{
  DWORD DVar1;
  DWORD *pDVar2;
  
  DAT_70067d50 = CreateFileMappingA((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,800,
                                    s___DPCPLMAP___70067084);
  if (DAT_70067d50 != (HANDLE)0x0) {
    DVar1 = GetLastError();
    if (DVar1 != 0xb7) goto LAB_7004307d;
  }
  DAT_70067d44 = MapViewOfFile(DAT_70067d50,2,0,0,0);
  if (DAT_70067d44 != (LPVOID)0x0) {
    DAT_70067d54 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,s___DPCPLEVENT___70067074);
    if (DAT_70067d54 != (HANDLE)0x0) {
      DAT_70067d4c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,s___DPCPLACKEVENT___70067060);
      if (DAT_70067d4c != (HANDLE)0x0) {
        DAT_70067d40 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,s___DPCPLMUTEX___70067050);
        if (DAT_70067d40 != (HANDLE)0x0) {
          pDVar2 = (DWORD *)FUN_70057b90(800);
          *(int *)(param_1 + 0x70) = (int)pDVar2;
          if (pDVar2 != (DWORD *)0x0) {
            DVar1 = GetCurrentProcessId();
            *pDVar2 = DVar1;
            GetModuleFileNameA((HMODULE)0x0,(LPSTR)(*(int *)(param_1 + 0x70) + 0x120),0x100);
            DAT_70067d48 = 1;
            return 0;
          }
        }
      }
    }
  }
LAB_7004307d:
  FUN_70042ed0(param_1);
  return 0x80004005;
}


