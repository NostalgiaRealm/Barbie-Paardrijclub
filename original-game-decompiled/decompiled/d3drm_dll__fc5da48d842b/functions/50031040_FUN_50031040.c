
/* ==== FUN_50031040 @ 50031040 ==== 
 * signature: int __cdecl FUN_50031040(int param_1, int param_2, int param_3)
 * body: 50031040-500312e6
 */

int __cdecl FUN_50031040(int param_1,int param_2,int param_3)

{
  int ***pppiVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_a4;
  int local_98;
  int local_94;
  undefined4 local_88 [17];
  undefined4 local_44 [17];
  
  local_98 = 0;
  iVar5 = *(int *)(param_1 + 0x94);
  pppiVar1 = *(int ****)(param_3 + 0x2c);
  local_94 = param_1 + 0x98;
  if (*(int *)(param_1 + 0x98) == 0) {
    local_a4 = *(int *)(param_3 + 0xae);
    local_94 = *(int *)(param_3 + 0xb6);
  }
  else {
    local_a4 = 1;
  }
  puVar2 = (undefined4 *)(param_2 + 0xf0);
  puVar6 = puVar2;
  puVar7 = local_88;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar6 = (undefined4 *)(param_2 + 0x274);
  puVar7 = local_44;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  iVar3 = 0;
  *(float *)(param_1 + 0xb4) =
       (float)((float10)((*(uint *)(param_1 + 0x9c) & 0xff0000) >> 0x10) *
              (float10)0.00392156862745098);
  *(float *)(param_1 + 0xb8) = (float)*(byte *)(param_1 + 0x9d) * 0.003921569;
  *(float *)(param_1 + 0xbc) =
       (float)((float10)(*(uint *)(param_1 + 0x9c) & 0xff) * (float10)0.00392156862745098);
  *(float *)(param_1 + 0xc0) =
       (float)((float10)(*(uint *)(param_1 + 0x9c) >> 0x18) * (float10)0.00392156862745098);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 1;
  FUN_50031500(*(undefined4 **)(param_3 + 0x1be),8,0x21,1);
  FUN_50027d70(pppiVar1,param_3,(undefined4 *)(param_1 + 0xb0));
  if (0 < local_a4) {
    do {
      if (0 < iVar3) {
        puVar6 = local_88;
        puVar7 = puVar2;
        for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      iVar4 = FUN_50030c10(param_1,param_2,param_3,*(int *)(local_94 + iVar3 * 4));
      if (iVar4 != 0) {
        local_98 = (**(code **)(*(int *)(iVar5 + 0x18) + 0x38))(iVar5,param_2,param_3);
        if (local_98 != 0) break;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_a4);
  }
  if (((uint)pppiVar1[0x1f] & 1) != 0) {
    FUN_50031500(*(undefined4 **)(param_3 + 0x1be),8,0x21,0);
  }
  FUN_50027d70(pppiVar1,param_3,(undefined4 *)0x0);
  puVar6 = local_88;
  for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar2 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar6 = local_44;
  puVar2 = (undefined4 *)(param_2 + 0x274);
  for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar2 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar2 = puVar2 + 1;
  }
  return local_98;
}


