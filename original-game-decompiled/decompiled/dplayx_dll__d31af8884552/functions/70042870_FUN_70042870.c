
/* ==== FUN_70042870 @ 70042870 ==== 
 * signature: uint __stdcall FUN_70042870(int * param_1, int param_2, char * param_3, int * param_4)
 * body: 70042870-70042a14
 */

uint FUN_70042870(int *param_1,int param_2,char *param_3,int *param_4)

{
  uint uVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  bool bVar6;
  char local_44 [32];
  int local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066050;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb0;
  local_44[0] = '\0';
  local_44[1] = '\0';
  local_44[2] = '\0';
  local_44[3] = '\0';
  local_44[4] = '\0';
  local_44[5] = '\0';
  local_44[6] = '\0';
  local_44[7] = '\0';
  local_44[8] = '\0';
  local_44[9] = '\0';
  local_44[10] = '\0';
  local_44[0xb] = '\0';
  local_44[0xc] = '\0';
  local_44[0xd] = '\0';
  local_44[0xe] = '\0';
  local_44[0xf] = '\0';
  if (param_2 == 0) {
    EnterCriticalSection(DAT_70067d18);
    local_8 = 0;
    BVar2 = IsBadWritePtr(param_1,8);
    if ((BVar2 == 0) &&
       (((undefined **)*param_1 == &PTR_FUN_70067000 ||
        ((undefined **)*param_1 == &PTR_FUN_70067018)))) {
      if (param_3 != (char *)0x0) {
        BVar2 = IsBadReadPtr(param_3,0x10);
        if (BVar2 == 0) {
          BVar2 = IsBadWritePtr(param_4,4);
          if (BVar2 == 0) {
            *param_4 = 0;
            local_8 = 0xffffffff;
            uVar1 = DirectPlayCreate(local_44,&local_20,0);
            bVar6 = uVar1 == 0;
            if ((int)uVar1 < 0) {
              LeaveCriticalSection(DAT_70067d18);
            }
            else {
              iVar3 = 0x10;
              pcVar4 = param_3;
              pcVar5 = &DAT_700661e0;
              do {
                if (iVar3 == 0) break;
                iVar3 = iVar3 + -1;
                bVar6 = *pcVar4 == *pcVar5;
                pcVar4 = pcVar4 + 1;
                pcVar5 = pcVar5 + 1;
              } while (bVar6);
              if (bVar6) {
                *param_4 = (int)local_20;
              }
              else {
                uVar1 = FUN_700480f0((int)local_20,param_3,&local_24);
                if ((int)uVar1 < 0) {
                  (**(code **)(*local_20 + 8))();
                  LeaveCriticalSection(DAT_70067d18);
                  goto LAB_70042a36;
                }
                (**(code **)(*local_20 + 8))(local_20);
                *param_4 = local_24;
              }
              LeaveCriticalSection(DAT_70067d18);
              uVar1 = 0;
            }
          }
          else {
            LeaveCriticalSection(DAT_70067d18);
            uVar1 = 0x80070057;
          }
          goto LAB_70042a36;
        }
      }
      LeaveCriticalSection(DAT_70067d18);
      uVar1 = 0x80070057;
    }
    else {
      LeaveCriticalSection(DAT_70067d18);
      uVar1 = 0x80070057;
    }
  }
  else {
    uVar1 = 0x80040110;
  }
LAB_70042a36:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


