
/* ==== FUN_60001b80 @ 60001b80 ==== 
 * signature: undefined4 __stdcall FUN_60001b80(LPVOID param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * body: 60001b80-60001c0e
 */

undefined4
FUN_60001b80(LPVOID param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_1088;
  pcStack_10 = FUN_60003150;
  *unaff_FS_OFFSET = &uStack_14;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if ((param_5 & 4) == 0) {
        local_8 = 0;
        uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x24))
                          (*(int **)((int)param_1 + 0x24),param_2,param_3,param_4,param_5);
        local_8 = 0xffffffff;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      }
      else {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
        uVar2 = 0x88770078;
      }
      goto LAB_60001c46;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  uVar2 = 0x88770082;
LAB_60001c46:
  *unaff_FS_OFFSET = uStack_14;
  return uVar2;
}


