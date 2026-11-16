
/* ==== FUN_70046720 @ 70046720 ==== 
 * signature: uint __stdcall FUN_70046720(int param_1, int * param_2, int param_3)
 * body: 70046720-70046804
 */

uint FUN_70046720(int param_1,int *param_2,int param_3)

{
  char cVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_78 [22];
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d18;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700660c0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff7c;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_2 != (int *)0x0) {
    BVar2 = IsBadReadPtr(param_2,0x50);
    if ((BVar2 == 0) && (*param_2 == 0x50)) {
      if ((char *)param_2[0xc] != (char *)0x0) {
        uVar3 = 0xffffffff;
        pcVar4 = (char *)param_2[0xc];
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        BVar2 = IsBadReadPtr((void *)param_2[0xc],~uVar3);
        if (BVar2 != 0) goto LAB_7004680e;
      }
      if ((char *)param_2[0xd] != (char *)0x0) {
        uVar3 = 0xffffffff;
        pcVar4 = (char *)param_2[0xd];
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        BVar2 = IsBadReadPtr((void *)param_2[0xd],~uVar3);
        if (BVar2 != 0) goto LAB_7004680e;
      }
      local_8 = 0xffffffff;
      local_20 = FUN_70045990(local_78,param_2);
      if (-1 < (int)local_20) {
        local_20 = FUN_7004e270(param_1,local_78,param_3,1);
        FUN_70045920((int)local_78,0);
      }
      goto LAB_7004681c;
    }
  }
LAB_7004680e:
  local_20 = 0x80070057;
  local_8 = 0xffffffff;
LAB_7004681c:
  LeaveCriticalSection(DAT_70067d18);
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


