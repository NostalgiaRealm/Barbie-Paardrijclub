
/* ==== FUN_52223080 @ 52223080 ==== 
 * signature: undefined4 __cdecl FUN_52223080(int param_1, int param_2, int param_3, uint * param_4, int param_5)
 * body: 52223080-52223252
 */

undefined4 __cdecl FUN_52223080(int param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_c;
  
  iVar2 = *(int *)(param_3 + 4);
  if (0 < param_5) {
    local_c = param_5;
    do {
      *(undefined4 *)(param_1 + 0x158) = 0x20;
      *(uint *)(param_1 + 0x154) = (uint)(ushort)param_4[1] * 0x20 + *(int *)(iVar2 + 4);
      *(uint *)(param_1 + 0x15c) =
           (uint)*(ushort *)((int)param_4 + 6) * 0x20 + *(int *)(param_1 + 0x11c);
      *(uint *)(param_1 + 0x164) =
           (uint)*(ushort *)((int)param_4 + 6) * 0x10 + *(int *)(param_1 + 0x128);
      uVar4 = *param_4;
      if ((uVar4 & 7) == 2) {
        FUN_52223370(*(float **)(param_1 + 0x15c),*(float **)(param_1 + 0x154),param_4[2]);
        *(undefined4 *)(param_1 + 0x33c) = 1;
        *(undefined4 *)(param_1 + 0x18c) = 0x20;
        *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x154);
        *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x15c);
        (**(code **)(param_2 + 0xcc))
                  (*(undefined4 *)(param_2 + 0xd0),0x19,param_4[2],param_1 + 0x184);
        if ((*param_4 & 8) != 0) {
          FUN_52223260(param_1,*(float **)(param_1 + 0x15c),param_4[2]);
        }
LAB_52223226:
        puVar1 = param_4 + 2;
        param_4 = param_4 + 4;
        *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + *puVar1;
      }
      else {
        iVar3 = (**(code **)(param_2 + 0x74))
                          (*(undefined4 *)(param_2 + 0x78),0xe,param_4[2],param_1 + 0x150);
        if (iVar3 == 0) {
          uVar5 = *(uint *)(param_1 + 0x170) | *(uint *)(param_1 + 0x134);
          *(uint *)(param_1 + 0x134) = uVar5;
          *(uint *)(param_1 + 0x134) = (*(int *)(param_1 + 0x16c) << 0xc | 0xff000fffU) & uVar5;
          *(undefined4 *)(param_1 + 0x18c) = 0x20;
          *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x154);
          *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x15c);
          if ((uVar4 & 7) == 0) {
            (**(code **)(param_2 + 0xbc))(*(undefined4 *)(param_2 + 0xc0),0x17);
          }
          else {
            (**(code **)(param_2 + 0xcc))
                      (*(undefined4 *)(param_2 + 0xd0),0x19,param_4[2],param_1 + 0x184);
          }
          goto LAB_52223226;
        }
        uVar4 = *(uint *)(param_1 + 0x170) | *(uint *)(param_1 + 0x134);
        *(uint *)(param_1 + 0x134) = uVar4;
        *(uint *)(param_1 + 0x134) = (*(int *)(param_1 + 0x16c) << 0xc | 0xff000fffU) & uVar4;
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return 0;
}


