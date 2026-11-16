
/* ==== FUN_00456c68 @ 00456c68 ==== 
 * signature: bool __register FUN_00456c68(undefined * param_1, longlong * param_2, longlong * param_3)
 * body: 00456c68-00456d02
 */

bool FUN_00456c68(undefined *param_1,longlong *param_2,longlong *param_3)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  LPCSTR lpRootPathName;
  BOOL BVar3;
  bool bVar4;
  DWORD *lpSectorsPerCluster;
  DWORD *lpBytesPerSector;
  uint *lpNumberOfFreeClusters;
  byte *lpProcName;
  uint *lpTotalNumberOfClusters;
  DWORD local_20;
  DWORD local_1c;
  uint local_18;
  uint local_14;
  
  lpProcName = DelphiKnownData_00456d03 + 1;
  hModule = GetModuleHandleA((LPCSTR)(DelphiKnownData_00456d03 + 0x15));
  pFVar1 = GetProcAddress(hModule,(LPCSTR)lpProcName);
  if (pFVar1 == (FARPROC)0x0) {
    lpTotalNumberOfClusters = &local_14;
    lpNumberOfFreeClusters = &local_18;
    lpBytesPerSector = &local_1c;
    lpSectorsPerCluster = &local_20;
    lpRootPathName = FUN_004037bc(param_1);
    BVar3 = GetDiskFreeSpaceA(lpRootPathName,lpSectorsPerCluster,lpBytesPerSector,
                              lpNumberOfFreeClusters,lpTotalNumberOfClusters);
    bVar4 = BVar3 != 0;
    if (bVar4) {
      FUN_00430d28(local_1c * local_20,local_18,param_2);
      FUN_00430d28(local_1c * local_20,local_14,param_3);
    }
  }
  else {
    FUN_004037bc(param_1);
    iVar2 = (*pFVar1)();
    bVar4 = iVar2 != 0;
  }
  return bVar4;
}


