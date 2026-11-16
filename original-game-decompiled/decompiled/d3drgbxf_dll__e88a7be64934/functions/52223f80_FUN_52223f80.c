
/* ==== FUN_52223f80 @ 52223f80 ==== 
 * signature: undefined4 __cdecl FUN_52223f80(int param_1, int param_2, int param_3, uint * param_4, int param_5)
 * body: 52223f80-522240e9
 */

undefined4 __cdecl FUN_52223f80(int param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_c;
  
  iVar1 = *(int *)(param_3 + 4);
  if (0 < param_5) {
    local_c = param_5;
    do {
      *(undefined4 *)(param_1 + 0x158) = 0x20;
      *(uint *)(param_1 + 0x154) = (uint)(ushort)param_4[1] * 0x20 + *(int *)(iVar1 + 4);
      *(uint *)(param_1 + 0x15c) =
           (uint)*(ushort *)((int)param_4 + 6) * 0x20 + *(int *)(param_1 + 0x11c);
      uVar2 = *param_4 & 7;
      if (uVar2 == 2) {
        if ((*param_4 & 8) != 0) {
          FUN_52223260(param_1,*(float **)(param_1 + 0x154),param_4[2]);
        }
        FUN_52223370(*(float **)(param_1 + 0x15c),*(float **)(param_1 + 0x154),param_4[2]);
        *(undefined4 *)(param_1 + 0x18c) = 0x20;
        *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x154);
        *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x15c);
        uVar4 = param_4[2];
        uVar3 = *(undefined4 *)(param_2 + 0xd0);
LAB_522240a1:
        (**(code **)(param_2 + 0xcc))(uVar3,0x19,uVar4,param_1 + 0x184);
      }
      else {
        (**(code **)(param_2 + 0x7c))
                  (*(undefined4 *)(param_2 + 0x80),0xf,param_4[2],param_1 + 0x150);
        *(undefined4 *)(param_1 + 0x18c) = 0x20;
        *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x154);
        *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x15c);
        uVar4 = param_4[2];
        if (uVar2 != 0) {
          uVar3 = *(undefined4 *)(param_2 + 0xd0);
          goto LAB_522240a1;
        }
        (**(code **)(param_2 + 0xbc))(*(undefined4 *)(param_2 + 0xc0),0x17,uVar4,param_1 + 0x184);
      }
      *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) & 0xff000fff;
      *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + param_4[2];
      local_c = local_c + -1;
      param_4 = param_4 + 4;
    } while (local_c != 0);
  }
  return 0;
}


