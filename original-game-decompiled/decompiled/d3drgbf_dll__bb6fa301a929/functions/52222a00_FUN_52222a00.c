
/* ==== FUN_52222a00 @ 52222a00 ==== 
 * signature: int __cdecl FUN_52222a00(int param_1, undefined4 param_2, int param_3, int * param_4)
 * body: 52222a00-52222cdf
 */

int __cdecl FUN_52222a00(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  
  iVar3 = *param_4;
  iVar4 = *(int *)(iVar3 + 4);
  if (iVar4 == 0) {
    return -0x7ff8ffa9;
  }
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  if (*(int *)(param_1 + 0x19c) != 0) {
    (*RLDDIFree)(*(int *)(param_1 + 0x19c));
  }
  *(undefined4 *)(param_1 + 0x19c) = 0;
  pbVar10 = (byte *)(*(int *)(iVar4 + 4) + *(int *)(iVar3 + 0x10));
  *(byte **)(param_1 + 0x130) = pbVar10;
  iVar4 = *(int *)(param_1 + 0x128);
  iVar5 = *(int *)(param_1 + 0x11c);
  *(int *)(param_1 + 0x1a4) = param_4[3];
  *(int *)(param_1 + 0x1a8) = param_4[4];
  iVar6 = LockTexture(param_1);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
  if (iVar6 != 0) {
    UnlockTexture(param_1);
    return 0;
  }
  bVar2 = *pbVar10;
  iVar6 = 0;
joined_r0x52222aca:
  if (bVar2 == 0xb) {
LAB_52222c7c:
    (**(code **)(*(int *)(param_1 + 0x20) + 0xc))(param_1);
    UnlockTexture(param_1);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(param_1 + 0x134);
    *(int *)(iVar3 + 0x24) = *(int *)(param_1 + 0x174) >> 0x10;
    *(int *)(iVar3 + 0x28) = *(int *)(param_1 + 0x178) >> 0x10;
    *(int *)(iVar3 + 0x2c) = *(int *)(param_1 + 0x17c) + 0xffff >> 0x10;
    *(int *)(iVar3 + 0x30) = *(int *)(param_1 + 0x180) + 0xffff >> 0x10;
    return iVar6;
  }
  puVar1 = (uint *)(pbVar10 + 4);
  switch(*pbVar10) {
  case 1:
  case 2:
  case 7:
  case 0xd:
    break;
  case 3:
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x40) == 0) {
      FUN_522262d0(param_1,0,0,pbVar10,iVar5,iVar4,(ushort *)puVar1,(int *)(param_1 + 0x174),
                   param_4 + 3);
    }
    break;
  case 4:
    FUN_52222d20(param_1,(int)pbVar10,(int)puVar1);
    break;
  case 5:
    FUN_52222e80(param_1,(int)pbVar10,(int)puVar1);
    break;
  case 6:
    FUN_52222d90(param_1,puVar1,(uint)*(ushort *)(pbVar10 + 2));
    uVar7 = (uint)pbVar10[1];
    uVar9 = (uint)*(ushort *)(pbVar10 + 2);
    goto LAB_52222c64;
  case 8:
    iVar6 = SetFillParams(param_1,puVar1,(uint)*(ushort *)(pbVar10 + 2));
    if (iVar6 == 0) {
      uVar9 = (uint)*(ushort *)(pbVar10 + 2);
      uVar7 = (uint)pbVar10[1];
      goto LAB_52222c64;
    }
    goto LAB_52222c7c;
  case 9:
    iVar6 = FUN_52223080(param_1,param_3,iVar3,puVar1,(uint)*(ushort *)(pbVar10 + 2));
    if (iVar6 == 0) {
      uVar9 = (uint)*(ushort *)(pbVar10 + 2);
      uVar7 = (uint)pbVar10[1];
      goto LAB_52222c64;
    }
    goto LAB_52222c7c;
  case 10:
    iVar6 = FUN_52222fa0(param_1,(int)pbVar10,(int *)puVar1);
    if (iVar6 != 0) goto LAB_52222c7c;
    break;
  default:
    iVar6 = -0x7ff8ffa9;
    goto LAB_52222c7c;
  case 0xc:
    if (*(int *)(pbVar10 + 0xc) != 0) {
      if ((*(uint *)(param_1 + 0x134) & *puVar1) == *(uint *)(pbVar10 + 8)) break;
      iVar8 = *(int *)(pbVar10 + 0x10);
      if (iVar8 != 0) goto LAB_52222c6a;
      goto LAB_52222c7c;
    }
    if ((*(uint *)(param_1 + 0x134) & *puVar1) != *(uint *)(pbVar10 + 8)) break;
    iVar8 = *(int *)(pbVar10 + 0x10);
    if (iVar8 == 0) goto LAB_52222c7c;
    goto LAB_52222c6a;
  case 0xe:
    if ((*puVar1 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(pbVar10 + 8);
    }
    if ((*puVar1 & 2) != 0) {
      *(int *)(param_1 + 0x174) = *(int *)(pbVar10 + 0xc) << 0x10;
      *(int *)(param_1 + 0x178) = *(int *)(pbVar10 + 0x10) << 0x10;
      *(int *)(param_1 + 0x17c) = *(int *)(pbVar10 + 0x14) << 0x10;
      *(int *)(param_1 + 0x180) = *(int *)(pbVar10 + 0x18) << 0x10;
    }
  }
  uVar9 = (uint)*(ushort *)(pbVar10 + 2);
  uVar7 = (uint)pbVar10[1];
LAB_52222c64:
  iVar8 = uVar7 * uVar9 + 4;
LAB_52222c6a:
  pbVar10 = pbVar10 + iVar8;
  bVar2 = *pbVar10;
  goto joined_r0x52222aca;
}


