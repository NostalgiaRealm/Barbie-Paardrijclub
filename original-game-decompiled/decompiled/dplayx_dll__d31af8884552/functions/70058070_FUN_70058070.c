
/* ==== FUN_70058070 @ 70058070 ==== 
 * signature: int __cdecl FUN_70058070(int param_1, int param_2, uint param_3)
 * body: 70058070-7005824b
 */

int __cdecl FUN_70058070(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *local_44;
  uint local_40;
  int local_3c [3];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  uVar6 = 0;
  if (param_2 == 0) {
    local_44 = (undefined4 *)0x0;
    local_40 = 0x20;
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_70059e80();
      FUN_70057c00(*(LPVOID *)(param_1 + 0xa4));
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
    iVar1 = FUN_70057b90(8);
    *(int *)(param_1 + 0xa4) = iVar1;
    if (iVar1 == 0) {
      return -0x7ff8fff2;
    }
  }
  else {
    local_1c = &local_30;
    local_40 = 0x21;
    uVar6 = *(undefined4 *)(param_1 + 0xa4);
    local_30 = *(undefined4 *)(param_2 + 0xc);
    local_24 = 0;
    local_20 = 1;
    local_2c = 2;
    local_28 = *(int *)(param_2 + 0x10) + param_2;
    local_44 = &local_24;
  }
  iVar1 = *(int *)(param_1 + 0x40) + 0x14;
  puVar2 = (undefined4 *)FUN_70057b90(*(int *)(param_1 + 0x80) + iVar1);
  if (puVar2 != (undefined4 *)0x0) {
    local_10 = local_3c;
    local_3c[0] = *(int *)(param_1 + 0x80);
    local_3c[2] = (int)puVar2 + iVar1;
    local_18 = 0;
    local_14 = 1;
    local_3c[1] = 2;
    uVar3 = FUN_70059f70(*(undefined4 *)(param_1 + 0xa0),uVar6,0,param_3 | 0x34,0,0x10,local_44,0,
                         *(undefined4 *)(param_1 + 0xa4),&local_18,local_c,local_8);
    if ((int)uVar3 < 0) {
      uVar4 = 0x88770820;
      if (uVar3 != 0x8009030e) {
        uVar4 = uVar3;
      }
    }
    else if ((uVar3 == 0x90312) || (uVar4 = uVar3, uVar3 == 0)) {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar2);
      *puVar5 = 0x79616c70;
      puVar5[1] = local_40 | 0x70000;
      puVar5[2] = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
      puVar5[3] = local_3c[0];
      puVar5[4] = 0x14;
      uVar4 = FUN_70054fb0(param_1,*(int *)(param_1 + 0x1c),*(uint *)(param_1 + 100),puVar2,
                           local_3c[0] + iVar1,1);
      if (-1 < (int)uVar4) {
        uVar4 = 0;
      }
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_70057c00(puVar2);
    }
    return uVar4;
  }
  return -0x7ff8fff2;
}


