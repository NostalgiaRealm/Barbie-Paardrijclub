
/* ==== FUN_baaa5630 @ baaa5630 ==== 
 * signature: undefined4 __cdecl FUN_baaa5630(uint * param_1, LPBYTE param_2, undefined4 * param_3)
 * body: baaa5630-baaa5829
 */

undefined4 __cdecl FUN_baaa5630(uint *param_1,LPBYTE param_2,undefined4 *param_3)

{
  uint uVar1;
  LSTATUS LVar2;
  undefined3 extraout_var;
  int iVar3;
  DWORD dwIndex;
  uint *puVar4;
  char *pcVar5;
  int *piVar6;
  bool bVar7;
  HKEY local_1c8;
  HKEY local_1c4;
  DWORD local_1c0;
  DWORD local_1bc;
  int local_1b8 [4];
  uchar local_1a8 [168];
  byte local_100 [256];
  
  *param_3 = 0;
  *param_2 = '\0';
  uVar1 = *param_1;
  if ((0x67685558 < uVar1) && (bVar7 = uVar1 == 0x67685579, uVar1 < 0x6768557a)) {
    iVar3 = 0xc;
    puVar4 = param_1 + 1;
    pcVar5 = (char *)&DAT_baad81f4;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = (char)*puVar4 == *pcVar5;
      puVar4 = (uint *)((int)puVar4 + 1);
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (bVar7) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory(local_1a8,0xa8);
      local_1a8[0] = 0xa8;
      local_1a8[1] = '\0';
      local_1a8[2] = '\0';
      local_1a8[3] = '\0';
      iVar3 = FUN_baaa1c60(0,*param_1 + 0x9897aaa7,local_1a8,0);
      if (iVar3 == 0) {
        return 0;
      }
      lstrcpyA((LPSTR)param_2,(LPCSTR)(local_1a8 + 4));
      *param_3 = 1;
      return 1;
    }
  }
  LVar2 = RegOpenKeyA((HKEY)0x80000002,s_Hardware_DirectDrawDrivers_baad9364,&local_1c8);
  if (LVar2 != 0) {
    return 0;
  }
  dwIndex = 0;
  iVar3 = RegEnumKeyA(local_1c8,0,(LPSTR)local_100,0x100);
  do {
    if (iVar3 != 0) {
      RegCloseKey(local_1c8);
      return 0;
    }
    bVar7 = FUN_baaa5830(local_100,local_1b8);
    if ((CONCAT31(extraout_var,bVar7) != 0) &&
       (LVar2 = RegOpenKeyA(local_1c8,(LPCSTR)local_100,&local_1c4), LVar2 == 0)) {
      iVar3 = 0x10;
      bVar7 = true;
      puVar4 = param_1;
      piVar6 = local_1b8;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = (char)*puVar4 == (char)*piVar6;
        puVar4 = (uint *)((int)puVar4 + 1);
        piVar6 = (int *)((int)piVar6 + 1);
      } while (bVar7);
      if (bVar7) {
        local_1c0 = 0x103;
        LVar2 = RegQueryValueExA(local_1c4,s_DriverName_baad9358,(LPDWORD)0x0,&local_1bc,param_2,
                                 &local_1c0);
        if ((LVar2 == 0) && (local_1bc == 1)) {
          RegCloseKey(local_1c4);
          RegCloseKey(local_1c8);
          return 1;
        }
        return 0;
      }
      RegCloseKey(local_1c4);
    }
    dwIndex = dwIndex + 1;
    iVar3 = RegEnumKeyA(local_1c8,dwIndex,(LPSTR)local_100,0x100);
  } while( true );
}


