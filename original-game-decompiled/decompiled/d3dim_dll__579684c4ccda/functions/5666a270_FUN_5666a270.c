
/* ==== FUN_5666a270 @ 5666a270 ==== 
 * signature: undefined4 __stdcall FUN_5666a270(int * param_1, char * param_2, int * param_3)
 * body: 5666a270-5666a360
 */

undefined4 FUN_5666a270(int *param_1,char *param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  bool bVar6;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680538;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  bVar6 = param_3 == (int *)0x0;
  if (bVar6) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    *param_3 = 0;
    local_8 = 0xffffffff;
    *param_3 = 0;
    iVar2 = 0x10;
    piVar3 = (int *)param_1[1];
    pcVar4 = param_2;
    pcVar5 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      (**(code **)(*param_1 + 4))(param_1);
      *param_3 = (int)param_1;
    }
    else {
      iVar2 = 0x10;
      pcVar4 = param_2;
      pcVar5 = &DAT_56680930;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        piVar3 = piVar3 + 7;
      }
      else {
        iVar2 = 0x10;
        pcVar4 = &DAT_56680940;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar6 = *param_2 == *pcVar4;
          param_2 = param_2 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar6);
        if (!bVar6) {
          LeaveCriticalSection(DAT_56687464);
          uVar1 = 0x80004002;
          goto LAB_5666a382;
        }
      }
      (**(code **)(*piVar3 + 4))(piVar3);
      *param_3 = (int)piVar3;
    }
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
LAB_5666a382:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


