
/* ==== FUN_70003c10 @ 70003c10 ==== 
 * signature: int __stdcall FUN_70003c10(int param_1, int param_2)
 * body: 70003c10-70003de8
 */

int FUN_70003c10(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  undefined4 *local_8;
  uint local_4;
  
  local_8 = (undefined4 *)0x0;
  local_c = *(undefined4 *)(param_1 + 0x40);
  local_4 = *(uint *)(param_2 + 0xc);
  if (0xffff < local_4) {
    local_4 = 0x10000;
  }
  iVar1 = FUN_70007aa0(*(int *)(param_1 + 0x44) << 2,&local_1c);
  if (-1 < iVar1) {
    iVar1 = FUN_70007aa0(*(int *)(param_1 + 0x40) << 2,&local_8);
    if (-1 < iVar1) {
      piVar4 = local_1c;
      for (uVar2 = *(uint *)(param_1 + 0x44) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *piVar4 = -1;
        piVar4 = piVar4 + 1;
      }
      puVar3 = local_8;
      for (uVar2 = *(uint *)(param_1 + 0x40) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar3 = 0xffffffff;
        puVar3 = puVar3 + 1;
      }
      local_14 = 0;
      if (*(int *)(param_2 + 0x10) != 0) {
        local_18 = 0;
        do {
          piVar4 = (int *)(*(int *)(param_2 + 0x14) + local_18);
          if (*piVar4 != 0) {
            iVar1 = FUN_70008390(*piVar4,0x10);
            if (-1 < iVar1) goto LAB_70003cd2;
LAB_70003de2:
            iVar1 = -0x7ff8ffa9;
            goto LAB_70003dbe;
          }
LAB_70003cd2:
          if (local_4 <= (uint)piVar4[1]) goto LAB_70003de2;
          uVar2 = FUN_70003b20(param_1,piVar4,local_1c);
          if (uVar2 == 0xffffffff) {
            if ((piVar4[2] & 0x80000000U) == 0) goto LAB_70003de2;
          }
          else {
            iVar1 = uVar2 * 0x10 + *(int *)(param_1 + 0x48);
            if (((*(uint *)(iVar1 + 8) & 0x13) != 0) && ((piVar4[1] & 3U) != 0)) goto LAB_70003de2;
            if ((*(uint *)(param_1 + 0x14) & 8) == 0) {
              local_8[*(int *)(iVar1 + 4)] = piVar4[1];
            }
            else {
              local_8[*(int *)(iVar1 + 4)] =
                   *(uint *)(iVar1 + 8) << 0x10 | (uint)*(ushort *)(piVar4 + 1);
            }
            local_1c[uVar2] = piVar4[1];
            if ((*(uint *)(iVar1 + 0xc) & 0x8000) != 0) {
              *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x10;
            }
          }
          local_18 = local_18 + 0x10;
          local_14 = local_14 + 1;
        } while (local_14 < *(uint *)(param_2 + 0x10));
      }
      local_10 = *(int *)(param_1 + 100);
      if (local_10 != 0) {
        iVar1 = FUN_700089a0(&local_10);
        if (iVar1 < 0) goto LAB_70003dbe;
      }
      iVar1 = 0;
      *(int **)(param_1 + 0x2c) = local_1c;
      local_1c = (int *)0x0;
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0xc);
    }
  }
LAB_70003dbe:
  FUN_70007a40(0,&local_1c);
  FUN_70007a40(0,&local_8);
  return iVar1;
}


