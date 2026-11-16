
/* ==== FUN_baab5ac0 @ baab5ac0 ==== 
 * signature: undefined4 __stdcall FUN_baab5ac0(undefined4 * param_1, int param_2)
 * body: baab5ac0-baab5c0c
 */

undefined4 FUN_baab5ac0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad84b8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = (int *)param_1[1];
  iVar2 = piVar1[1];
  if ((piVar1[7] & 0x10000000U) == 0) {
    if ((piVar1[7] & 0x80U) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar7 = 0x8876024a;
    }
    else {
      bVar6 = false;
      for (piVar3 = DAT_baad9078; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
        if (*piVar3 == param_2) {
          bVar6 = true;
          if ((int *)piVar3[1] != piVar1) {
            bVar6 = false;
          }
          break;
        }
      }
      if (((bVar6) || ((undefined *)*param_1 == &DAT_baada770)) ||
         ((undefined *)*param_1 == &DAT_baada6a0)) {
        local_8 = 0xffffffff;
        if ((piVar1[8] & 0x40000U) == 0) {
          uVar7 = FUN_baab5750(piVar1,param_2);
          iVar4 = *(int *)(iVar2 + -4);
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            *(int *)(iVar4 + 0x34) = iVar5 + 1;
            iVar2 = *(int *)(iVar2 + -4);
            if (*(int *)(iVar2 + 0x34) == 0) {
              *(undefined4 *)(iVar2 + 0x34) = 1;
            }
          }
          LeaveCriticalSection(DAT_baadab68);
        }
        else if (piVar1[0x11] == param_2) {
          LeaveCriticalSection(DAT_baadab68);
          uVar7 = 0;
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
          uVar7 = 0x80070057;
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        uVar7 = 0x80070057;
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar7 = 0x887601c2;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar7;
}


