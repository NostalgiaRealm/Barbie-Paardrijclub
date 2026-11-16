
/* ==== FUN_60002a70 @ 60002a70 ==== 
 * signature: undefined4 __stdcall FUN_60002a70(LPVOID param_1, undefined4 param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 60002a70-60002b11
 */

undefined4 FUN_60002a70(LPVOID param_1,undefined4 param_2,LPCSTR param_3,LPCSTR param_4)

{
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  CHAR local_74 [52];
  undefined1 local_40;
  CHAR local_3c [20];
  undefined1 local_28;
  int local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_10b8;
  pcStack_10 = FUN_60003150;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = &stack0xffffff80;
  local_24 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (local_20 = (int *)((int)param_1 + 0x24), *local_20 != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if ((param_3 == (LPCSTR)0x0) || (param_4 == (LPCSTR)0x0)) {
        uVar2 = 0x80070057;
      }
      else {
        local_8 = 0;
        lstrcpynA(local_74,param_4,0x34);
        lstrcpynA(local_3c,param_3,0x14);
        local_40 = 0;
        local_28 = 0;
        local_8 = 0xffffffff;
        if (local_24 == 0) {
          uVar2 = (**(code **)(*(int *)*local_20 + 0x5c))
                            ((int *)*local_20,param_2,local_3c,local_74,1);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
        }
        else {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          uVar2 = 0x80070057;
        }
      }
      goto LAB_60002b82;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  uVar2 = 0x88770082;
LAB_60002b82:
  *unaff_FS_OFFSET = uStack_14;
  return uVar2;
}


