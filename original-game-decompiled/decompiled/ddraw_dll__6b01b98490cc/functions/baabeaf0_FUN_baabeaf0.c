
/* ==== FUN_baabeaf0 @ baabeaf0 ==== 
 * signature: int __stdcall FUN_baabeaf0(int param_1, RECT * param_2, int * param_3, uint param_4)
 * body: baabeaf0-baabecb9
 */

int FUN_baabeaf0(int param_1,RECT *param_2,int *param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  DWORD DVar4;
  undefined4 *unaff_FS_OFFSET;
  uint local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8718;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa0;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = *(int **)(param_1 + 4);
  local_20 = piVar1[1];
  uVar2 = piVar1[8];
  if ((uVar2 & 0x80000000) == 0) {
    if ((*(byte *)((int)piVar1 + 0x1f) & 0x10) == 0) {
      if ((param_4 & 0xfffff7ce) == 0) {
        if (*param_3 == 0x6c) {
          param_3[9] = 0;
          DVar4 = GetCurrentProcessId();
          if (DVar4 == piVar1[6]) {
            if (param_2 != (RECT *)0x0) {
              if ((uVar2 & 0x800000) != 0) {
                LeaveCriticalSection(DAT_baadab68);
                iVar3 = -0x7ff8ffa9;
                goto LAB_baabecdb;
              }
              if ((((param_2->left < 0) || (param_2->top < 0)) || (param_2->right < param_2->left))
                 || (((param_2->bottom < param_2->top ||
                      ((int)(uint)*(ushort *)(local_20 + 0x1c) < param_2->bottom)) ||
                     ((int)(uint)*(ushort *)(local_20 + 0x1e) < param_2->right)))) {
                LeaveCriticalSection(DAT_baadab68);
                iVar3 = -0x7ff8ffa9;
                goto LAB_baabecdb;
              }
            }
            local_8 = 0xffffffff;
            iVar3 = InternalLock(piVar1,&local_24,param_2,param_4 | 0x440);
            if (iVar3 == 0) {
              FUN_baab07d0(piVar1,param_3);
              param_3[9] = local_24;
              LeaveCriticalSection(DAT_baadab68);
              iVar3 = 0;
            }
            else {
              LeaveCriticalSection(DAT_baadab68);
            }
          }
          else {
            LeaveCriticalSection(DAT_baadab68);
            iVar3 = -0x7789fe52;
          }
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
          iVar3 = -0x7ff8ffa9;
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        iVar3 = -0x7ff8ffa9;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      iVar3 = -0x7789fe3e;
    }
  }
  else {
    iVar3 = -0x7789fe4d;
  }
LAB_baabecdb:
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


