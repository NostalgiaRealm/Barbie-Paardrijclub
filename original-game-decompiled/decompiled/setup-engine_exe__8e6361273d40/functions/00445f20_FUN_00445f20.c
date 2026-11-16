
/* ==== FUN_00445f20 @ 00445f20 ==== 
 * signature: undefined __register FUN_00445f20(int param_1, int param_2)
 * body: 00445f20-0044609e
 */

void FUN_00445f20(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  LPCSTR pCVar4;
  FARPROC pFVar5;
  HMODULE hModule;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  uint **ppuVar7;
  undefined **ppuVar8;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined *local_1c;
  uint local_18;
  uint *local_14;
  char *local_10;
  int local_c;
  int local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_1c = (undefined *)0x0;
  local_10 = (char *)0x0;
  local_14 = (uint *)0x0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403518((int *)&local_10,*(int *)(param_2 + 0x18));
  FUN_0040383c((int *)&local_10,1,4);
  ppuVar7 = &local_14;
  iVar1 = FUN_004038e0((char *)(DelphiKnownData_004460af + 9),local_10);
  FUN_004037fc((int)local_10,1,iVar1 - 1,(int *)ppuVar7);
  iVar1 = FUN_004035f8((int)local_14);
  FUN_0040383c((int *)&local_10,1,iVar1 + 1);
  uVar2 = FUN_00430e9c((int)local_14);
  local_18 = 0x7fffffff;
  hModule = (HMODULE)0x0;
  do {
    puVar3 = (uint *)FUN_0043c1c0(local_8,0x445d40,&local_18);
    if (local_18 == 0xffffffff) {
      pCVar4 = FUN_004037bc((undefined *)local_14);
      hModule = LoadLibraryA(pCVar4);
      if (hModule == (HMODULE)0x0) goto LAB_0044607c;
      puVar3 = FUN_00403c8c(0xc,(char *)(DelphiKnownData_00445d21 + 3));
      *puVar3 = uVar2;
      FUN_004034d4((int *)(puVar3 + 1),local_14);
      puVar3[2] = (uint)hModule;
      FUN_0043c198(local_8,FUN_00445d40,puVar3);
    }
    bVar6 = uVar2 == *puVar3;
    if ((bVar6) && (FUN_00403708((uint *)puVar3[1],local_14), bVar6)) {
      hModule = (HMODULE)puVar3[2];
    }
    local_18 = local_18 - 1;
  } while (hModule == (HMODULE)0x0);
  ppuVar8 = &local_1c;
  iVar1 = FUN_004038e0((char *)(DelphiKnownData_004460af + 9),local_10);
  FUN_004037fc((int)local_10,1,iVar1 - 1,(int *)ppuVar8);
  pCVar4 = FUN_004037bc(local_1c);
  pFVar5 = GetProcAddress(hModule,pCVar4);
  *(FARPROC *)(local_c + 8) = pFVar5;
  *(code **)(local_c + 0x14) = FUN_00445d5c;
LAB_0044607c:
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004460a6;
  pcStack_30 = (code *)0x446091;
  FUN_00403484((int *)&local_1c);
  pcStack_30 = (code *)0x44609e;
  FUN_004034a4((int *)&local_14,2);
  return;
}


