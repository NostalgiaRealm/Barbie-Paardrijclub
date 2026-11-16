
/* ==== FUN_70047cc0 @ 70047cc0 ==== 
 * signature: uint __stdcall FUN_70047cc0(int param_1, int * param_2)
 * body: 70047cc0-70047de9
 */

uint FUN_70047cc0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_88 [2];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d18;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066130;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff6c;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_2 != (int *)0x0) {
    BVar2 = IsBadReadPtr(param_2,0x7c);
    if ((BVar2 == 0) && (*param_2 == 0x7c)) {
      if ((*(byte *)(param_2 + 8) & 1) == 0) {
        uVar4 = 2;
LAB_70047d7b:
        local_8 = 0xffffffff;
        FUN_70047510(local_88,(int)param_2);
        local_80 = local_38;
        local_7c = local_34;
        local_78 = local_30;
        local_74 = local_2c;
        LeaveCriticalSection(DAT_70067d18);
        uVar3 = FUN_70045d70(param_1,local_88,uVar4);
      }
      else {
        if ((void *)param_2[5] != (void *)0x0) {
          BVar2 = IsBadReadPtr((void *)param_2[5],0x10);
          if (BVar2 == 0) {
            puVar1 = (undefined4 *)param_2[5];
            local_38 = *puVar1;
            local_34 = puVar1[1];
            local_30 = puVar1[2];
            local_2c = puVar1[3];
            uVar4 = 1;
            goto LAB_70047d7b;
          }
        }
        LeaveCriticalSection(DAT_70067d18);
        uVar3 = 0x80070057;
      }
      goto LAB_70047e0b;
    }
  }
  LeaveCriticalSection(DAT_70067d18);
  uVar3 = 0x80070057;
LAB_70047e0b:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


