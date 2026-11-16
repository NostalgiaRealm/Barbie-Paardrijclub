
/* ==== FUN_56664750 @ 56664750 ==== 
 * signature: undefined4 __stdcall FUN_56664750(int param_1, int param_2, int * param_3, int param_4)
 * body: 56664750-566648f3
 */

undefined4 FUN_56664750(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680178;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
    goto LAB_56664915;
  }
  if (param_4 == 1) {
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x80070057;
      goto LAB_56664915;
    }
    local_20 = param_2;
    if (*(int *)(param_2 + 0x14) != param_1) {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x80070057;
      goto LAB_56664915;
    }
  }
  if (param_3 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
    goto LAB_56664915;
  }
  local_8 = 0xffffffff;
  *param_3 = 0;
  if (*(int *)(param_1 + 0x1c) < 1) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760304;
    goto LAB_56664915;
  }
  if (*(int *)(param_1 + 0x996) != 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760302;
    goto LAB_56664915;
  }
  if (param_4 == 1) {
    iVar3 = *(int *)(local_20 + 0x1c);
    if (iVar3 - param_1 == 0x20) {
      *param_3 = 0;
    }
    else {
LAB_566648c9:
      *param_3 = iVar3;
    }
  }
  else if (param_4 == 2) {
    iVar3 = *(int *)(param_1 + 0x24);
    if (iVar3 - param_1 != 0x20) goto LAB_566648c9;
    *param_3 = 0;
  }
  else {
    if (param_4 != 4) {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x80070057;
      goto LAB_56664915;
    }
    iVar3 = *(int *)(param_1 + 0x20);
    *param_3 = 0;
    if (iVar3 - param_1 != 0x20) goto LAB_566648c9;
  }
  if (param_1 - *param_3 == -0x20) {
    *param_3 = 0;
  }
  piVar1 = (int *)*param_3;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  LeaveCriticalSection(DAT_56687464);
  uVar2 = 0;
LAB_56664915:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


