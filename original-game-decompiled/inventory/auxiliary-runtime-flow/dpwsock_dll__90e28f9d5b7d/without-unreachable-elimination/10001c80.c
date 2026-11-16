/* Supplemental reconstructed pseudocode for FUN_10001c80 at 10001c80.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[10001c80, 10001fd7]]
 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_10001c80(void *param_1,undefined4 *param_2)

{
  DWORD DVar1;
  HLOCAL pvVar2;
  HANDLE pvVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_9c [3];
  undefined2 local_90;
  undefined4 local_8c;
  undefined4 local_88 [31];
  undefined4 local_c;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (*(int *)((int)param_1 + 0x7198) != 0) {
    *(undefined4 *)((int)param_1 + 0x30) = 0;
    SetThreadPriority(*(HANDLE *)((int)param_1 + 0x7198),0);
    FUN_100015b0((int)param_1);
    if (*(int *)((int)param_1 + 0x71a8) != 0) {
      FUN_10005690(*(int *)((int)param_1 + 0x71a8),2);
    }
    *(undefined4 *)((int)param_1 + 0x71a8) = 0xffffffff;
    FUN_100015c0((int)param_1);
    DVar1 = WaitForSingleObject(*(HANDLE *)((int)param_1 + 0x7198),4000);
    if (DVar1 == 0x102) {
      TerminateThread(*(HANDLE *)((int)param_1 + 0x7198),0);
    }
    *(undefined4 *)((int)param_1 + 0x71ac) = 0;
    *(undefined4 *)((int)param_1 + 0x7198) = 0;
  }
  if ((param_2[8] & 2) == 0) {
    if ((param_2[8] & 1) == 0) {
      uVar4 = 0x80004001;
    }
    else {
      iVar5 = FUN_10004960(param_1,param_2[5]);
      if (iVar5 == 0) {
        uVar4 = 0x887700fa;
      }
      else if ((*(int *)((int)param_1 + 8) == 0) && (*(short *)((int)param_1 + 0x718c) != 0)) {
        ResetEvent(*(HANDLE *)((int)param_1 + 0x10));
        pvVar3 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_10001360,param_1,0,
                              (LPDWORD)((int)param_1 + 0x7194));
        *(HANDLE *)((int)param_1 + 0x7190) = pvVar3;
        DVar1 = WaitForSingleObject(*(HANDLE *)((int)param_1 + 0x10),9000);
        if (DVar1 == 0x102) {
          uVar4 = 0x80004005;
        }
        else {
          local_9c[1] = 0x6172794b;
          local_9c[2] = 0x6c6c6148;
          local_90 = FUN_10001120((int)param_1);
          local_8c = 0;
          puVar6 = local_88;
          for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar6 = *param_2;
            param_2 = param_2 + 1;
            puVar6 = puVar6 + 1;
          }
          local_8 = *(undefined2 *)((int)param_1 + 0x718c);
          local_c = *(undefined4 *)((int)param_1 + 0x71e8);
          local_6 = 1;
          local_9c[0] = 0x96;
          local_4 = 1;
          ResetEvent(*(HANDLE *)((int)param_1 + 0x10));
          FUN_10005890(*(undefined4 *)((int)param_1 + 0x71a4),(int)param_1 + 0x71b8,
                       *(undefined4 *)((int)param_1 + 0x71c8),local_9c + 1,local_9c);
          WaitForSingleObject(*(HANDLE *)((int)param_1 + 0x10),9000);
          FUN_100015b0((int)param_1);
          if (*(int *)((int)param_1 + 0x712c) != 0) {
            iVar5 = *(int *)((int)param_1 + 0x7130);
            if (iVar5 != 0) {
              puVar6 = *(undefined4 **)((int)param_1 + 0x712c);
              do {
                pvVar2 = (HLOCAL)*puVar6;
                puVar6 = puVar6 + 1;
                LocalFree(pvVar2);
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            LocalFree(*(HLOCAL *)((int)param_1 + 0x712c));
            *(undefined4 *)((int)param_1 + 0x712c) = 0;
            *(undefined4 *)((int)param_1 + 0x7130) = 0;
            *(undefined4 *)((int)param_1 + 0x7134) = 0;
          }
          FUN_100015c0((int)param_1);
          uVar4 = -(uint)(*(int *)((int)param_1 + 4) == 0) & 0x80004005;
        }
      }
      else {
        uVar4 = 0x80004005;
      }
    }
  }
  else if ((*(int *)((int)param_1 + 0x7184) == 0) && (*(int *)((int)param_1 + 0x71e0) == 0)) {
    pvVar2 = LocalAlloc(0,0x1000);
    *(HLOCAL *)((int)param_1 + 0x71e0) = pvVar2;
    *(undefined4 *)((int)param_1 + 0x71e4) = 0;
    puVar6 = (undefined4 *)((int)param_1 + 0x7044);
    for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *param_2;
      param_2 = param_2 + 1;
      puVar6 = puVar6 + 1;
    }
    *(undefined4 *)((int)param_1 + 0x7060) = 0;
    *(undefined4 *)((int)param_1 + 0x7098) = 0;
    *(undefined4 *)((int)param_1 + 0x70ac) = 0;
    ResetEvent(*(HANDLE *)((int)param_1 + 0x10));
    pvVar3 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_10001610,param_1,0,
                          (LPDWORD)((int)param_1 + 0x7188));
    *(HANDLE *)((int)param_1 + 0x7184) = pvVar3;
    if (pvVar3 == (HANDLE)0x0) {
      uVar4 = 0x80004005;
    }
    else {
      pvVar3 = *(HANDLE *)((int)param_1 + 0x10);
      DVar1 = WaitForSingleObject(pvVar3,0xffffffff);
      if (DVar1 == 0x102) {
        uVar4 = 0x80004005;
      }
      else {
        ResetEvent(pvVar3);
        if (*(int *)((int)param_1 + 8) == 1) {
          pvVar3 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_10001360,param_1,0,
                                (LPDWORD)((int)param_1 + 0x7194));
          *(HANDLE *)((int)param_1 + 0x7190) = pvVar3;
          uVar4 = 0;
        }
        else {
          uVar4 = 0x80004005;
        }
      }
    }
  }
  else {
    uVar4 = 0x80004005;
  }
  return uVar4;
}

