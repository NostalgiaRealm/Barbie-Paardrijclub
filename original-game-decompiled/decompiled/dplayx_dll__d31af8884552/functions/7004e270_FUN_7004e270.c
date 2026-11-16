
/* ==== FUN_7004e270 @ 7004e270 ==== 
 * signature: uint __cdecl FUN_7004e270(int param_1, int * param_2, int param_3, int param_4)
 * body: 7004e270-7004e559
 */

uint __cdecl FUN_7004e270(int param_1,int *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *lp;
  undefined4 *unaff_FS_OFFSET;
  int local_6c [20];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700664e0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff88;
  local_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  puVar1 = &stack0xffffff88;
  if (((lp == (int *)0x0) || (BVar2 = IsBadWritePtr(lp,0xe4), puVar1 = local_1c, BVar2 != 0)) ||
     (*lp != 0xe4)) {
    local_1c = puVar1;
    uVar3 = 0x88770082;
  }
  else {
    uVar3 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)uVar3) {
    if (lp[0xd] == 0) {
      uVar3 = 0x887700dc;
    }
    else if (((param_2 == (int *)0x0) || (BVar2 = IsBadReadPtr(param_2,0x50), BVar2 != 0)) ||
            (*param_2 != 0x50)) {
      uVar3 = 0x80070057;
    }
    else if ((param_2[1] & 0xffffe000U) == 0) {
      if (param_2[0xc] != 0) {
        iVar4 = FUN_700448b0((short *)param_2[0xc]);
        BVar2 = IsBadReadPtr((void *)param_2[0xc],iVar4 * 2);
        if (BVar2 != 0) {
          uVar3 = 0x80070057;
          goto LAB_7004e56f;
        }
      }
      if (param_2[0xd] != 0) {
        iVar4 = FUN_700448b0((short *)param_2[0xd]);
        BVar2 = IsBadReadPtr((void *)param_2[0xd],iVar4 * 2);
        if (BVar2 != 0) {
          uVar3 = 0x80070057;
          goto LAB_7004e56f;
        }
      }
      if (param_3 == 0) {
        if ((*(byte *)((int)lp + 0xd) & 2) == 0) {
          local_8 = 0xffffffff;
          if (lp[7] == 0) {
            uVar3 = 0x80004005;
          }
          else if ((param_4 == 0) || ((*(uint *)(lp[7] + 4) & 2) != 0)) {
            if ((param_2[10] == 0) || (*(uint *)(lp[0xd] + 0x2c) <= (uint)param_2[10])) {
              local_6c[0] = 0x28;
              uVar3 = FUN_7004b150(param_1,0,local_6c,0,0);
              if ((int)uVar3 < 0) goto LAB_7004e56f;
              uVar5 = *(uint *)(lp[0xd] + 4) ^ param_2[1];
              if ((((((uVar5 & 8) == 0) && ((uVar5 & 0x40) == 0)) && ((uVar5 & 4) == 0)) &&
                  (((uVar5 & 0x100) == 0 && ((uVar5 & 0x1000) == 0)))) && ((uVar5 & 0x800) == 0)) {
                *(int *)(lp[0xd] + 4) = param_2[1];
                *(int *)(lp[0xd] + 0x28) = param_2[10];
                *(int *)(lp[0xd] + 0x40) = param_2[0x10];
                *(int *)(lp[0xd] + 0x44) = param_2[0x11];
                *(int *)(lp[0xd] + 0x48) = param_2[0x12];
                *(int *)(lp[0xd] + 0x4c) = param_2[0x13];
                if (*(LPVOID *)(lp[0xd] + 0x30) != (LPVOID)0x0) {
                  FUN_70057c00(*(LPVOID *)(lp[0xd] + 0x30));
                }
                FUN_70044940((undefined4 *)(lp[0xd] + 0x30),(short *)param_2[0xc]);
                if (*(LPVOID *)(lp[0xd] + 0x34) != (LPVOID)0x0) {
                  FUN_70057c00(*(LPVOID *)(lp[0xd] + 0x34));
                }
                FUN_70044940((undefined4 *)(lp[0xd] + 0x34),(short *)param_2[0xd]);
                if ((*(short **)(lp[0xd] + 0x34) == (short *)0x0) ||
                   (iVar4 = FUN_700448b0(*(short **)(lp[0xd] + 0x34)), iVar4 < 2)) {
                  iVar4 = lp[0xd];
                  uVar5 = *(uint *)(iVar4 + 4) & 0xfffffbff;
                }
                else {
                  iVar4 = lp[0xd];
                  uVar5 = *(uint *)(iVar4 + 4) | 0x400;
                }
                *(uint *)(iVar4 + 4) = uVar5;
                if (param_4 != 0) {
                  uVar3 = FUN_70055cd0((int)lp,0);
                }
                goto LAB_7004e56f;
              }
            }
            uVar3 = 0x80070057;
          }
          else {
            uVar3 = 0x8877000a;
          }
        }
        else {
          uVar3 = 0x8877000a;
        }
      }
      else {
        uVar3 = 0x80070057;
      }
    }
    else {
      uVar3 = 0x88770078;
    }
  }
LAB_7004e56f:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


