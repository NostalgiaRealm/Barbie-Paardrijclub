
/* ==== FUN_baab5d40 @ baab5d40 ==== 
 * signature: int __stdcall FUN_baab5d40(undefined4 * param_1)
 * body: baab5d40-baab5f06
 */

int FUN_baab5d40(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_a4 [33];
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad84d8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff50;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = (int *)param_1[1];
  local_20 = *(int *)(*piVar1 + 8);
  iVar3 = *(int *)(local_20 + 4);
  uVar2 = piVar1[7];
  if ((uVar2 & 4) == 0) {
    if ((uVar2 & 0x10000000) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      iVar3 = 0;
    }
    else {
      local_8 = 0xffffffff;
      if ((uVar2 & 2) == 0) {
        if (*(int *)(iVar3 + 0x3fc) == piVar1[0xb]) {
          if ((*(uint *)(iVar3 + 4) & 0x400000) != 0) {
            if (((undefined *)*param_1 != &DAT_baada770) && ((undefined *)*param_1 != &DAT_baada6a0)
               ) {
              LeaveCriticalSection(DAT_baadab68);
              iVar3 = -0x7789fdb5;
              goto LAB_baab5f28;
            }
            OutputDebugStringA(s_WARNING__Restoring_surface_durin_baad95bc);
          }
          if ((piVar1[8] & 0x200U) != 0) {
            if (*(int *)(iVar3 + 0x3f8) == 0) {
              FUN_baab07d0(piVar1,local_a4);
              iVar3 = FUN_baab6820(iVar3,(int)local_a4);
              if (iVar3 == 0) {
                LeaveCriticalSection(DAT_baadab68);
                iVar3 = -0x7789ffa1;
                goto LAB_baab5f28;
              }
            }
            else if (local_20 != *(int *)(iVar3 + 0x3f8)) {
              LeaveCriticalSection(DAT_baadab68);
              iVar3 = -0x7789ff1f;
              goto LAB_baab5f28;
            }
          }
          iVar3 = FUN_baab5f40(param_1);
          if (iVar3 == 0) {
            if ((piVar1[7] & 0x10U) != 0) {
              iVar3 = FUN_baab6150((int)piVar1);
            }
            LeaveCriticalSection(DAT_baadab68);
          }
          else {
            LeaveCriticalSection(DAT_baadab68);
          }
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
          iVar3 = -0x7789fdb5;
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        iVar3 = -0x7789fdb4;
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar3 = -0x7789ff7e;
  }
LAB_baab5f28:
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


