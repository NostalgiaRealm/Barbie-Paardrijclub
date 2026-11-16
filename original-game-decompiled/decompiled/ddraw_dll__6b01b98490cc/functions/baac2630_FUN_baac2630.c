
/* ==== FUN_baac2630 @ baac2630 ==== 
 * signature: int __stdcall FUN_baac2630(undefined4 * param_1)
 * body: baac2630-baac27cb
 */

int FUN_baac2630(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  code *pcVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_3c;
  int *local_38;
  int local_34;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad87f8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb8;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    piVar2 = (int *)param_1[1];
    iVar5 = *(int *)(*piVar2 + 4);
    local_8 = 0xffffffff;
    piVar2[0x2a] = piVar2[0x2a] + -1;
    param_1[3] = param_1[3] + -1;
    if (piVar2[0x2a] == 0) {
      if ((piVar2[0x29] & 1U) != 0) {
        FUN_baac4d70((int)param_1);
      }
      FUN_baac6300(piVar2,2);
    }
    local_20 = param_1[3];
    if (local_20 != 0) {
LAB_baac27bb:
      LeaveCriticalSection(DAT_baadab68);
      local_34 = local_20;
      goto LAB_baac27ea;
    }
    puVar3 = *(undefined4 **)(iVar5 + 0x5c0);
    puVar6 = (undefined4 *)0x0;
    puVar7 = puVar3;
    do {
      if (puVar7 == param_1) {
        if (puVar6 == (undefined4 *)0x0) {
          *(undefined4 *)(iVar5 + 0x5c0) = puVar3[2];
        }
        else {
          puVar6[2] = puVar7[2];
        }
        iVar5 = *piVar2;
        pcVar4 = *(code **)(*(int *)(iVar5 + 0x40) + 0x24c);
        if (pcVar4 != (code *)0x0) {
          local_3c = iVar5;
          local_38 = piVar2;
          if (pcVar4 == FUN_baac7ca0) {
            iVar5 = FUN_baac7ca0((int)&local_3c);
          }
          else {
            Ordinal_97(DAT_baadab40);
            iVar5 = (*pcVar4)(&local_3c);
            Ordinal_98(DAT_baadab40);
          }
          if ((iVar5 == 1) && (local_34 != 0)) {
            LeaveCriticalSection(DAT_baadab68);
            goto LAB_baac27ea;
          }
        }
        if (piVar2[0x23] != 0) {
          FUN_baac1c80(piVar2[0x23]);
        }
        if (piVar2[0x24] != 0) {
          FUN_baac1c80(piVar2[0x24]);
        }
        *param_1 = 0;
        param_1[1] = 0;
        FUN_baac8b80((LPVOID)piVar2[0x25]);
        FUN_baac8b80(param_1);
        goto LAB_baac27bb;
      }
      piVar1 = puVar7 + 2;
      puVar6 = puVar7;
      puVar7 = (undefined4 *)*piVar1;
    } while ((undefined4 *)*piVar1 != (undefined4 *)0x0);
    LeaveCriticalSection(DAT_baadab68);
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
  }
  local_34 = 0;
LAB_baac27ea:
  *unaff_FS_OFFSET = local_14;
  return local_34;
}


