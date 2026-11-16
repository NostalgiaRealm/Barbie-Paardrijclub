
/* ==== FUN_10002ab0 @ 10002ab0 ==== 
 * signature: undefined4 __stdcall FUN_10002ab0(void * param_1, int param_2, undefined * param_3, undefined4 param_4, uint param_5)
 * body: 10002ab0-10002c89
 */

undefined4
FUN_10002ab0(void *param_1,int param_2,undefined *param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  DWORD DVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  DWORD local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_1060;
  pcStack_10 = FUN_100059fc;
  *unaff_FS_OFFSET = &uStack_14;
  local_20 = 0;
  local_1c = &stack0xffffffac;
  if ((param_5 & 4) != 0) {
    uVar1 = 0x80004001;
    goto LAB_10002d50;
  }
  if ((param_5 & 0x80) == 0) {
    uVar6 = 0;
    FUN_100015f0((int)param_1);
    piVar4 = (int *)((int)param_1 + 0x90);
    do {
      if ((piVar4[1] != 0) &&
         ((((iVar2 = *piVar4, iVar2 == 0 && ((param_5 & 0x20) != 0)) ||
           ((iVar2 == 1 && ((param_5 & 0x80000000) == 0)))) &&
          (iVar2 = (*(code *)param_3)(piVar4[-0x14],piVar4 + -0x13,piVar4 + -0xe,
                                      (-(piVar4[2] == 0) & 8U) + 8 | -(iVar2 == 0) & 0x20U,param_4),
          iVar2 == 0)))) break;
      piVar4 = piVar4 + 0x1c;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x100);
    FUN_10001600((int)param_1);
  }
  else {
    if (((*(int *)((int)param_1 + 4) != 0) || (*(int *)((int)param_1 + 0x2c) != 0)) ||
       (*(int *)((int)param_1 + 8) != 0)) {
      uVar1 = 0x80004001;
      goto LAB_10002d50;
    }
    local_1c = &stack0xffffffac;
    iVar2 = FUN_10004960(param_1,param_2);
    if (iVar2 == 0) {
      uVar1 = 0x88770082;
      goto LAB_10002d50;
    }
    local_38 = 0x10;
    *(undefined **)((int)param_1 + 0x34) = param_3;
    local_24 = (undefined4 *)((int)param_1 + 0x34);
    local_44 = 0;
    local_42 = 0;
    local_30 = (undefined4 *)((int)param_1 + 0x3c);
    local_46 = 0;
    local_48 = 0x484b;
    local_3e = 4;
    *local_30 = param_4;
    local_40 = FUN_10001120((int)param_1);
    local_3c = 0x25;
    FUN_10005890(*(undefined4 *)((int)param_1 + 0x71a8),(int)param_1 + 0x71b8,
                 *(undefined4 *)((int)param_1 + 0x71c8),&local_48,&local_38);
    puVar5 = (undefined4 *)((int)param_1 + 0x7282);
    for (iVar2 = 0x1e; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    local_28 = (undefined4 *)((int)param_1 + 0x1c);
    ResetEvent((HANDLE)*local_28);
    local_34 = (undefined4 *)((int)param_1 + 0x20);
    ResetEvent((HANDLE)*local_34);
    local_2c = 1000;
    do {
      DVar3 = WaitForSingleObject((HANDLE)*local_28,local_2c);
      FUN_100015d0((int)param_1);
      ResetEvent((HANDLE)*local_28);
      SetEvent((HANDLE)*local_34);
      if ((code *)*local_24 == (code *)0x0) {
        local_20 = 1;
      }
      else {
        if (DVar3 == 0x102) {
          *local_24 = 0;
          uVar1 = FUN_10002cac();
          return uVar1;
        }
        local_8 = 0;
        iVar2 = (*(code *)*local_24)
                          (*(undefined4 *)((int)param_1 + 0x7296),(int)param_1 + 0x72ce,
                           (int)param_1 + 0x729a,0,*local_30);
        if (iVar2 == 0) {
          *local_24 = 0;
          local_20 = 1;
        }
        else {
          local_2c = 0xfa;
        }
        local_8 = 0xffffffff;
      }
      FUN_100015e0((int)param_1);
    } while (local_20 == 0);
  }
  uVar1 = 0;
LAB_10002d50:
  *unaff_FS_OFFSET = uStack_14;
  return uVar1;
}


