
/* ==== FUN_52223a40 @ 52223a40 ==== 
 * signature: int __cdecl FUN_52223a40(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 52223a40-52223f3c
 */

int __cdecl FUN_52223a40(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  int local_14;
  
  local_14 = 0;
  bVar4 = false;
  if (*(int *)(param_4 + 4) == 0) {
    return -0x7ff8ffa9;
  }
  pcVar8 = (char *)(*(int *)(*(int *)(param_4 + 4) + 4) + *(int *)(param_4 + 0x10));
  uVar3 = *(undefined4 *)(param_1 + 0x11c);
  cVar2 = *pcVar8;
  while (cVar2 != '\v') {
    puVar1 = (uint *)(pcVar8 + 4);
    switch(*pcVar8) {
    case '\x01':
      iVar6 = LockTexture(param_1);
      if (iVar6 != 0) {
        return iVar6;
      }
      local_14 = 0;
      if (!bVar4) {
        iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
        if (iVar6 != 0) goto LAB_52223f1e;
        bVar4 = true;
      }
      iVar6 = 0;
      puVar7 = puVar1;
      if (*(short *)(pcVar8 + 2) != 0) {
        do {
          uVar5 = *puVar7;
          puVar7 = puVar7 + 1;
          iVar6 = iVar6 + 1;
          *(uint *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)(ushort)uVar5;
        } while (iVar6 < (int)(uint)*(ushort *)(pcVar8 + 2));
      }
      (**(code **)(param_1 + 0xa8))(param_1,pcVar8,uVar3,puVar1);
      goto LAB_52223ea8;
    case '\x02':
      iVar6 = LockTexture(param_1);
      if (iVar6 != 0) {
        return iVar6;
      }
      local_14 = 0;
      if (!bVar4) {
        iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
        if (iVar6 != 0) goto LAB_52223f1e;
        bVar4 = true;
      }
      *(uint *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + (uint)*(ushort *)(pcVar8 + 2);
      (**(code **)(param_1 + 0xac))(param_1,pcVar8,uVar3,puVar1);
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\x03':
      iVar6 = LockTexture(param_1);
      if (iVar6 != 0) {
        return iVar6;
      }
      local_14 = 0;
      if (!bVar4) {
        iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
        if (iVar6 != 0) goto LAB_52223f1e;
        bVar4 = true;
      }
      *(uint *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + (uint)*(ushort *)(pcVar8 + 2);
      (**(code **)(param_1 + 0xa0))(param_1,pcVar8,uVar3,puVar1);
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\x04':
      FUN_52222d20(param_1,(int)pcVar8,(int)puVar1);
      goto LAB_52223ea8;
    case '\x05':
      FUN_52222e80(param_1,(int)pcVar8,(int)puVar1);
      goto LAB_52223ea8;
    case '\x06':
      FUN_52222d90(param_1,puVar1,(uint)*(ushort *)(pcVar8 + 2));
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\a':
      FUN_52223870(param_1,(int)puVar1,(uint)*(ushort *)(pcVar8 + 2));
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\b':
      iVar6 = LockTexture(param_1);
      if (iVar6 != 0) {
        return iVar6;
      }
      if (!bVar4) {
        iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
        local_14 = 0;
        if (iVar6 != 0) goto LAB_52223f1e;
        bVar4 = true;
      }
      local_14 = SetFillParams(param_1,puVar1,(uint)*(ushort *)(pcVar8 + 2));
      if (local_14 != 0) goto LAB_52223ec5;
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\t':
      local_14 = FUN_52223f80(param_1,param_3,param_4,puVar1,(uint)*(ushort *)(pcVar8 + 2));
      if (local_14 != 0) goto LAB_52223ec5;
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\n':
      iVar6 = LockTexture(param_1);
      if (iVar6 != 0) {
        return iVar6;
      }
      if (!bVar4) {
        iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
        local_14 = 0;
        if (iVar6 != 0) goto LAB_52223f1e;
        bVar4 = true;
      }
      local_14 = FUN_52222fa0(param_1,(int)pcVar8,(int *)puVar1);
      if (local_14 == 0) goto LAB_52223ea8;
      goto LAB_52223ec5;
    default:
      local_14 = -0x7ff8ffa9;
      goto LAB_52223ec5;
    case '\f':
      if (*(int *)(pcVar8 + 0xc) == 0) {
        if ((*(uint *)(param_1 + 0x134) & *puVar1) != *(uint *)(pcVar8 + 8)) goto LAB_52223ea8;
        if (*(int *)(pcVar8 + 0x10) == 0) goto LAB_52223ec5;
        pcVar8 = pcVar8 + *(int *)(pcVar8 + 0x10);
      }
      else {
        if ((*(uint *)(param_1 + 0x134) & *puVar1) == *(uint *)(pcVar8 + 8)) goto LAB_52223ea8;
        if (*(int *)(pcVar8 + 0x10) == 0) goto LAB_52223ec5;
        pcVar8 = pcVar8 + *(int *)(pcVar8 + 0x10);
      }
      break;
    case '\r':
      iVar6 = LockTexture(param_1);
      if (iVar6 != 0) {
        return iVar6;
      }
      local_14 = 0;
      if (!bVar4) {
        iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
        if (iVar6 != 0) goto LAB_52223f1e;
        bVar4 = true;
      }
      iVar6 = 0;
      puVar7 = puVar1;
      if (*(short *)(pcVar8 + 2) != 0) {
        do {
          iVar6 = iVar6 + 1;
          *(uint *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + (uint)(ushort)*puVar7;
          puVar7 = puVar7 + 1;
        } while (iVar6 < (int)(uint)*(ushort *)(pcVar8 + 2));
      }
      (**(code **)(param_1 + 0xb4))(param_1,pcVar8,uVar3,puVar1);
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\x0e':
      if ((*puVar1 & 1) != 0) {
        *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(pcVar8 + 8);
      }
      if ((*puVar1 & 2) != 0) {
        *(int *)(param_1 + 0x174) = *(int *)(pcVar8 + 0xc) << 0x10;
        *(int *)(param_1 + 0x178) = *(int *)(pcVar8 + 0x10) << 0x10;
        *(int *)(param_1 + 0x17c) = *(int *)(pcVar8 + 0x14) << 0x10;
        *(int *)(param_1 + 0x180) = *(int *)(pcVar8 + 0x18) << 0x10;
      }
LAB_52223ea8:
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
    }
    cVar2 = *pcVar8;
  }
LAB_52223ec5:
  *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_1 + 0x134);
  *(int *)(param_4 + 0x24) = *(int *)(param_1 + 0x174) >> 0x10;
  *(int *)(param_4 + 0x28) = *(int *)(param_1 + 0x178) >> 0x10;
  *(int *)(param_4 + 0x2c) = *(int *)(param_1 + 0x17c) + 0xffff >> 0x10;
  *(int *)(param_4 + 0x30) = *(int *)(param_1 + 0x180) + 0xffff >> 0x10;
  if (bVar4) {
    (**(code **)(*(int *)(param_1 + 0x20) + 0xc))(param_1);
LAB_52223f1e:
    UnlockTexture(param_1);
  }
  return local_14;
}


