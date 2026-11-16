
/* ==== FUN_5666b9f0 @ 5666b9f0 ==== 
 * signature: undefined4 __stdcall FUN_5666b9f0(int * param_1, char * param_2, undefined4 * param_3)
 * body: 5666b9f0-5666bad5
 */

undefined4 FUN_5666b9f0(int *param_1,char *param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680638;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
    goto LAB_5666baf7;
  }
  if (param_3 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
    goto LAB_5666baf7;
  }
  local_8 = 0xffffffff;
  iVar2 = 0x10;
  *param_3 = 0;
  bVar5 = false;
  pcVar3 = param_2;
  pcVar4 = "";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
LAB_5666bab9:
    uVar1 = 0;
    (**(code **)(*param_1 + 4))(param_1);
    *param_3 = param_1;
  }
  else {
    iVar2 = 0x10;
    bVar5 = false;
    pcVar3 = param_2;
    pcVar4 = &DAT_56680990;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) goto LAB_5666bab9;
    iVar2 = 0x10;
    bVar5 = false;
    pcVar3 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *param_2 == *pcVar3;
      param_2 = param_2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar5);
    uVar1 = 0x80004002;
    if (bVar5) goto LAB_5666bab9;
  }
  LeaveCriticalSection(DAT_56687464);
LAB_5666baf7:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


