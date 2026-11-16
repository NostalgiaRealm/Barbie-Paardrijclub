
/* ==== FUN_7005d030 @ 7005d030 ==== 
 * signature: int __stdcall FUN_7005d030(int * param_1, uint param_2, uint param_3)
 * body: 7005d030-7005d2cf
 */

int FUN_7005d030(int *param_1,uint param_2,uint param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  int local_54 [4];
  uint local_44;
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
  puStack_c = &DAT_70066750;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa0;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 == 0) && (*param_1 == 0x34)) {
    local_8 = 0xffffffff;
    iVar2 = FUN_700626d0((int)param_1,param_2,&local_20);
    if (iVar2 == 0) {
      LeaveCriticalSection(DAT_70067d24);
      iVar2 = -0x7788ff65;
    }
    else {
      iVar2 = FUN_700626d0((int)param_1,param_3,&local_24);
      if (iVar2 == 0) {
        LeaveCriticalSection(DAT_70067d24);
        iVar2 = -0x7788ff6a;
      }
      else {
        EnterCriticalSection(DAT_70067d18);
        uVar3 = FUN_70051860(param_1[8],param_3);
        if (uVar3 == 0) {
          iVar2 = -0x7788ff65;
        }
        else if ((*(uint *)(uVar3 + 4) & 8) == 0) {
          iVar2 = -0x7788ff6a;
        }
        else {
          LeaveCriticalSection(DAT_70067d18);
          local_34 = 0;
          local_30 = local_20;
          local_38 = 0x10;
          local_2c = local_24;
          if (*(int *)(param_1[5] + 0x28) == 0) {
            LeaveCriticalSection(DAT_70067d24);
            iVar2 = -0x7788ff06;
            goto LAB_7005d2f1;
          }
          local_34 = FUN_7005e190((int)param_1);
          LeaveCriticalSection(DAT_70067d24);
          iVar2 = (**(code **)(param_1[5] + 0x28))(&local_38);
          EnterCriticalSection(DAT_70067d24);
          if (iVar2 < 0) {
            LeaveCriticalSection(DAT_70067d24);
            goto LAB_7005d2f1;
          }
          EnterCriticalSection(DAT_70067d18);
          uVar3 = FUN_70051830(param_1[8],param_2);
          if (uVar3 == 0) {
            iVar2 = -0x7788ff65;
          }
          else {
            uVar4 = FUN_70051860(param_1[8],param_3);
            if (uVar4 == 0) {
              iVar2 = -0x7788ff6a;
            }
            else {
              piVar6 = local_54;
              for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
                *piVar6 = 0;
                piVar6 = piVar6 + 1;
              }
              local_54[3] = param_3;
              local_44 = param_2;
              local_54[0] = 0x79616c70;
              local_54[1] = 0x7000e;
              iVar2 = FUN_700536f0(uVar4,local_54,0x1c,0,0);
              if (iVar2 < 0) {
                iVar2 = 0;
              }
              iVar5 = FUN_70048c60(*(undefined4 *)(uVar3 + 0x4c),
                                   *(undefined4 *)(*(int *)(param_1[8] + 0x1c) + 8));
              if ((iVar5 == 0) || (*(int *)(iVar5 + 8) == 0)) {
                FUN_7005cdf0((int)param_1,uVar3,local_20);
                FUN_7005cf20((int)param_1,uVar3,1);
                FUN_7005cd60((int)param_1,uVar3,local_20);
                FUN_7005ccf0((int)param_1,uVar3);
              }
            }
          }
        }
        LeaveCriticalSection(DAT_70067d18);
        LeaveCriticalSection(DAT_70067d24);
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    iVar2 = -0x7788ff7e;
  }
LAB_7005d2f1:
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


