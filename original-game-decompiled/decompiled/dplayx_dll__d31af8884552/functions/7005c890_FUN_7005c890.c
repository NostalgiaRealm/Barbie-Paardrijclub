
/* ==== FUN_7005c890 @ 7005c890 ==== 
 * signature: uint __stdcall FUN_7005c890(int * param_1, int param_2, undefined4 * param_3, int param_4, undefined4 * param_5, uint param_6, uint param_7)
 * body: 7005c890-7005ca82
 */

uint FUN_7005c890(int *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                 uint param_6,uint param_7)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_64 [4];
  int local_54;
  undefined4 *local_50;
  uint local_4c;
  uint local_48;
  int local_44 [8];
  undefined4 local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d24;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066730;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff90;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,0x34);
  if ((BVar1 == 0) && (*param_1 == 0x34)) {
    local_8 = 0xffffffff;
    iVar2 = FUN_700626d0((int)param_1,param_2,&local_24);
    if (iVar2 == 0) {
      LeaveCriticalSection(DAT_70067d24);
      uVar4 = 0x8877009b;
    }
    else {
      piVar5 = local_64;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = 0;
        piVar5 = piVar5 + 1;
      }
      local_64[2] = local_24;
      local_54 = param_4;
      local_50 = param_5;
      local_4c = param_6;
      local_64[0] = 0x20;
      local_48 = param_7;
      if (*(int *)(param_1[5] + 0x1c) == 0) {
        LeaveCriticalSection(DAT_70067d24);
        uVar4 = 0x887700fa;
      }
      else {
        local_64[1] = FUN_7005e190((int)param_1);
        LeaveCriticalSection(DAT_70067d24);
        local_20 = (**(code **)(param_1[5] + 0x1c))(local_64);
        EnterCriticalSection(DAT_70067d24);
        if ((int)local_20 < 0) {
          LeaveCriticalSection(DAT_70067d24);
          uVar4 = local_20;
        }
        else {
          uVar4 = 8;
          if ((param_7 & 0x800) != 0) {
            uVar4 = 0x108;
          }
          uVar4 = FUN_7005e050((int)param_1,param_3,param_4,param_5,param_6,uVar4,local_64[3],
                               param_2);
          if (-1 < (int)uVar4) {
            EnterCriticalSection(DAT_70067d18);
            piVar5 = local_44;
            for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
              *piVar5 = 0;
              piVar5 = piVar5 + 1;
            }
            local_44[0] = 0x79616c70;
            local_44[3] = *param_3;
            local_44[1] = 0x70009;
            uVar3 = FUN_70051830(param_1[8],0);
            if (uVar3 != 0) {
              uVar4 = FUN_700538e0(param_1[8],uVar3,local_44,0x1c,0,0);
            }
            LeaveCriticalSection(DAT_70067d18);
          }
          LeaveCriticalSection(DAT_70067d24);
        }
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar4 = 0x88770082;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


