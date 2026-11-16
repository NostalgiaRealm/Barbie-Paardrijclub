
/* ==== FUN_beaf5ae0 @ beaf5ae0 ==== 
 * signature: int __stdcall FUN_beaf5ae0(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: beaf5ae0-beaf5dd2
 */

int FUN_beaf5ae0(undefined4 *param_1,uint *param_2,uint *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return -0x7ff8ffa9;
  }
  iVar2 = param_1[1];
  iVar3 = *(int *)(iVar2 + 0x1c);
  if ((iVar2 != 0) && (param_1[2] != 0)) {
    if (param_2 == (uint *)0x0) {
      if (param_3 == (uint *)0x0) {
        return -0x7ff8ffa9;
      }
    }
    else {
      *param_2 = 0;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = 0;
    }
    local_8 = 0;
    FUN_beafaa20();
    if ((*(undefined4 **)(iVar3 + 0x38) != param_1) &&
       ((param_1[0xc] == 0 || (4 < (uint)param_1[0xc])))) {
      local_8 = -0x7787ffba;
    }
    uVar4 = param_1[0x6a] & 1;
    if ((uVar4 != 0) && ((uint)param_1[0xc] < 4)) {
      local_8 = -0x7787ffba;
    }
    if (local_8 != 0) {
      FUN_beafaa40();
      return local_8;
    }
    if ((*(int *)(iVar2 + 0x10) == 0) ||
       (uVar1 = *(ushort *)(*(int *)(iVar2 + 0x10) + 0xc), uVar1 == 0)) {
      uVar5 = 4;
    }
    else {
      uVar5 = (uint)uVar1;
    }
    if ((uVar4 == 0) || ((param_1[0xd] & 2) == 0)) {
      local_4 = 1;
      if (((param_1[0xd] & 2) == 0) || ((*(uint *)(iVar2 + 0x20) & 0x80) == 0)) {
        if ((*(uint *)(iVar2 + 0x20) & 4) == 0) {
          uVar4 = *(uint *)(iVar3 + 8) & 0x10;
          if ((uVar4 == 0) || (*(int *)(iVar3 + 0x40) != iVar2)) {
            if ((uVar4 == 0) || ((param_1[0x6a] & 0x10000) != 0)) {
              FUN_beaf2410(*(void **)(iVar2 + 0x4c),(int *)&local_c,(int *)&local_10,(int *)0x0);
            }
            else {
              FUN_beaf23f0(*(void **)(iVar2 + 0x4c),(int *)&local_c,(int *)&local_10);
            }
          }
          else {
            local_c = *(int *)(iVar3 + 0x15c) * *(int *)(iVar3 + 0x150);
            local_8 = 0;
            local_4 = 0;
            local_10 = *(int *)(iVar3 + 0x15c) * (*(int *)(iVar3 + 0x150) + 3U & 7);
          }
        }
        else {
          iVar3 = FUN_beb05f40();
          if (iVar3 == 0) {
            if (*(uint *)(iVar2 + 0xc) <= local_c) {
              FUN_beb01140(iVar2);
              FUN_beb01100(iVar2,0);
              local_c = 0;
              local_10 = 0;
            }
            if ((*(uint *)(iVar2 + 0x20) & 1) == 0) {
              local_10 = local_10 +
                         ((uint)((*(int *)(iVar2 + 0x14) * 5 + 0xfa) * 2) / 1000) *
                         (uint)*(ushort *)(*(int *)(iVar2 + 0x10) + 0xc);
              if (*(uint *)(iVar2 + 0xc) <= local_10) {
                local_10 = local_10 - *(uint *)(iVar2 + 0xc);
              }
            }
          }
          else {
            local_4 = 0;
            local_8 = iVar3;
          }
        }
      }
      else {
        local_c = *(uint *)(iVar2 + 0x54);
        local_10 = *(uint *)(iVar2 + 0x54);
      }
      if ((local_4 != 0) && (1 < uVar5)) {
        local_10 = (uVar5 - 1) + local_10;
        local_c = (uVar5 - 1) + local_c;
        local_c = local_c - local_c % uVar5;
        local_10 = local_10 - local_10 % uVar5;
      }
    }
    else {
      local_c = 0;
      local_10 = 0;
    }
    FUN_beafaa40();
    if (param_2 != (uint *)0x0) {
      *param_2 = local_c;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = local_10;
    }
    return local_8;
  }
  return -0x7ff8ffa9;
}


