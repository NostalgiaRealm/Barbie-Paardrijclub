
/* ==== FUN_70059cb0 @ 70059cb0 ==== 
 * signature: undefined4 __cdecl FUN_70059cb0(undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 70059cb0-70059e7b
 */

undefined4 __cdecl
FUN_70059cb0(undefined4 param_1,LPCWSTR param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char **ppcVar5;
  char *pcVar6;
  LPVOID local_20;
  char *local_1c;
  int iStack_18;
  char *pcStack_14;
  int iStack_10;
  char *pcStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  ppcVar5 = (char **)0x0;
  if (DAT_700676c8 == 0) {
    uVar4 = (**(code **)(DAT_700676d0 + 0xc))(0,param_2,param_3,0,param_5,0,0,param_8,param_9);
    return uVar4;
  }
  local_20 = (LPVOID)0x0;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)&local_1c,0x1c);
  iVar2 = FUN_700448e0(&local_20,param_2);
  if (iVar2 < 0) {
    uVar4 = 0x80004005;
  }
  else {
    if (param_5 != (undefined4 *)0x0) {
      uStack_4 = 1;
      if ((LPCWSTR)*param_5 != (LPCWSTR)0x0) {
        iVar2 = FUN_700448e0(&local_1c,(LPCWSTR)*param_5);
        if (iVar2 < 0) {
          uVar4 = 0x80004005;
          goto LAB_70059dfe;
        }
        uVar3 = 0;
        if (local_1c != (char *)0x0) {
          uVar3 = 0xffffffff;
          pcVar6 = local_1c;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          uVar3 = ~uVar3;
        }
        iStack_18 = uVar3 - 1;
      }
      if ((LPCWSTR)param_5[4] != (LPCWSTR)0x0) {
        iVar2 = FUN_700448e0(&pcStack_c,(LPCWSTR)param_5[4]);
        if (iVar2 < 0) {
          uVar4 = 0x80004005;
          goto LAB_70059dfe;
        }
        uVar3 = 0;
        if (pcStack_c != (char *)0x0) {
          uVar3 = 0xffffffff;
          pcVar6 = pcStack_c;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          uVar3 = ~uVar3;
        }
        iStack_8 = uVar3 - 1;
      }
      if ((LPCWSTR)param_5[2] != (LPCWSTR)0x0) {
        iVar2 = FUN_700448e0(&pcStack_14,(LPCWSTR)param_5[2]);
        if (iVar2 < 0) {
          uVar4 = 0x80004005;
          goto LAB_70059dfe;
        }
        uVar3 = 0;
        if (pcStack_14 != (char *)0x0) {
          uVar3 = 0xffffffff;
          pcVar6 = pcStack_14;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          uVar3 = ~uVar3;
        }
        iStack_10 = uVar3 - 1;
      }
      ppcVar5 = &local_1c;
    }
    uVar4 = (**(code **)(DAT_700676cc + 0xc))(0,local_20,param_3,0,ppcVar5,0,0,param_8,param_9);
  }
LAB_70059dfe:
  if (local_1c != (char *)0x0) {
    FUN_70057c00(local_1c);
  }
  if (pcStack_c != (char *)0x0) {
    FUN_70057c00(pcStack_c);
  }
  if (pcStack_14 != (char *)0x0) {
    FUN_70057c00(pcStack_14);
  }
  if (local_20 != (LPVOID)0x0) {
    FUN_70057c00(local_20);
  }
  return uVar4;
}


