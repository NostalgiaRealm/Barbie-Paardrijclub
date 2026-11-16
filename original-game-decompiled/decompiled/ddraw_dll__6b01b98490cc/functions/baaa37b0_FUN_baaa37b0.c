
/* ==== FUN_baaa37b0 @ baaa37b0 ==== 
 * signature: undefined4 __cdecl FUN_baaa37b0(uint * param_1)
 * body: baaa37b0-baaa3b8a
 */

undefined4 __cdecl FUN_baaa37b0(uint *param_1)

{
  BOOL BVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *unaff_FS_OFFSET;
  int local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_baad8200;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  uVar5 = *param_1;
  if ((((uVar5 == 0x130) || (uVar5 == 0x1cc)) || (0x1cb < uVar5)) &&
     (BVar1 = IsBadWritePtr(param_1,uVar5), BVar1 == 0)) {
    if (*param_1 == 0x130) {
      FUN_baaa5e30(param_1);
    }
    local_20 = 0;
    if (0 < (int)param_1[0x16]) {
      puVar2 = (uint *)param_1[0x17];
      do {
        if ((*puVar2 & 8) == 0) {
          if (puVar2[1] == 0) {
            uVar3 = 0;
            goto LAB_baaa3b9d;
          }
          if ((*puVar2 & 0x10) != 0) {
            uVar3 = 0;
            goto LAB_baaa3b9d;
          }
        }
        else if ((*(byte *)((int)param_1 + 0x69) & 2) == 0) {
          uVar3 = 0;
          goto LAB_baaa3b9d;
        }
        puVar2 = puVar2 + 6;
        local_20 = local_20 + 1;
      } while (local_20 < (int)param_1[0x16]);
    }
    if (param_1[9] == 0x20) {
      if (((param_1[10] & 0x20) == 0) || (param_1[0xc] == 8)) {
        puVar2 = (uint *)param_1[1];
        if (puVar2 != (uint *)0x0) {
          uVar5 = *puVar2;
          if (((uVar5 & 3) != 0) || ((uVar5 != 0x28 && (uVar5 < 0x30)))) {
            uVar3 = 0;
            goto LAB_baaa3b9d;
          }
          uVar4 = uVar5 - 8 >> 2;
          uVar5 = 1;
          local_20 = 0;
          if (uVar4 != 0) {
            puVar6 = puVar2 + 2;
            do {
              if ((((puVar2[1] & uVar5) != 0) && ((FARPROC)*puVar6 != (FARPROC)0x0)) &&
                 (BVar1 = IsBadCodePtr((FARPROC)*puVar6), BVar1 != 0)) {
                uVar3 = 0;
                goto LAB_baaa3b9d;
              }
              uVar5 = uVar5 * 2;
              puVar6 = puVar6 + 1;
              local_20 = local_20 + 1;
            } while (local_20 < (int)uVar4);
          }
        }
        if ((*(byte *)((int)param_1 + 0xe7) & 0x80) == 0) {
          if ((param_1[0x1a] & 1) == 0) {
            puVar2 = (uint *)param_1[2];
            if (puVar2 != (uint *)0x0) {
              uVar5 = *puVar2;
              if (((uVar5 & 3) != 0) || (uVar5 < 0x40)) {
                uVar3 = 0;
                goto LAB_baaa3b9d;
              }
              uVar4 = uVar5 - 8 >> 2;
              uVar5 = 1;
              local_20 = 0;
              if (uVar4 != 0) {
                puVar6 = puVar2 + 2;
                do {
                  if ((((puVar2[1] & uVar5) != 0) && ((FARPROC)*puVar6 != (FARPROC)0x0)) &&
                     (BVar1 = IsBadCodePtr((FARPROC)*puVar6), BVar1 != 0)) {
                    uVar3 = 0;
                    goto LAB_baaa3b9d;
                  }
                  uVar5 = uVar5 * 2;
                  puVar6 = puVar6 + 1;
                  local_20 = local_20 + 1;
                } while (local_20 < (int)uVar4);
              }
            }
            puVar2 = (uint *)param_1[3];
            if (puVar2 != (uint *)0x0) {
              uVar5 = *puVar2;
              if (((uVar5 & 3) != 0) || (uVar5 < 0x10)) {
                uVar3 = 0;
                goto LAB_baaa3b9d;
              }
              uVar4 = uVar5 - 8 >> 2;
              uVar5 = 1;
              local_20 = 0;
              if (uVar4 != 0) {
                puVar6 = puVar2 + 2;
                do {
                  if ((((puVar2[1] & uVar5) != 0) && ((FARPROC)*puVar6 != (FARPROC)0x0)) &&
                     (BVar1 = IsBadCodePtr((FARPROC)*puVar6), BVar1 != 0)) {
                    uVar3 = 0;
                    goto LAB_baaa3b9d;
                  }
                  uVar5 = uVar5 * 2;
                  puVar6 = puVar6 + 1;
                  local_20 = local_20 + 1;
                } while (local_20 < (int)uVar4);
              }
            }
            if ((0x1cb < *param_1) && (puVar2 = (uint *)param_1[0x72], puVar2 != (uint *)0x0)) {
              uVar5 = *puVar2;
              if (((uVar5 & 3) != 0) || (uVar5 < 0x1c)) {
                uVar3 = 0;
                goto LAB_baaa3b9d;
              }
              uVar4 = uVar5 - 8 >> 2;
              uVar5 = 1;
              local_20 = 0;
              if (uVar4 != 0) {
                puVar6 = puVar2 + 2;
                do {
                  if ((((puVar2[1] & uVar5) != 0) && ((FARPROC)*puVar6 != (FARPROC)0x0)) &&
                     (BVar1 = IsBadCodePtr((FARPROC)*puVar6), BVar1 != 0)) {
                    uVar3 = 0;
                    goto LAB_baaa3b9d;
                  }
                  uVar5 = uVar5 * 2;
                  puVar6 = puVar6 + 1;
                  local_20 = local_20 + 1;
                } while (local_20 < (int)uVar4);
              }
            }
            if ((param_1[0x6b] == 0) || (param_1[0x6c] != 0)) {
              uVar3 = 1;
            }
            else {
              uVar3 = 0;
            }
          }
          else {
            uVar3 = 0;
          }
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
LAB_baaa3b9d:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


