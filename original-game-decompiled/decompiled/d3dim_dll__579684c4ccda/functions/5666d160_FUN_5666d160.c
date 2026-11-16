
/* ==== FUN_5666d160 @ 5666d160 ==== 
 * signature: undefined4 __stdcall FUN_5666d160(int param_1, int param_2, int * param_3, uint param_4)
 * body: 5666d160-5666d2d7
 */

undefined4 FUN_5666d160(int param_1,int param_2,int *param_3,uint param_4)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680760;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
    goto LAB_5666d2f9;
  }
  if ((param_4 & 1) == 0) {
    if (param_2 != 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x80070057;
      goto LAB_5666d2f9;
    }
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
    goto LAB_5666d2f9;
  }
  if (param_3 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
    goto LAB_5666d2f9;
  }
  local_8 = 0xffffffff;
  *param_3 = 0;
  if ((param_2 != 0) && (*(int *)(param_2 + 0x14) != param_1)) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x887602f0;
    goto LAB_5666d2f9;
  }
  if (param_4 == 1) {
    iVar3 = *(int *)(param_2 + 0x1c);
    if (param_1 == iVar3) {
      *param_3 = 0;
    }
    else {
LAB_5666d2ad:
      *param_3 = iVar3;
    }
  }
  else if (param_4 == 2) {
    iVar3 = *(int *)(param_1 + 0x28);
    if (iVar3 - param_1 != 0x24) goto LAB_5666d2ad;
    *param_3 = 0;
  }
  else {
    if (param_4 != 4) {
      LeaveCriticalSection(DAT_56687464);
      uVar2 = 0x80070057;
      goto LAB_5666d2f9;
    }
    iVar3 = *(int *)(param_1 + 0x24);
    *param_3 = 0;
    if (iVar3 - param_1 != 0x24) goto LAB_5666d2ad;
  }
  if (param_1 - *param_3 == -0x24) {
    *param_3 = 0;
  }
  piVar1 = (int *)*param_3;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  LeaveCriticalSection(DAT_56687464);
  uVar2 = 0;
LAB_5666d2f9:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


