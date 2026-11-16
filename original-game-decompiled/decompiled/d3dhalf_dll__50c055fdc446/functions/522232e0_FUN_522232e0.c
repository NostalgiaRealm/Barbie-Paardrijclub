
/* ==== FUN_522232e0 @ 522232e0 ==== 
 * signature: int __cdecl FUN_522232e0(int param_1, uint param_2, uint * param_3, int param_4, int param_5, int param_6)
 * body: 522232e0-522234e5
 */

int __cdecl FUN_522232e0(int param_1,uint param_2,uint *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint *local_28;
  int local_24;
  uint local_20;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  local_24 = 0;
  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(param_5 + 8) + 4) + 4) + 0x14);
  local_20 = 0;
  iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(param_6 + 8) + 4) + 4) + 0x14);
  if (param_2 == 0) {
    return 0;
  }
  do {
    *(undefined4 *)(iVar1 + 0x1cc) = 0x20;
    *(undefined4 *)(iVar1 + 0x1d4) = 0x20;
    *(uint *)(iVar1 + 0x1c8) = (uint)(ushort)param_3[1] * 0x20 + *(int *)(param_4 + 0x10);
    *(uint *)(iVar1 + 0x1d0) = (uint)*(ushort *)((int)param_3 + 6) * 0x20 + iVar2;
    *(uint *)(iVar1 + 0x1d8) = (uint)*(ushort *)((int)param_3 + 6) * 0x10 + iVar3;
    uVar5 = *param_3;
    if ((uVar5 & 7) == 2) {
      puVar8 = *(undefined1 **)(iVar1 + 0x1c8);
      puVar9 = *(undefined1 **)(iVar1 + 0x1d0);
      for (iVar6 = param_3[2] << 5; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      if ((*param_3 & 8) != 0) {
        FUN_522231c0(param_1,*(float **)(iVar1 + 0x1d0),param_3[2]);
      }
      *(undefined4 *)(param_1 + 0x28c) = 1;
LAB_522234a6:
      local_28 = param_3 + 2;
      param_3 = param_3 + 4;
      *(uint *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + *local_28;
    }
    else {
      puVar7 = param_3 + 2;
      uVar4 = D3DHELTrans_TransformClipped(param_1,*puVar7,iVar1 + 0x1c4);
      if (uVar4 == 0) {
        uVar4 = *(uint *)(iVar1 + 0x1e4) | *(uint *)(param_1 + 0xf0);
        *(uint *)(param_1 + 0xf0) = uVar4;
        local_c = 0x20;
        local_4 = 0x20;
        *(uint *)(param_1 + 0xf0) = (*(int *)(iVar1 + 0x1e0) << 0xc | 0xff000fffU) & uVar4;
        local_10 = *(undefined4 *)(iVar1 + 0x1c8);
        local_8 = *(undefined4 *)(iVar1 + 0x1d0);
        if ((uVar5 & 7) == 0) {
          local_24 = D3DHEL_ApplyLight(*(int *)(param_1 + 0x5c),*puVar7,(int)local_14);
          if (local_24 != 0) {
            return local_24;
          }
        }
        else if ((*(int *)(*(int *)(param_1 + 0x5c) + 0x284) != 0) &&
                (local_24 = D3DHEL_ApplyFog(*(int *)(param_1 + 0x5c) + 0x218,*puVar7,(int)local_14),
                local_24 != 0)) {
          return local_24;
        }
        goto LAB_522234a6;
      }
      uVar5 = *(uint *)(iVar1 + 0x1e4) | *(uint *)(param_1 + 0xf0);
      *(uint *)(param_1 + 0xf0) = uVar5;
      *(uint *)(param_1 + 0xf0) = (*(int *)(iVar1 + 0x1e0) << 0xc | 0xff000fffU) & uVar5;
    }
    local_20 = local_20 + 1;
    if (param_2 <= local_20) {
      return local_24;
    }
  } while( true );
}


