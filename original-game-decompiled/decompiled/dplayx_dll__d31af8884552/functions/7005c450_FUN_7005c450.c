
/* ==== FUN_7005c450 @ 7005c450 ==== 
 * signature: int __stdcall FUN_7005c450(int * param_1, int param_2, uint param_3)
 * body: 7005c450-7005c665
 */

int FUN_7005c450(int *param_1,int param_2,uint param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_54 [4];
  int local_44;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066710;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa0;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 == 0) && (*param_1 == 0x34)) {
    local_8 = 0xffffffff;
    EnterCriticalSection(DAT_70067d18);
    uVar2 = FUN_70051860(param_1[8],param_3);
    if (uVar2 == 0) {
      iVar3 = -0x7788ff6a;
      LeaveCriticalSection(DAT_70067d18);
    }
    else if ((*(uint *)(uVar2 + 4) & 8) == 0) {
      iVar3 = -0x7788fff6;
      LeaveCriticalSection(DAT_70067d18);
    }
    else {
      LeaveCriticalSection(DAT_70067d18);
      iVar3 = FUN_700626d0((int)param_1,param_2,&local_24);
      if (iVar3 == 0) {
        iVar3 = -0x7788ff65;
      }
      else {
        iVar3 = FUN_700626d0((int)param_1,param_3,&local_20);
        if (iVar3 == 0) {
          iVar3 = -0x7788ff6a;
        }
        else {
          local_34 = 0;
          local_30 = local_24;
          local_38 = 0x10;
          local_2c = local_20;
          if (*(int *)(param_1[5] + 0xc) == 0) {
            iVar3 = -0x7788ff06;
          }
          else {
            local_34 = FUN_7005e190((int)param_1);
            LeaveCriticalSection(DAT_70067d24);
            iVar3 = (**(code **)(param_1[5] + 0xc))(&local_38);
            EnterCriticalSection(DAT_70067d24);
            if (-1 < iVar3) {
              EnterCriticalSection(DAT_70067d18);
              uVar2 = FUN_70051830(param_1[8],0);
              if (uVar2 == 0) {
                iVar3 = -0x7788ff65;
                LeaveCriticalSection(DAT_70067d18);
              }
              else {
                piVar4 = local_54;
                for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
                  *piVar4 = 0;
                  piVar4 = piVar4 + 1;
                }
                local_54[3] = param_3;
                local_44 = param_2;
                local_54[0] = 0x79616c70;
                local_54[1] = 0x7000d;
                iVar3 = FUN_700538e0(param_1[8],uVar2,local_54,0x1c,0,0);
                LeaveCriticalSection(DAT_70067d18);
              }
            }
          }
        }
      }
    }
    LeaveCriticalSection(DAT_70067d24);
  }
  else {
    LeaveCriticalSection(DAT_70067d18);
    iVar3 = -0x7788ff7e;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


