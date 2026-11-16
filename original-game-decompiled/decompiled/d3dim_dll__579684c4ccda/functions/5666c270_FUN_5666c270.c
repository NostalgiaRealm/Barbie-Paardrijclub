
/* ==== FUN_5666c270 @ 5666c270 ==== 
 * signature: int __stdcall FUN_5666c270(int param_1, int * param_2)
 * body: 5666c270-5666c3ef
 */

int FUN_5666c270(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566806b0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
    goto LAB_5666c412;
  }
  if ((param_2 == (int *)0x0) || (*param_2 != 0x2c)) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7ff8ffa9;
    goto LAB_5666c412;
  }
  local_8 = 0xffffffff;
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789fcfa;
    goto LAB_5666c412;
  }
  if (*(int *)(iVar1 + 0x550) - iVar1 == 0x554) {
    if ((((param_2[7] & 0x7fffffffU) == 0) || ((param_2[8] & 0x7fffffffU) == 0)) ||
       ((float)param_2[9] == (float)param_2[10])) {
      LeaveCriticalSection(DAT_56687464);
    }
    else {
      if ((uint)param_2[1] <= *(uint *)(iVar1 + 0x4c)) {
        if ((((uint)param_2[2] <= *(uint *)(iVar1 + 0x50)) &&
            ((uint)(param_2[1] + param_2[3]) <= *(uint *)(iVar1 + 0x4c))) &&
           ((uint)(param_2[4] + param_2[2]) <= *(uint *)(iVar1 + 0x50))) goto LAB_5666c37d;
      }
      LeaveCriticalSection(DAT_56687464);
    }
    iVar1 = -0x7ff8ffa9;
  }
  else {
LAB_5666c37d:
    piVar2 = (int *)(param_1 + 0x30);
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar2 = *param_2;
      param_2 = param_2 + 1;
      piVar2 = piVar2 + 1;
    }
    *(undefined4 *)(param_1 + 0x5c) = 1;
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x40) == *(int *)(param_1 + 0x2c)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c);
      iVar1 = (**(code **)(iVar1 + 0x24))
                        (*(undefined4 *)(iVar1 + 0x28),4,*(int *)(param_1 + 0x2c),
                         (int *)(param_1 + 0x30));
      if (iVar1 != 0) {
        LeaveCriticalSection(DAT_56687464);
        goto LAB_5666c412;
      }
    }
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
LAB_5666c412:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


