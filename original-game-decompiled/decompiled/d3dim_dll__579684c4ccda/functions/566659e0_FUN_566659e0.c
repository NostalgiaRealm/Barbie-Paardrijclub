
/* ==== FUN_566659e0 @ 566659e0 ==== 
 * signature: undefined4 __stdcall FUN_566659e0(int param_1, int param_2)
 * body: 566659e0-56665aaa
 */

undefined4 FUN_566659e0(int param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680248;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_56687464);
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x54c);
      iVar2 = (**(code **)(iVar2 + 0x44))(*(undefined4 *)(iVar2 + 0x48),8,param_2,0);
      if (iVar2 == 0) {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0;
        goto LAB_56665acc;
      }
      LeaveCriticalSection(DAT_56687464);
    }
    uVar1 = 0x80070057;
  }
LAB_56665acc:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


