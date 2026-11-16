
/* ==== FUN_600024e0 @ 600024e0 ==== 
 * signature: undefined4 __stdcall FUN_600024e0(LPVOID param_1, int param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 600024e0-60002585
 */

/* WARNING: Removing unreachable block (ram,0x600025a3) */

undefined4 FUN_600024e0(LPVOID param_1,int param_2,LPCSTR param_3,LPCSTR param_4)

{
  int *piVar1;
  BOOL BVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_10a8;
  pcStack_10 = FUN_60003150;
  *unaff_FS_OFFSET = &uStack_14;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((((param_1 == (LPVOID)0x0) || (*(int *)((int)param_1 + 0x24) == 0)) ||
      (BVar2 = IsBadWritePtr(param_1,0x40), BVar2 != 0)) ||
     (*(int *)((int)param_1 + 0x2c) != 0x4b797261)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    uVar3 = 0x88770082;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    uVar3 = 0x80070057;
  }
  else {
    local_8 = 0;
    lstrlenA(param_3);
    lstrlenA(param_4);
    local_8 = 0xffffffff;
    piVar1 = *(int **)((int)param_1 + 0x24);
    uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3,param_4,0,0);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  }
  *unaff_FS_OFFSET = uStack_14;
  return uVar3;
}


