
/* ==== FUN_566688b0 @ 566688b0 ==== 
 * signature: int __stdcall FUN_566688b0(undefined4 * param_1)
 * body: 566688b0-566689ba
 */

int FUN_566688b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566803a8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar3 = param_1[1] + -1;
    param_1[1] = iVar3;
    if (iVar3 == 0) {
      *param_1 = 0;
      iVar2 = param_1[5];
      if (iVar2 != 0) {
        piVar1 = param_1 + 6;
        if (iVar2 - param_1[7] == -0x24) {
          *(int *)(iVar2 + 0x24) = *piVar1;
        }
        else {
          *(int *)(param_1[7] + 0x18) = *piVar1;
        }
        if (param_1[5] - *piVar1 == -0x24) {
          *(undefined4 *)(param_1[5] + 0x28) = param_1[7];
        }
        else {
          *(undefined4 *)(*piVar1 + 0x1c) = param_1[7];
        }
        param_1[7] = 0;
        *piVar1 = 0;
        *(int *)(param_1[5] + 0x20) = *(int *)(param_1[5] + 0x20) + -1;
        *(undefined4 *)(param_1[5] + 0x70) = 1;
      }
      if (param_1[4] != 0) {
        *(undefined4 *)(param_1[4] + 0xc) = param_1[3];
      }
      *(undefined4 *)param_1[3] = param_1[4];
      param_1[4] = 0;
      param_1[3] = 0;
      *(int *)(param_1[2] + 0x18) = *(int *)(param_1[2] + 0x18) + -1;
      FUN_5666d3a0((int)param_1);
    }
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


