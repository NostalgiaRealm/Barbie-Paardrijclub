
/* ==== FUN_baac2800 @ baac2800 ==== 
 * signature: int __stdcall FUN_baac2800(int param_1, int param_2, uint param_3)
 * body: baac2800-baac2ac7
 */

int FUN_baac2800(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8808;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    local_8 = 0;
    piVar2 = *(int **)(param_1 + 4);
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_baadab68);
      iVar5 = -0x7789ff7e;
    }
    else {
      piVar1 = (int *)(param_2 + 4);
      iVar5 = *(int *)*piVar1;
      if (*(int *)(*(int *)(iVar5 + 8) + 4) == *(int *)(*piVar2 + 4)) {
        local_8 = 0xffffffff;
        uVar3 = ((int *)*piVar1)[8];
        if ((uVar3 & 0x8000000) == 0) {
          LeaveCriticalSection(DAT_baadab68);
          iVar5 = -0x7ff8ffa9;
        }
        else {
          iVar6 = param_2;
          if ((uVar3 & 0x800) != 0) {
            if ((*(byte *)(piVar2[7] * 0x48 + 0x19 + *(int *)(*(int *)(*piVar2 + 4) + 0x5bc)) & 0x10
                ) == 0) {
              LeaveCriticalSection(DAT_baadab68);
              iVar5 = -0x7ff8ffa9;
              goto LAB_baac2ae9;
            }
            if (*(int *)(iVar5 + 0xc) == 0) {
              iVar5 = -0x7ff8ffa9;
              goto LAB_baac2ae9;
            }
          }
          do {
            piVar4 = *(int **)(**(int **)(iVar6 + 4) + 0x2c);
            if ((piVar4 != (int *)0x0) && (piVar4 != piVar2)) {
              LeaveCriticalSection(DAT_baadab68);
              iVar5 = -0x7ff8ffa9;
              goto LAB_baac2ae9;
            }
            iVar6 = FUN_baaa1070(iVar6);
          } while ((iVar6 != 0) && (*(int *)(iVar6 + 4) != *piVar1));
          if ((param_3 & 1) == 0) {
            if ((param_3 & 2) == 0) {
              LeaveCriticalSection(DAT_baadab68);
              iVar5 = -0x7ff8ffa9;
              goto LAB_baac2ae9;
            }
            if ((*(uint *)(*(int *)(*(int *)(*piVar2 + 4) + 0x5bc) + 0x18 + piVar2[7] * 0x48) &
                0x200) == 0) {
              LeaveCriticalSection(DAT_baadab68);
              iVar5 = -0x7789ff9c;
              goto LAB_baac2ae9;
            }
            iVar5 = piVar2[0x24];
            if ((piVar2[0x16] & 1U) == 0) {
              if (iVar5 != 0) {
                *(undefined4 *)(**(int **)(iVar5 + 4) + 0x2c) = 0;
              }
              *(int **)(*(int *)*piVar1 + 0x2c) = piVar2;
            }
            else {
              if (iVar5 != 0) {
                FUN_baac10d0(iVar5);
              }
              FUN_baac1130(param_2);
            }
            iVar6 = piVar2[0x24];
            piVar2[0x24] = param_2;
          }
          else {
            iVar5 = piVar2[0x23];
            if ((piVar2[0x16] & 1U) == 0) {
              if (iVar5 != 0) {
                *(undefined4 *)(**(int **)(iVar5 + 4) + 0x2c) = 0;
              }
              *(int **)(*(int *)*piVar1 + 0x2c) = piVar2;
            }
            else {
              if (iVar5 != 0) {
                FUN_baac10d0(iVar5);
              }
              FUN_baac1130(param_2);
            }
            iVar6 = piVar2[0x23];
            piVar2[0x23] = param_2;
          }
          FUN_baac1c50(param_2);
          if (((piVar2[0x29] & 1U) == 0) ||
             (iVar5 = FUN_baac4760(param_1,piVar2 + 0x13), iVar5 == 0)) {
            if (iVar6 != 0) {
              FUN_baac1c80(iVar6);
            }
            LeaveCriticalSection(DAT_baadab68);
            iVar5 = 0;
          }
          else {
            FUN_baac2800(param_1,iVar6,param_3);
            FUN_baac1c80(iVar6);
            LeaveCriticalSection(DAT_baadab68);
          }
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        iVar5 = -0x7789fd45;
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar5 = -0x7789ffd8;
  }
LAB_baac2ae9:
  *unaff_FS_OFFSET = local_14;
  return iVar5;
}


