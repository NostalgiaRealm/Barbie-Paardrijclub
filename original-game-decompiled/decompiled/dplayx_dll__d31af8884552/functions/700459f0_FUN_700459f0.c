
/* ==== FUN_700459f0 @ 700459f0 ==== 
 * signature: uint __stdcall FUN_700459f0(int param_1, int * param_2, int param_3, FARPROC param_4, undefined4 param_5, uint param_6)
 * body: 700459f0-70045bc9
 */

uint FUN_700459f0(int param_1,int *param_2,int param_3,FARPROC param_4,undefined4 param_5,
                 uint param_6)

{
  char cVar1;
  FARPROC pFVar2;
  undefined4 uVar3;
  BOOL BVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  int local_84 [23];
  int local_28;
  int *local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700660a0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_28 = 1;
  local_1c = &stack0xffffff70;
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  local_8 = 0;
  if (param_1 == 0) {
    local_24 = (int *)0x0;
  }
  else {
    local_24 = *(int **)(param_1 + 4);
  }
  if (((local_24 == (int *)0x0) || (BVar4 = IsBadWritePtr(local_24,0xe4), BVar4 != 0)) ||
     (*local_24 != 0xe4)) {
    local_20 = 0x88770082;
  }
  else {
    local_20 = (local_24[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)local_20 < 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    goto LAB_70045bfc;
  }
  if (((param_2 == (int *)0x0) || (BVar4 = IsBadReadPtr(param_2,0x50), BVar4 != 0)) ||
     (*param_2 != 0x50)) {
LAB_70045bd3:
    local_20 = 0x80070057;
    local_8 = 0xffffffff;
  }
  else {
    if ((char *)param_2[0xc] != (char *)0x0) {
      uVar5 = 0xffffffff;
      pcVar6 = (char *)param_2[0xc];
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      BVar4 = IsBadReadPtr((void *)param_2[0xc],~uVar5);
      if (BVar4 != 0) goto LAB_70045bd3;
    }
    if ((char *)param_2[0xd] != (char *)0x0) {
      uVar5 = 0xffffffff;
      pcVar6 = (char *)param_2[0xd];
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      BVar4 = IsBadReadPtr((void *)param_2[0xd],~uVar5);
      if (BVar4 != 0) goto LAB_70045bd3;
    }
    local_8 = 0xffffffff;
    local_20 = FUN_70045990(local_84,param_2);
    uVar5 = param_6;
    uVar3 = param_5;
    pFVar2 = param_4;
    if (-1 < (int)local_20) {
      if (local_28 != 0) {
        while ((local_20 = FUN_700504d0(param_1,local_84,param_3,pFVar2,uVar5), -1 < (int)local_20
               && (local_20 = FUN_70050a70((int)local_24,(int)local_84,&param_3,pFVar2,uVar3,uVar5,
                                           &local_28,1), -1 < (int)local_20))) {
          if ((local_28 == 0) || (local_28 = FUN_70050c90(pFVar2,0,&param_3,1,uVar3), local_28 == 0)
             ) break;
        }
      }
      FUN_70045920((int)local_84,0);
    }
  }
  LeaveCriticalSection(DAT_70067d18);
  LeaveCriticalSection(DAT_70067d20);
LAB_70045bfc:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


