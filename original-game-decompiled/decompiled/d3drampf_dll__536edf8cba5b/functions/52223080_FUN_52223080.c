
/* ==== FUN_52223080 @ 52223080 ==== 
 * signature: undefined4 __cdecl FUN_52223080(int param_1, int param_2, int param_3, uint * param_4, int param_5)
 * body: 52223080-52223297
 */

undefined4 __cdecl FUN_52223080(int param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint *local_c;
  int local_8;
  
  iVar2 = *(int *)(param_3 + 4);
  if (0 < param_5) {
    local_8 = param_5;
    do {
      *(undefined4 *)(param_1 + 0x158) = 0x20;
      *(uint *)(param_1 + 0x154) = (uint)(ushort)param_4[1] * 0x20 + *(int *)(iVar2 + 4);
      *(uint *)(param_1 + 0x15c) =
           (uint)*(ushort *)((int)param_4 + 6) * 0x20 + *(int *)(param_1 + 0x11c);
      *(uint *)(param_1 + 0x164) =
           (uint)*(ushort *)((int)param_4 + 6) * 0x10 + *(int *)(param_1 + 0x128);
      uVar3 = *param_4;
      if ((uVar3 & 7) == 2) {
        puVar1 = param_4 + 2;
        puVar6 = *(undefined1 **)(param_1 + 0x154);
        puVar7 = *(undefined1 **)(param_1 + 0x15c);
        for (iVar5 = *puVar1 << 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined4 *)(param_1 + 0x33c) = 1;
        *(undefined4 *)(param_1 + 0x18c) = 0x20;
        *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x154);
        *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x15c);
        (**(code **)(param_2 + 0xcc))(*(undefined4 *)(param_2 + 0xd0),0x19,*puVar1,param_1 + 0x184);
        if ((*param_4 & 8) != 0) {
          FUN_522232a0(param_1,*(float **)(param_1 + 0x15c),*puVar1);
        }
LAB_5222325b:
        local_c = param_4 + 2;
        param_4 = param_4 + 4;
        *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + *local_c;
      }
      else {
        iVar5 = (**(code **)(param_2 + 0x74))
                          (*(undefined4 *)(param_2 + 0x78),0xe,param_4[2],param_1 + 0x150);
        if (iVar5 == 0) {
          uVar4 = *(uint *)(param_1 + 0x170) | *(uint *)(param_1 + 0x134);
          *(uint *)(param_1 + 0x134) = uVar4;
          *(uint *)(param_1 + 0x134) = (*(int *)(param_1 + 0x16c) << 0xc | 0xff000fffU) & uVar4;
          *(undefined4 *)(param_1 + 0x18c) = 0x20;
          *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x154);
          *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x15c);
          if ((uVar3 & 7) == 0) {
            (**(code **)(param_2 + 0xbc))(*(undefined4 *)(param_2 + 0xc0),0x17);
          }
          else {
            (**(code **)(param_2 + 0xcc))
                      (*(undefined4 *)(param_2 + 0xd0),0x19,param_4[2],param_1 + 0x184);
          }
          goto LAB_5222325b;
        }
        uVar3 = *(uint *)(param_1 + 0x170) | *(uint *)(param_1 + 0x134);
        *(uint *)(param_1 + 0x134) = uVar3;
        *(uint *)(param_1 + 0x134) = (*(int *)(param_1 + 0x16c) << 0xc | 0xff000fffU) & uVar3;
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return 0;
}


