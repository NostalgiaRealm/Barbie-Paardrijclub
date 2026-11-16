
/* ==== FUN_7005d500 @ 7005d500 ==== 
 * signature: uint __cdecl FUN_7005d500(int param_1, int param_2, uint param_3, LPVOID param_4, UINT_PTR * param_5)
 * body: 7005d500-7005d719
 */

uint __cdecl FUN_7005d500(int param_1,int param_2,uint param_3,LPVOID param_4,UINT_PTR *param_5)

{
  int *lp;
  undefined1 *puVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_64 [4];
  UINT_PTR *local_54;
  LPVOID local_50;
  undefined4 local_2c [3];
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066770;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff90;
  local_20 = (int *)0x0;
  local_8 = 0;
  piVar5 = (int *)0x0;
  if (param_1 != 0) {
    piVar5 = *(int **)(param_1 + 4);
  }
  puVar1 = &stack0xffffff90;
  if (((piVar5 == (int *)0x0) || (BVar2 = IsBadWritePtr(piVar5,0xe4), puVar1 = local_1c, BVar2 != 0)
      ) || (*piVar5 != 0xe4)) {
    local_1c = puVar1;
    uVar3 = 0x88770082;
  }
  else {
    uVar3 = (piVar5[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)uVar3) {
    if ((*(byte *)((int)piVar5 + 0xd) & 2) == 0) {
      uVar3 = 0x80004001;
    }
    else {
      lp = (int *)piVar5[0x37];
      BVar2 = IsBadWritePtr(lp,0x34);
      if ((BVar2 == 0) && (*lp == 0x34)) {
        local_20 = (int *)FUN_70051830((int)piVar5,param_3);
        if (((local_20 == (int *)0x0) || (BVar2 = IsBadWritePtr(local_20,0x60), BVar2 != 0)) ||
           (*local_20 != 0x60)) {
          uVar3 = 0x8877009b;
        }
        else if ((param_5 == (UINT_PTR *)0x0) || (BVar2 = IsBadWritePtr(param_5,4), BVar2 != 0)) {
          uVar3 = 0x80070057;
        }
        else if ((param_4 == (LPVOID)0x0) || (BVar2 = IsBadWritePtr(param_4,*param_5), BVar2 == 0))
        {
          if (param_2 == 0) {
            local_8 = 0xffffffff;
            iVar4 = FUN_700626d0((int)lp,param_3,local_2c);
            if (iVar4 == 0) {
              uVar3 = 0x80070057;
            }
            else {
              piVar5 = local_64;
              for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
                *piVar5 = 0;
                piVar5 = piVar5 + 1;
              }
              local_64[1] = param_2;
              local_64[3] = local_2c[0];
              local_54 = param_5;
              local_64[0] = 0x18;
              local_50 = param_4;
              if (*(int *)(lp[5] + 0x3c) == 0) {
                uVar3 = 0x887700fa;
              }
              else {
                local_64[2] = FUN_7005e190((int)lp);
                LeaveCriticalSection(DAT_70067d18);
                LeaveCriticalSection(DAT_70067d24);
                uVar3 = (**(code **)(lp[5] + 0x3c))(local_64);
                EnterCriticalSection(DAT_70067d24);
                EnterCriticalSection(DAT_70067d18);
              }
            }
          }
          else {
            uVar3 = 0x88770078;
          }
        }
        else {
          uVar3 = 0x80070057;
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


