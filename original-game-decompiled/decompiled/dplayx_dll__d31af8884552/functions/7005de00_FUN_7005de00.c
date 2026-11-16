
/* ==== FUN_7005de00 @ 7005de00 ==== 
 * signature: uint __stdcall FUN_7005de00(int param_1, int param_2, uint param_3)
 * body: 7005de00-7005e004
 */

uint FUN_7005de00(int param_1,int param_2,uint param_3)

{
  int *lp;
  BOOL BVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_28 [2];
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700667c0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb4;
  local_20 = 0;
  EnterCriticalSection(DAT_70067d18);
  EnterCriticalSection(DAT_70067d24);
  local_8 = 0;
  piVar3 = (int *)0x0;
  if (param_1 != 0) {
    piVar3 = *(int **)(param_1 + 4);
  }
  if (piVar3 == (int *)0x0) {
LAB_7005de88:
    local_20 = 0x88770082;
  }
  else {
    BVar1 = IsBadWritePtr(piVar3,0xe4);
    if ((BVar1 != 0) || (*piVar3 != 0xe4)) goto LAB_7005de88;
    local_20 = (piVar3[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)local_20 < 0) {
    local_8 = 0xffffffff;
  }
  else if ((*(byte *)((int)piVar3 + 0xd) & 2) == 0) {
    local_20 = 0x80004001;
    local_8 = 0xffffffff;
  }
  else {
    lp = (int *)piVar3[0x37];
    BVar1 = IsBadWritePtr(lp,0x34);
    if ((BVar1 == 0) && (*lp == 0x34)) {
      if (param_2 == 0) {
        piVar3 = (int *)FUN_70051830((int)piVar3,param_3);
        if (piVar3 != (int *)0x0) {
          BVar1 = IsBadWritePtr(piVar3,0x60);
          if ((BVar1 == 0) && (*piVar3 == 0x60)) {
            if ((*(byte *)((int)piVar3 + 5) & 1) == 0) {
              local_20 = 0x8877009b;
              local_8 = 0xffffffff;
            }
            else {
              local_8 = 0xffffffff;
              iVar2 = FUN_700626d0((int)lp,param_3,local_28);
              if (iVar2 == 0) {
                local_20 = 0x80070057;
              }
              else {
                local_3c = 0;
                local_34 = local_28[0];
                local_38 = param_2;
                local_40 = 0x10;
                if (*(int *)(lp[5] + 0x70) == 0) {
                  local_20 = 0x887700fa;
                }
                else {
                  local_3c = FUN_7005e190((int)lp);
                  LeaveCriticalSection(DAT_70067d18);
                  LeaveCriticalSection(DAT_70067d24);
                  local_20 = (**(code **)(lp[5] + 0x70))(&local_40);
                  EnterCriticalSection(DAT_70067d24);
                  EnterCriticalSection(DAT_70067d18);
                }
              }
            }
            goto LAB_7005e01c;
          }
        }
        local_20 = 0x8877009b;
        local_8 = 0xffffffff;
      }
      else {
        local_20 = 0x88770078;
        local_8 = 0xffffffff;
      }
    }
    else {
      local_20 = 0x88770082;
      local_8 = 0xffffffff;
    }
  }
LAB_7005e01c:
  LeaveCriticalSection(DAT_70067d24);
  LeaveCriticalSection(DAT_70067d18);
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


