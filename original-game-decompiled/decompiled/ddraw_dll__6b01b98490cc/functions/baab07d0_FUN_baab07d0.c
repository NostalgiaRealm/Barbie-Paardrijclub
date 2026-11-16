
/* ==== FUN_baab07d0 @ baab07d0 ==== 
 * signature: undefined __cdecl FUN_baab07d0(int * param_1, undefined4 * param_2)
 * body: baab07d0-baab09ca
 */

void __cdecl FUN_baab07d0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar3 = param_1[1];
  param_2[1] = 1;
  *param_2 = 0x6c;
  iVar4 = param_1[8];
  param_2[9] = 0;
  param_2[0x1a] = iVar4;
  if ((param_1[7] & 0x200U) != 0) {
    param_2[1] = 0x4001;
    iVar4 = param_1[0xe];
    param_2[0xc] = param_1[0xd];
    param_2[0xd] = iVar4;
  }
  if ((param_1[7] & 0x800U) != 0) {
    param_2[1] = param_2[1] | 0x10000;
    iVar4 = param_1[0x10];
    param_2[0x10] = param_1[0xf];
    param_2[0x11] = iVar4;
  }
  if ((param_1[7] & 0x4000000U) != 0) {
    param_2[1] = param_2[1] | 0x20;
    param_2[5] = param_1[0xc];
  }
  if ((param_1[8] & 0x400000U) != 0) {
    param_2[1] = param_2[1] | 0x20000;
    param_2[6] = *(undefined4 *)(*param_1 + 0x18);
  }
  if ((param_1[8] & 0x800000U) == 0) {
    if ((param_1[8] & 0x80000000U) != 0) {
      uVar2 = param_2[1];
      param_2[1] = uVar2 | 6;
      param_2[3] = (uint)*(ushort *)(iVar3 + 0x1e);
      param_2[2] = (uint)*(ushort *)(iVar3 + 0x1c);
      if ((*(uint *)(param_1[1] + 4) & 1) == 0) {
        if ((*(uint *)(param_1[1] + 4) & 0x2000) == 0) {
          param_2[1] = uVar2 | 0xe;
          param_2[4] = *(undefined4 *)(iVar3 + 0x18);
        }
        else {
          param_2[1] = uVar2 | 0x80006;
          param_2[4] = *(undefined4 *)(param_1[1] + 0x18);
        }
      }
      goto LAB_baab08f9;
    }
    param_2[1] = param_2[1] | 0xe;
    param_2[3] = (uint)*(ushort *)(iVar3 + 0x1e);
    param_2[2] = (uint)*(ushort *)(iVar3 + 0x1c);
  }
  else {
    param_2[1] = param_2[1] | 0xc;
    uVar1 = *(undefined4 *)(iVar3 + 0x18);
    param_2[2] = 0;
    param_2[3] = uVar1;
  }
  param_2[4] = *(undefined4 *)(iVar3 + 0x18);
LAB_baab08f9:
  if ((param_1[8] & 0x800000U) == 0) {
    if ((param_1[8] & 0x20000U) == 0) {
      param_2[1] = param_2[1] | 0x1000;
      if ((param_1[7] & 0x2000U) == 0) {
        puVar5 = (undefined4 *)(*(int *)(iVar3 + 0x10) + 0x3b8);
      }
      else {
        puVar5 = (undefined4 *)(iVar3 + 0x28);
      }
      puVar6 = param_2 + 0x12;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    else {
      puVar5 = (undefined4 *)(iVar3 + 0x28);
      puVar6 = param_2 + 0x12;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      param_2[6] = *(undefined4 *)(iVar3 + 0x34);
      param_2[1] = param_2[1] | 0x40;
    }
  }
  else {
    puVar5 = param_2 + 0x12;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    param_2[0x12] = 0x20;
  }
  if ((param_1[7] & 0x4000U) == 0) {
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
  }
  else {
    if ((param_1[7] & 0x100U) != 0) {
      param_2[1] = param_2[1] | 0x2000;
      iVar3 = param_1[0x16];
      param_2[10] = param_1[0x15];
      param_2[0xb] = iVar3;
    }
    if ((param_1[7] & 0x400U) != 0) {
      param_2[1] = param_2[1] | 0x8000;
      iVar3 = param_1[0x14];
      param_2[0xe] = param_1[0x13];
      param_2[0xf] = iVar3;
      return;
    }
  }
  return;
}


