
/* ==== FUN_56664550 @ 56664550 ==== 
 * signature: undefined4 __stdcall FUN_56664550(int param_1, int * param_2)
 * body: 56664550-56664669
 */

undefined4 FUN_56664550(int param_1,int *param_2)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680158;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else if (param_2 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x996) == 0) {
      if (param_2[5] == param_1) {
        piVar1 = param_2 + 6;
        if (param_2[7] - param_1 == 0x20) {
          *(int *)(param_1 + 0x20) = *piVar1;
        }
        else {
          *(int *)(param_2[7] + 0x18) = *piVar1;
        }
        if (*piVar1 - param_1 == 0x20) {
          *(int *)(param_1 + 0x24) = param_2[7];
        }
        else {
          *(int *)(*piVar1 + 0x1c) = param_2[7];
        }
        param_2[7] = 0;
        *piVar1 = 0;
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
        param_2[5] = 0;
        (**(code **)(*param_2 + 8))(param_2);
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0;
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        uVar2 = 0x80070057;
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x88760302;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


