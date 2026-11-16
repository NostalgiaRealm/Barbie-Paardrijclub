
/* ==== FUN_baac2b00 @ baac2b00 ==== 
 * signature: undefined4 __stdcall FUN_baac2b00(int param_1, int param_2)
 * body: baac2b00-baac2d66
 */

undefined4 FUN_baac2b00(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_24;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8818;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    local_8 = 0;
    piVar1 = *(int **)(param_1 + 4);
    if ((*(byte *)(piVar1 + 0x16) & 1) == 0) {
      if ((param_2 == 0) || ((*(byte *)(*(int *)(param_2 + 4) + 0x1f) & 0x10) == 0)) {
        piVar2 = *(int **)(piVar1[0x23] + 4);
        if (piVar2 == (int *)0x0) {
          LeaveCriticalSection(DAT_baadab68);
          uVar4 = 0x887601cc;
        }
        else if ((*(byte *)((int)piVar2 + 0x1f) & 0x10) == 0) {
          iVar5 = *(int *)(*(int *)(*piVar2 + 8) + 4);
          if (*(int *)(iVar5 + 0x42c) == 0) {
            if ((**(byte **)(iVar5 + 0x45c) & 0x10) == 0) {
              if ((*(byte *)(piVar2 + 8) & 0x10) == 0) {
                LeaveCriticalSection(DAT_baadab68);
                uVar4 = 0x88760246;
              }
              else if (*(int *)(piVar2[1] + 0x20) == 0) {
                local_8 = 0xffffffff;
                bVar3 = false;
                local_24 = FUN_baaa1070(piVar1[0x23]);
                iVar5 = local_24;
                if (local_24 == 0) {
                  LeaveCriticalSection(DAT_baadab68);
                  uVar4 = 0x88760246;
                }
                else {
                  do {
                    if ((*(uint *)(*(int *)(iVar5 + 4) + 0x1c) & 0x10000000) != 0) {
                      LeaveCriticalSection(DAT_baadab68);
                      uVar4 = 0x887601c2;
                      goto LAB_baac2d88;
                    }
                    if (*(int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 0x20) != 0) {
                      LeaveCriticalSection(DAT_baadab68);
                      uVar4 = 0x887601ae;
                      goto LAB_baac2d88;
                    }
                    if (param_2 == iVar5) {
                      bVar3 = true;
                    }
                    iVar5 = FUN_baaa1070(iVar5);
                  } while (*(int **)(iVar5 + 4) != piVar2);
                  if (param_2 != 0) {
                    if (!bVar3) {
                      LeaveCriticalSection(DAT_baadab68);
                      uVar4 = 0x88760246;
                      goto LAB_baac2d88;
                    }
                    local_24 = param_2;
                  }
                  FUN_baac13d0(piVar1,local_24);
                  LeaveCriticalSection(DAT_baadab68);
                  uVar4 = 0;
                }
              }
              else {
                LeaveCriticalSection(DAT_baadab68);
                uVar4 = 0x887601ae;
              }
            }
            else {
              LeaveCriticalSection(DAT_baadab68);
              uVar4 = 0x887601ae;
            }
          }
          else {
            LeaveCriticalSection(DAT_baadab68);
            uVar4 = 0x887601ae;
          }
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
          uVar4 = 0x887601c2;
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        uVar4 = 0x887601c2;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0x88760246;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x88760028;
  }
LAB_baac2d88:
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


