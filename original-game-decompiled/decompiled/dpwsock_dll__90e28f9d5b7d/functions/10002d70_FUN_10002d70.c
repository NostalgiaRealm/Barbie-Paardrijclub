
/* ==== FUN_10002d70 @ 10002d70 ==== 
 * signature: uint __stdcall FUN_10002d70(void * param_1, undefined4 * param_2, DWORD param_3, int param_4, undefined4 param_5, byte param_6)
 * body: 10002d70-10003066
 */

uint FUN_10002d70(void *param_1,undefined4 *param_2,DWORD param_3,int param_4,undefined4 param_5,
                 byte param_6)

{
  HLOCAL hMem;
  HANDLE pvVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e4;
  undefined4 local_e0 [31];
  undefined4 local_64;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  short local_58 [8];
  int local_48;
  int *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  int local_38;
  undefined4 *local_34;
  DWORD DStack_30;
  DWORD local_2c;
  undefined4 *local_28;
  int local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_1070;
  pcStack_10 = FUN_100059fc;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = &stack0xffffff04;
  local_2c = GetTickCount();
  local_38 = 0;
  local_24 = 0;
  if ((((param_6 & 4) == 0) && (*(int *)((int)param_1 + 4) == 0)) &&
     (*(int *)((int)param_1 + 8) == 0)) {
    FUN_100015b0((int)param_1);
    piVar5 = (int *)((int)param_1 + 0x712c);
    if (*piVar5 != 0) {
      local_44 = (int *)((int)param_1 + 0x7130);
      iVar6 = *local_44;
      if (iVar6 != 0) {
        puVar4 = (undefined4 *)*piVar5;
        do {
          hMem = (HLOCAL)*puVar4;
          puVar4 = puVar4 + 1;
          LocalFree(hMem);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      LocalFree((HLOCAL)*piVar5);
      *piVar5 = 0;
      *local_44 = 0;
      *(undefined4 *)((int)param_1 + 0x7134) = 0;
    }
    if (*(int *)((int)param_1 + 0x30) == 0) {
      *(undefined2 *)((int)param_1 + 0x718c) = 0;
      *(undefined4 *)((int)param_1 + 0x71b8) = 0;
      *(undefined4 *)((int)param_1 + 0x71bc) = 0;
      *(undefined4 *)((int)param_1 + 0x71c0) = 0;
      *(undefined4 *)((int)param_1 + 0x71c4) = 0;
      ResetEvent(*(HANDLE *)((int)param_1 + 0x10));
      local_20 = (int *)((int)param_1 + 0x2c);
      *local_20 = param_4;
      local_28 = (undefined4 *)((int)param_1 + 0x38);
      *(int *)((int)param_1 + 0x30) = 1;
      *(undefined4 *)((int)param_1 + 0x71b4) = 1;
      *local_28 = param_5;
      pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_10001360,param_1,0,
                            (LPDWORD)((int)param_1 + 0x719c));
      *(HANDLE *)((int)param_1 + 0x7198) = pvVar1;
      DVar2 = WaitForSingleObject(*(HANDLE *)((int)param_1 + 0x10),9000);
      if ((DVar2 == 0x102) || (*(int *)((int)param_1 + 0x71ac) == 0)) {
        FUN_100015c0((int)param_1);
        uVar3 = 0x80004005;
        goto LAB_1000314d;
      }
    }
    else {
      local_20 = (int *)((int)param_1 + 0x2c);
      *local_20 = param_4;
      local_28 = (undefined4 *)((int)param_1 + 0x38);
      *local_28 = param_5;
    }
    FUN_100015c0((int)param_1);
    local_f0 = 0x6172794b;
    local_ec = 0x6c6c6148;
    local_e4 = 0x6172;
    puVar4 = local_e0;
    for (iVar6 = 0x1f; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    local_60 = 0;
    local_5e = 1;
    local_64 = 0;
    local_5c = 1;
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    local_58[4] = 0;
    local_58[5] = 0;
    local_58[6] = 0;
    local_58[7] = 0;
    iVar6 = FUN_10001620(param_1,local_58,0,(int *)0x2253,0);
    if (iVar6 == 0) {
      uVar3 = 0x80004005;
    }
    else {
      local_48 = 0x96;
      local_3c = (undefined4 *)((int)param_1 + 0x71ec);
      puVar4 = local_3c;
      for (iVar6 = 0x25; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      *(undefined2 *)puVar4 = 0;
      local_34 = (undefined4 *)((int)param_1 + 0x14);
      ResetEvent((HANDLE)*local_34);
      local_40 = (undefined4 *)((int)param_1 + 0x18);
      ResetEvent((HANDLE)*local_40);
      FUN_10005890(*(undefined4 *)((int)param_1 + 0x71a8),local_58,0x10,&local_f0,&local_48);
      do {
        DVar2 = WaitForSingleObject((HANDLE)*local_34,param_3);
        FUN_100015b0((int)param_1);
        ResetEvent((HANDLE)*local_34);
        SetEvent((HANDLE)*local_40);
        if (*local_20 == 0) {
          local_24 = 1;
        }
        else if (DVar2 == 0x102) {
          puVar4 = local_3c;
          for (iVar6 = 0x25; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          *(undefined2 *)puVar4 = 0;
          local_8 = 0;
          iVar6 = (*(code *)*local_20)(0,*local_28,&param_3,1);
          if (iVar6 == 0) {
            *local_20 = 0;
            local_24 = 1;
          }
          else {
            local_2c = GetTickCount();
          }
          local_8 = 0xffffffff;
        }
        else {
          local_38 = 1;
          local_8 = 1;
          iVar6 = (*(code *)*local_20)((int)param_1 + 0x71fc,*local_28,0,0);
          if (iVar6 == 0) {
            *local_20 = 0;
            local_24 = 1;
          }
          else if (param_3 != 0xffffffff) {
            DStack_30 = GetTickCount();
            if (param_3 < DStack_30 - local_2c) {
              param_3 = 0;
            }
            else {
              param_3 = param_3 + (local_2c - DStack_30);
              local_2c = DStack_30;
            }
          }
          local_8 = 0xffffffff;
        }
        FUN_100015c0((int)param_1);
      } while (local_24 == 0);
      uVar3 = -(uint)(local_38 == 0) & 0x887700dc;
    }
  }
  else {
    uVar3 = 0x80004001;
  }
LAB_1000314d:
  *unaff_FS_OFFSET = uStack_14;
  return uVar3;
}


