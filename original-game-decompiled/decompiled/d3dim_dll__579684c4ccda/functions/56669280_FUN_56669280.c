
/* ==== FUN_56669280 @ 56669280 ==== 
 * signature: undefined4 __stdcall FUN_56669280(int * param_1, char * param_2, undefined4 * param_3)
 * body: 56669280-56669390
 */

undefined4 FUN_56669280(int *param_1,char *param_2,undefined4 *param_3)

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
  puStack_c = &DAT_56680448;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    bVar5 = param_3 == (undefined4 *)0x0;
    if (bVar5) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
    else {
      *param_3 = 0;
      local_8 = 0xffffffff;
      iVar2 = 0x10;
      pcVar3 = param_2;
      pcVar4 = "";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (!bVar5) {
        iVar2 = 0x10;
        pcVar3 = param_2;
        pcVar4 = &DAT_56680970;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (!bVar5) {
          iVar2 = 0x10;
          pcVar3 = &DAT_56680960;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar5 = *param_2 == *pcVar3;
            param_2 = param_2 + 1;
            pcVar3 = pcVar3 + 1;
          } while (bVar5);
          if (bVar5) {
            (**(code **)(*param_1 + 4))(param_1);
            *param_3 = param_1 + 3;
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0;
          }
          else {
            LeaveCriticalSection(DAT_56687464);
            uVar1 = 0x80004002;
          }
          goto LAB_566693b2;
        }
      }
      (**(code **)(*param_1 + 4))(param_1);
      *param_3 = param_1;
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0;
    }
  }
LAB_566693b2:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


