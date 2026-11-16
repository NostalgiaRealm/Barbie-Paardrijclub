
/* ==== FUN_70050830 @ 70050830 ==== 
 * signature: uint __stdcall FUN_70050830(int param_1, int * param_2, int param_3, FARPROC param_4, undefined4 param_5, uint param_6)
 * body: 70050830-7005095b
 */

uint FUN_70050830(int param_1,int *param_2,int param_3,FARPROC param_4,undefined4 param_5,
                 uint param_6)

{
  FARPROC pFVar1;
  undefined4 uVar2;
  BOOL BVar3;
  undefined4 *unaff_FS_OFFSET;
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
  puStack_c = &DAT_70066580;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_28 = 1;
  local_1c = &stack0xffffffcc;
  local_20 = 0;
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  local_8 = 0;
  if (param_1 == 0) {
    local_24 = (int *)0x0;
  }
  else {
    local_24 = *(int **)(param_1 + 4);
  }
  if (((local_24 == (int *)0x0) || (BVar3 = IsBadWritePtr(local_24,0xe4), BVar3 != 0)) ||
     (*local_24 != 0xe4)) {
    local_20 = 0x88770082;
  }
  else {
    local_20 = (local_24[3] << 0x19) >> 0x1f & 0x88770140;
  }
  uVar2 = param_5;
  pFVar1 = param_4;
  local_8 = 0xffffffff;
  if (-1 < (int)local_20) {
    while (((local_28 != 0 &&
            (local_20 = FUN_700504d0(param_1,param_2,param_3,pFVar1,param_6), -1 < (int)local_20))
           && ((local_20 = FUN_70050a70((int)local_24,(int)param_2,&param_3,pFVar1,uVar2,param_6,
                                        &local_28,0), -1 < (int)local_20 && (local_28 != 0))))) {
      local_28 = FUN_70050c90(pFVar1,0,&param_3,1,uVar2);
    }
  }
  LeaveCriticalSection(DAT_70067d18);
  LeaveCriticalSection(DAT_70067d20);
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


