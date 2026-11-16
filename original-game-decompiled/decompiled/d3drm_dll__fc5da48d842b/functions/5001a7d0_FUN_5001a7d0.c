
/* ==== FUN_5001a7d0 @ 5001a7d0 ==== 
 * signature: undefined4 __cdecl FUN_5001a7d0(int param_1, undefined4 * param_2)
 * body: 5001a7d0-5001a9a2
 */

undefined4 __cdecl FUN_5001a7d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_34;
  int local_30;
  undefined4 local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_30 = 0;
  iVar3 = *(int *)(param_1 + 0xc0);
  if (0 < *(int *)(param_1 + 0xb8)) {
    do {
      if (2 < *(int *)(iVar3 + 0x18)) {
        local_1c = *(undefined4 *)(iVar3 + 0xc);
        local_18 = (uint)(*(char *)(iVar3 + 0x28) != '\0');
        if (*(char *)(iVar3 + 0x29) != '\0') {
          local_18 = local_18 | 2;
        }
        if (*(int *)(param_1 + 0xa0) != 0) {
          local_18 = local_18 | 4;
        }
        local_14 = *(int *)(iVar3 + 0x14);
        if (local_14 == 0) {
          local_14 = 0;
          local_10 = 0;
        }
        else {
          local_10 = *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x14);
        }
        local_c = *(int *)(iVar3 + 0x10);
        if (local_c == 0) {
          local_c = 0;
          local_8 = 0;
        }
        else {
          local_8 = *(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x14);
        }
        local_4 = *(undefined4 *)(iVar3 + 0x18);
        local_34 = (undefined4 *)*param_2;
        while ((local_34 != (undefined4 *)0x0 &&
               (iVar1 = FUN_5001a9b0((int)local_34,(int)local_2c), iVar1 == 0))) {
          local_34 = (undefined4 *)local_34[1];
        }
        if (local_34 == (undefined4 *)0x0) {
          uVar2 = FUN_50010e20((int *)&local_34,0x2c);
          if (uVar2 != 0) {
            return DAT_50051afc;
          }
          puVar4 = local_2c;
          puVar5 = local_34;
          for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          local_34[2] = 0;
          local_34[3] = local_34 + 2;
          local_34[1] = *param_2;
          if (local_34[1] != 0) {
            *(undefined4 **)*param_2 = local_34 + 1;
          }
          *param_2 = local_34;
          *local_34 = param_2;
          param_2[1] = param_2[1] + 1;
        }
        *(undefined4 *)(iVar3 + 0x54) = local_34[3];
        *(undefined4 *)(iVar3 + 0x50) = 0;
        *(int *)local_34[3] = iVar3;
        local_34[3] = iVar3 + 0x50;
        if ((*(int *)(iVar3 + 0x18) != local_34[10]) || (*(short *)(iVar3 + 0x2a) == 0)) {
          local_34[10] = 0;
        }
      }
      iVar3 = iVar3 + 0x58;
      local_30 = local_30 + 1;
    } while (local_30 < *(int *)(param_1 + 0xb8));
  }
  return 0;
}


