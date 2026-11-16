
/* ==== FUN_0040bff8 @ 0040bff8 ==== 
 * signature: undefined __register FUN_0040bff8(LPCSTR param_1, int * param_2)
 * body: 0040bff8-0040c122
 */

void FUN_0040bff8(LPCSTR param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  LPCSTR lpFileName;
  undefined4 extraout_EDX;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  DWORD dwDesiredAccess;
  DWORD dwShareMode;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  HANDLE pvVar5;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_18;
  undefined4 *local_14;
  uint local_10;
  char local_9;
  LPCSTR local_8;
  
  local_14 = (undefined4 *)0x0;
  local_18 = 0;
  puStack_28 = (undefined1 *)0x40c016;
  local_8 = param_1;
  FUN_004034a0((int)param_1);
  pcStack_2c = thunk_FUN_00402ddc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_00407504((int)local_8,(int *)&local_14);
  FUN_0040320c((int *)&local_8,(int)local_14);
  local_10 = 0x123456;
  uVar3 = 0x123456;
  bVar4 = false;
  local_9 = '\0';
  do {
    uVar3 = uVar3 + 1;
    if (0x1ffffff < (int)uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == local_10) {
      FUN_00407540(local_8,&local_18);
      FUN_00407fa8(0x40,local_18,(int *)&local_14);
      iVar1 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_14);
      FUN_00402e94(iVar1);
    }
    FUN_0040bf84(uVar3,(int *)&local_14);
    FUN_004033ac(param_2,4);
    uVar2 = FUN_004072d0((LPCSTR)*param_2);
    if ((char)uVar2 == '\0') {
      bVar4 = true;
      uVar2 = FUN_004072bc((LPCSTR)*param_2);
      local_9 = (char)uVar2;
      if (local_9 != '\0') {
        pvVar5 = (HANDLE)0x0;
        dwFlagsAndAttributes = 0x80;
        dwCreationDisposition = 2;
        lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
        dwShareMode = 0;
        dwDesiredAccess = 0xc0000000;
        lpFileName = FUN_004034b0((undefined *)*param_2);
        pvVar5 = ImportThunk_00404a84
                           (lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                            dwCreationDisposition,dwFlagsAndAttributes,pvVar5);
        bVar4 = pvVar5 != (HANDLE)0xffffffff;
        if (bVar4) {
          ImportThunk_00404a74(pvVar5);
        }
      }
    }
  } while (!bVar4);
  *in_FS_OFFSET = uStack_30;
  FUN_00403198(&local_18,2);
  FUN_00403178((int *)&local_8);
  return;
}


