
/* ==== FUN_60002080 @ 60002080 ==== 
 * signature: int __stdcall FUN_60002080(LPVOID param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * body: 60002080-60002126
 */

int FUN_60002080(LPVOID param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint param_5)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_1098;
  pcStack_10 = FUN_60003150;
  *unaff_FS_OFFSET = &uStack_14;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if ((param_5 & 4) != 0) {
        iVar2 = FUN_60001c60(param_1);
        if (iVar2 != 0) {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          goto LAB_6000215e;
        }
      }
      local_8 = 0;
      iVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x28))
                        (*(int **)((int)param_1 + 0x24),param_2,param_3,param_4,param_5);
      local_8 = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      goto LAB_6000215e;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  iVar2 = -0x7788ff7e;
LAB_6000215e:
  *unaff_FS_OFFSET = uStack_14;
  return iVar2;
}


