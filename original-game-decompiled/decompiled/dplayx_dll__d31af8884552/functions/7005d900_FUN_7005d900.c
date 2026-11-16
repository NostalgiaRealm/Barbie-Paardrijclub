
/* ==== FUN_7005d900 @ 7005d900 ==== 
 * signature: uint __cdecl FUN_7005d900(int param_1, int param_2, uint param_3, int * param_4)
 * body: 7005d900-7005daed
 */

uint __cdecl FUN_7005d900(int param_1,int param_2,uint param_3,int *param_4)

{
  int *lp;
  undefined1 *puVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  int *lp_00;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  int *local_4c;
  undefined4 local_2c [2];
  int *local_24;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066790;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff98;
  local_24 = (int *)0x0;
  local_8 = 0;
  lp_00 = (int *)0x0;
  if (param_1 != 0) {
    lp_00 = *(int **)(param_1 + 4);
  }
  puVar1 = &stack0xffffff98;
  if (((lp_00 == (int *)0x0) || (BVar2 = IsBadWritePtr(lp_00,0xe4), puVar1 = local_1c, BVar2 != 0))
     || (*lp_00 != 0xe4)) {
    local_1c = puVar1;
    uVar3 = 0x88770082;
  }
  else {
    uVar3 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)uVar3) {
    if ((*(byte *)((int)lp_00 + 0xd) & 2) == 0) {
      uVar3 = 0x80004001;
    }
    else {
      lp = (int *)lp_00[0x37];
      BVar2 = IsBadWritePtr(lp,0x34);
      if ((BVar2 == 0) && (*lp == 0x34)) {
        local_24 = (int *)FUN_70051830((int)lp_00,param_3);
        if (((local_24 == (int *)0x0) || (BVar2 = IsBadWritePtr(local_24,0x60), BVar2 != 0)) ||
           (*local_24 != 0x60)) {
          uVar3 = 0x8877009b;
        }
        else {
          uVar3 = FUN_70060c50(param_4,0);
          if (-1 < (int)uVar3) {
            if (param_2 == 0) {
              local_8 = 0xffffffff;
              iVar4 = FUN_700626d0((int)lp,param_3,local_2c);
              if (iVar4 == 0) {
                uVar3 = 0x8877009b;
              }
              else {
                local_54 = 0;
                local_58 = param_2;
                local_50 = local_2c[0];
                local_5c = 0x14;
                local_4c = param_4;
                if (*(int *)(lp[5] + 0x58) == 0) {
                  uVar3 = 0x887700fa;
                }
                else {
                  local_54 = FUN_7005e190((int)lp);
                  LeaveCriticalSection(DAT_70067d18);
                  LeaveCriticalSection(DAT_70067d24);
                  uVar3 = (**(code **)(lp[5] + 0x58))(&local_5c);
                  EnterCriticalSection(DAT_70067d24);
                  EnterCriticalSection(DAT_70067d18);
                }
              }
            }
            else {
              uVar3 = 0x88770078;
            }
          }
        }
      }
      else {
        uVar3 = 0x88770082;
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


