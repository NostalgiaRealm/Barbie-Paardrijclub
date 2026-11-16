
/* ==== FUN_5666bbc0 @ 5666bbc0 ==== 
 * signature: int __stdcall FUN_5666bbc0(int * param_1)
 * body: 5666bbc0-5666bcf6
 */

int FUN_5666bbc0(int *param_1)

{
  int *piVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680658;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar3 = param_1[1] + -1;
    param_1[1] = iVar3;
    if (iVar3 == 0) {
      while ((uVar4 = (param_1[10] - (int)param_1 == 0x24) - 1 & param_1[10], uVar4 != 0 &&
             ((int)param_1 - uVar4 != -0x24))) {
        (**(code **)(*param_1 + 0x38))(param_1,uVar4);
      }
      *param_1 = 0;
      if (param_1[0x1e] != 0) {
        FUN_5666d3a0(param_1[0x1e]);
      }
      iVar2 = param_1[5];
      if (iVar2 != 0) {
        piVar1 = param_1 + 6;
        if (iVar2 - param_1[7] == -0x20) {
          *(int *)(iVar2 + 0x20) = *piVar1;
        }
        else {
          *(int *)(param_1[7] + 0x18) = *piVar1;
        }
        if (param_1[5] - *piVar1 == -0x20) {
          *(int *)(param_1[5] + 0x24) = param_1[7];
        }
        else {
          *(int *)(*piVar1 + 0x1c) = param_1[7];
        }
        param_1[7] = 0;
        *piVar1 = 0;
        *(int *)(param_1[5] + 0x1c) = *(int *)(param_1[5] + 0x1c) + -1;
      }
      if (param_1[4] != 0) {
        *(int *)(param_1[4] + 0xc) = param_1[3];
      }
      *(int *)param_1[3] = param_1[4];
      param_1[4] = 0;
      param_1[3] = 0;
      *(int *)(param_1[2] + 0x10) = *(int *)(param_1[2] + 0x10) + -1;
      FUN_5666d3a0((int)param_1);
    }
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


