
/* ==== FUN_56669aa0 @ 56669aa0 ==== 
 * signature: int __stdcall FUN_56669aa0(int param_1, int * param_2)
 * body: 56669aa0-56669bb0
 */

int FUN_56669aa0(int param_1,int *param_2)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566804c8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = -0x7789ff7e;
  }
  else if ((param_2 == (int *)0x0) || (bVar5 = *param_2 == 0x50, !bVar5)) {
    LeaveCriticalSection(DAT_56687464);
    iVar2 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    iVar2 = 0x50;
    pcVar3 = (char *)(param_1 + 0x20);
    piVar4 = param_2;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == (char)*piVar4;
      pcVar3 = pcVar3 + 1;
      piVar4 = (int *)((int)piVar4 + 1);
    } while (bVar5);
    if (!bVar5) {
      iVar1 = *(int *)(param_1 + 0x1c);
      piVar4 = (int *)(param_1 + 0x20);
      for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar4 = *param_2;
        param_2 = param_2 + 1;
        piVar4 = piVar4 + 1;
      }
      for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = *(int *)(*(int *)(iVar1 + 0x10) + 0x54c);
        iVar2 = (**(code **)(iVar2 + 0x20c))
                          (*(undefined4 *)(iVar2 + 0x210),0x41,*(undefined4 *)(iVar1 + 0x18),
                           param_1 + 0x20);
        if (iVar2 != 0) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_56669bd2;
        }
      }
    }
    LeaveCriticalSection(DAT_56687464);
    iVar2 = 0;
  }
LAB_56669bd2:
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


