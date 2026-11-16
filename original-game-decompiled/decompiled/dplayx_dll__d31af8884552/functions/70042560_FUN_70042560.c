
/* ==== FUN_70042560 @ 70042560 ==== 
 * signature: undefined4 __stdcall FUN_70042560(int * param_1, char * param_2, undefined4 * param_3)
 * body: 70042560-70042695
 */

undefined4 FUN_70042560(int *param_1,char *param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  bool bVar6;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_70067d18;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066020;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadWritePtr(param_1,8);
  if ((BVar1 != 0) ||
     (((undefined **)*param_1 != &PTR_FUN_70067000 && ((undefined **)*param_1 != &PTR_FUN_70067018))
     )) {
    LeaveCriticalSection(DAT_70067d18);
    uVar4 = 0x80004005;
    goto LAB_700426b7;
  }
  if (param_3 != (undefined4 *)0x0) {
    BVar1 = IsBadWritePtr(param_3,4);
    if (BVar1 == 0) {
      *param_3 = 0;
      if (param_2 != (char *)0x0) {
        BVar1 = IsBadReadPtr(param_2,0x10);
        if (BVar1 == 0) {
          local_8 = 0xffffffff;
          iVar2 = 0x10;
          bVar6 = true;
          pcVar3 = param_2;
          pcVar5 = "\x01";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar6 = *pcVar3 == *pcVar5;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
          } while (bVar6);
          if (bVar6) {
LAB_7004262a:
            uVar4 = 0;
            param_1[1] = param_1[1] + 1;
            *param_3 = param_1;
          }
          else {
            iVar2 = 0x10;
            bVar6 = false;
            pcVar3 = "";
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar6 = *param_2 == *pcVar3;
              param_2 = param_2 + 1;
              pcVar3 = pcVar3 + 1;
            } while (bVar6);
            uVar4 = 0x80004002;
            if (bVar6) goto LAB_7004262a;
          }
          LeaveCriticalSection(DAT_70067d18);
          goto LAB_700426b7;
        }
      }
      LeaveCriticalSection(DAT_70067d18);
      uVar4 = 0x80070057;
      goto LAB_700426b7;
    }
  }
  LeaveCriticalSection(DAT_70067d18);
  uVar4 = 0x80070057;
LAB_700426b7:
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


