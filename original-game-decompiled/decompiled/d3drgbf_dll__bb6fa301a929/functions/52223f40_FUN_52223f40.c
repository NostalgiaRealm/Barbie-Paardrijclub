
/* ==== FUN_52223f40 @ 52223f40 ==== 
 * signature: undefined4 __cdecl FUN_52223f40(int param_1, int param_2, int param_3, uint * param_4, int param_5)
 * body: 52223f40-522240dc
 */

undefined4 __cdecl FUN_52223f40(int param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *local_c;
  int local_8;
  
  iVar1 = *(int *)(param_3 + 4);
  if (0 < param_5) {
    local_8 = param_5;
    do {
      *(undefined4 *)(param_1 + 0x158) = 0x20;
      *(uint *)(param_1 + 0x154) = (uint)(ushort)param_4[1] * 0x20 + *(int *)(iVar1 + 4);
      *(uint *)(param_1 + 0x15c) =
           (uint)*(ushort *)((int)param_4 + 6) * 0x20 + *(int *)(param_1 + 0x11c);
      uVar3 = *param_4 & 7;
      if (uVar3 == 2) {
        if ((*param_4 & 8) != 0) {
          FUN_522232a0(param_1,*(float **)(param_1 + 0x154),param_4[2]);
        }
        puVar4 = *(undefined1 **)(param_1 + 0x154);
        puVar5 = *(undefined1 **)(param_1 + 0x15c);
        for (iVar2 = param_4[2] << 5; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        *(undefined4 *)(param_1 + 0x18c) = 0x20;
        *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x154);
        *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x15c);
        uVar7 = param_4[2];
        uVar6 = *(undefined4 *)(param_2 + 0xd0);
LAB_52224082:
        (**(code **)(param_2 + 0xcc))(uVar6,0x19,uVar7,param_1 + 0x184);
      }
      else {
        (**(code **)(param_2 + 0x7c))
                  (*(undefined4 *)(param_2 + 0x80),0xf,param_4[2],param_1 + 0x150);
        *(undefined4 *)(param_1 + 0x18c) = 0x20;
        *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x154);
        *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x15c);
        uVar7 = param_4[2];
        if (uVar3 != 0) {
          uVar6 = *(undefined4 *)(param_2 + 0xd0);
          goto LAB_52224082;
        }
        (**(code **)(param_2 + 0xbc))(*(undefined4 *)(param_2 + 0xc0),0x17,uVar7,param_1 + 0x184);
      }
      local_c = param_4 + 2;
      *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) & 0xff000fff;
      param_4 = param_4 + 4;
      *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + *local_c;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return 0;
}


