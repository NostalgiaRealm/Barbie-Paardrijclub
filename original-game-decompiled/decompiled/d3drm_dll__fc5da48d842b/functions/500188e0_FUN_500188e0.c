
/* ==== FUN_500188e0 @ 500188e0 ==== 
 * signature: undefined4 __cdecl FUN_500188e0(int param_1, int param_2, int param_3)
 * body: 500188e0-50018bbe
 */

undefined4 __cdecl FUN_500188e0(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *local_24;
  float *local_20;
  uint local_1c;
  uint local_18;
  float local_14;
  float local_10;
  float local_c;
  uint *local_8;
  int local_4;
  
  iVar6 = 0;
  local_1c = 0;
  local_24 = (undefined4 *)0x0;
  local_18 = 0;
  local_20 = (float *)0x0;
  local_4 = 0;
  local_8 = (uint *)0x0;
  uVar3 = FUN_50018160(param_2,(int *)&local_1c,(undefined4 *)0x0,(int *)&local_18,(undefined4 *)0x0
                       ,&local_4,(int *)0x0);
  if ((((uVar3 != 0) || (local_1c == 0)) ||
      (uVar3 = FUN_50010e20((int *)&local_24,local_1c * 0xc), uVar3 != 0)) ||
     (((uVar3 = FUN_50010e20((int *)&local_20,local_18 * 0xc), uVar3 != 0 ||
       (uVar3 = FUN_50010e20((int *)&local_8,local_4 << 2), uVar3 != 0)) ||
      (uVar3 = FUN_50018160(param_2,(int *)&local_1c,local_24,(int *)&local_18,local_20,&local_4,
                            (int *)local_8), uVar3 != 0)))) {
    FUN_50010ea0((int)local_24);
    FUN_50010ea0((int)local_20);
    FUN_50010ea0((int)local_8);
    return DAT_50051afc;
  }
  if (0 < (int)local_1c) {
    iVar8 = 0;
    do {
      pfVar4 = (float *)((int)local_24 + iVar8);
      iVar6 = iVar6 + 1;
      local_14 = *pfVar4;
      local_10 = pfVar4[1];
      local_c = pfVar4[2];
      FUN_50012470(&local_14,&local_14,param_3);
      *(float *)((int)local_24 + iVar8) = local_14;
      *(float *)((int)local_24 + iVar8 + 4) = local_10;
      *(float *)((int)local_24 + iVar8 + 8) = local_c;
      iVar8 = iVar8 + 0xc;
    } while (iVar6 < (int)local_1c);
  }
  iVar8 = 0;
  iVar6 = 0;
  if (0 < (int)local_18) {
    do {
      pfVar4 = (float *)((int)local_20 + iVar6);
      iVar8 = iVar8 + 1;
      local_14 = *pfVar4;
      local_10 = pfVar4[1];
      local_c = pfVar4[2];
      FUN_50012570(&local_14,&local_14,param_3);
      *(float *)((int)local_20 + iVar6) = local_14;
      *(float *)((int)local_20 + iVar6 + 4) = local_10;
      *(float *)((int)local_20 + iVar6 + 8) = local_c;
      iVar6 = iVar6 + 0xc;
    } while (iVar8 < (int)local_18);
  }
  iVar6 = *(int *)(param_1 + 0xb8);
  iVar8 = *(int *)(param_1 + 0xac);
  uVar3 = FUN_50017480(param_1,local_1c,local_24,local_18,local_20,local_8,(int *)0x0,(int *)0x0);
  if (uVar3 == 0) {
    FUN_50010ea0((int)local_24);
    FUN_50010ea0((int)local_20);
    FUN_50010ea0((int)local_8);
    iVar5 = 0;
    iVar6 = *(int *)(param_1 + 0xc0) + iVar6 * 0x58;
    iVar7 = *(int *)(param_2 + 0xc0);
    if (0 < *(int *)(param_2 + 0xb8)) {
      do {
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
        iVar2 = *(int *)(iVar7 + 0x10);
        if (iVar2 != 0) {
          *(int *)(iVar6 + 0x10) = iVar2;
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
        }
        iVar2 = *(int *)(iVar7 + 0x14);
        if (iVar2 != 0) {
          *(int *)(iVar6 + 0x14) = iVar2;
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
        }
        iVar5 = iVar5 + 1;
        *(undefined1 *)(iVar6 + 0x28) = *(undefined1 *)(iVar7 + 0x28);
        puVar1 = (undefined1 *)(iVar7 + 0x29);
        iVar7 = iVar7 + 0x58;
        *(undefined1 *)(iVar6 + 0x29) = *puVar1;
        iVar6 = iVar6 + 0x58;
      } while (iVar5 < *(int *)(param_2 + 0xb8));
    }
    iVar7 = 0;
    iVar6 = *(int *)(param_1 + 0xb4) + iVar8 * 0x24;
    iVar8 = *(int *)(param_2 + 0xb4);
    if (0 < *(int *)(param_2 + 0xac)) {
      do {
        iVar7 = iVar7 + 1;
        *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar8 + 0x10);
        *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar8 + 0x14);
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar8 + 0xc);
        iVar6 = iVar6 + 0x24;
        iVar8 = iVar8 + 0x24;
      } while (iVar7 < *(int *)(param_2 + 0xac));
    }
    return 0;
  }
  return DAT_50051afc;
}


