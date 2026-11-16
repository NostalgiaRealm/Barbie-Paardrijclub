
/* ==== FUN_0040bff5 @ 0040bff5 ==== 
 * signature: undefined FUN_0040bff5(void)
 * body: 0040bff5-0040bff7
 */

void FUN_0040bff5(LPCSTR param_1,int *param_2)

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
  int iStack_18;
  undefined4 *puStack_14;
  uint uStack_10;
  char cStack_9;
  LPCSTR pCStack_8;
  
  puStack_14 = (undefined4 *)0x0;
  iStack_18 = 0;
  puStack_28 = (undefined1 *)0x40c016;
  pCStack_8 = param_1;
  FUN_004034a0((int)param_1);
  pcStack_2c = thunk_FUN_00402ddc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_00407504((int)pCStack_8,(int *)&puStack_14);
  FUN_0040320c((int *)&pCStack_8,(int)puStack_14);
  uStack_10 = 0x123456;
  uVar3 = 0x123456;
  bVar4 = false;
  cStack_9 = '\0';
  do {
    uVar3 = uVar3 + 1;
    if (0x1ffffff < (int)uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == uStack_10) {
      FUN_00407540(pCStack_8,&iStack_18);
      FUN_00407fa8(0x40,iStack_18,(int *)&puStack_14);
      iVar1 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),puStack_14);
      FUN_00402e94(iVar1);
    }
    FUN_0040bf84(uVar3,(int *)&puStack_14);
    FUN_004033ac(param_2,4);
    uVar2 = FUN_004072d0((LPCSTR)*param_2);
    if ((char)uVar2 == '\0') {
      bVar4 = true;
      uVar2 = FUN_004072bc((LPCSTR)*param_2);
      cStack_9 = (char)uVar2;
      if (cStack_9 != '\0') {
        pvVar5 = (HANDLE)0x0;
        dwFlagsAndAttributes = 0x80;
        dwCreationDisposition = 2;
        lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
        dwShareMode = 0;
        dwDesiredAccess = 0xc0000000;
        lpFileName = FUN_004034b0((undefined *)*param_2);
        pvVar5 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                             dwCreationDisposition,dwFlagsAndAttributes,pvVar5);
        bVar4 = pvVar5 != (HANDLE)0xffffffff;
        if (bVar4) {
          CloseHandle(pvVar5);
        }
      }
    }
  } while (!bVar4);
  *in_FS_OFFSET = uStack_30;
  FUN_00403198(&iStack_18,2);
  FUN_00403178((int *)&pCStack_8);
  return;
}


