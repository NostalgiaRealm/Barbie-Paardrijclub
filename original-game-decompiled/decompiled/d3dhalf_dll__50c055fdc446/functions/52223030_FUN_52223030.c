
/* ==== FUN_52223030 @ 52223030 ==== 
 * signature: int __cdecl FUN_52223030(int param_1, uint param_2, uint * param_3, int param_4, int param_5)
 * body: 52223030-522231bd
 */

int __cdecl FUN_52223030(int param_1,uint param_2,uint *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_24;
  uint local_20;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_24 = 0;
  iVar1 = *(int *)(param_1 + 0x5c);
  local_20 = 0;
  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(param_5 + 8) + 4) + 4) + 0x14);
  if (param_2 != 0) {
    do {
      *(undefined4 *)(iVar1 + 0x1cc) = 0x20;
      *(undefined4 *)(iVar1 + 0x1d4) = 0x20;
      *(uint *)(iVar1 + 0x1c8) = (uint)(ushort)param_3[1] * 0x20 + *(int *)(param_4 + 0x10);
      puVar6 = (undefined4 *)(iVar2 + (uint)*(ushort *)((int)param_3 + 6) * 0x20);
      *(undefined4 **)(iVar1 + 0x1d0) = puVar6;
      uVar3 = *param_3;
      if ((uVar3 & 7) == 2) {
        puVar5 = *(undefined4 **)(iVar1 + 0x1c8);
        for (iVar4 = (param_3[2] & 0x7ffffff) << 3; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        if ((*param_3 & 8) != 0) {
          FUN_522231c0(param_1,*(float **)(iVar1 + 0x1d0),param_3[2]);
        }
      }
      else {
        FUN_522221b0(param_1,param_3[2],iVar1 + 0x1c4);
        local_10 = 0x20;
        local_8 = 0x20;
        local_14 = *(undefined4 *)(iVar1 + 0x1c8);
        local_c = *(undefined4 *)(iVar1 + 0x1d0);
        if ((uVar3 & 7) == 0) {
          local_24 = D3DHEL_ApplyLight(*(int *)(param_1 + 0x5c),param_3[2],(int)local_18);
        }
        else {
          if (*(int *)(*(int *)(param_1 + 0x5c) + 0x284) == 0) goto LAB_52223173;
          local_24 = D3DHEL_ApplyFog(*(int *)(param_1 + 0x5c) + 0x218,param_3[2],(int)local_18);
        }
        if (local_24 != 0) {
          return local_24;
        }
      }
LAB_52223173:
      local_20 = local_20 + 1;
      *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) & 0xff000fff;
      *(uint *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + param_3[2];
      param_3 = param_3 + 4;
    } while (local_20 < param_2);
  }
  return local_24;
}


