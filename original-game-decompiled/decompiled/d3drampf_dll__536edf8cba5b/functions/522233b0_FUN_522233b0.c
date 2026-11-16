
/* ==== FUN_522233b0 @ 522233b0 ==== 
 * signature: int __cdecl FUN_522233b0(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 522233b0-522237ee
 */

int __cdecl FUN_522233b0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  char *pcVar8;
  int local_14;
  
  if (*(int *)(param_4 + 4) == 0) {
    return -0x7ff8ffa9;
  }
  pcVar8 = (char *)(*(int *)(*(int *)(param_4 + 4) + 4) + *(int *)(param_4 + 0x10));
  iVar2 = *(int *)(param_1 + 0x11c);
  iVar3 = *(int *)(param_1 + 0x128);
  local_14 = LockTexture(param_1);
  if (local_14 == 0) {
    iVar5 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
    if (iVar5 == 0) {
      cVar1 = *pcVar8;
      while (cVar1 != '\v') {
        puVar7 = (uint *)(pcVar8 + 4);
        switch(*pcVar8) {
        case '\x01':
          iVar5 = 0;
          if (*(short *)(pcVar8 + 2) != 0) {
            do {
              uVar4 = *puVar7;
              puVar7 = puVar7 + 1;
              iVar5 = iVar5 + 1;
              *(uint *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)(ushort)uVar4;
            } while (iVar5 < (int)(uint)*(ushort *)(pcVar8 + 2));
          }
          RLDDIClipPointsSW(param_1);
          goto LAB_52223762;
        case '\x02':
          *(uint *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + (uint)*(ushort *)(pcVar8 + 2);
          RLDDIClipLinesSW(param_1,0,0,0,(int)pcVar8,iVar2,iVar3,(ushort *)puVar7,
                           (int *)(param_1 + 0x174),*(undefined **)(param_1 + 0xac));
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\x03':
          *(uint *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + (uint)*(ushort *)(pcVar8 + 2);
          if (*(int *)(param_1 + 0x33c) == 0) {
            RLDDIClipTrianglesSW(param_1);
          }
          else {
            (**(code **)(param_1 + 0xa0))(param_1,pcVar8,iVar2,puVar7);
            *(undefined4 *)(param_1 + 0x33c) = 0;
          }
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\x04':
          FUN_52222d20(param_1,(int)pcVar8,(int)puVar7);
          goto LAB_52223762;
        case '\x05':
          FUN_52222e80(param_1,(int)pcVar8,(int)puVar7);
          goto LAB_52223762;
        case '\x06':
          FUN_52222d90(param_1,puVar7,(uint)*(ushort *)(pcVar8 + 2));
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\a':
          FUN_52223830(param_1,(int)puVar7,(uint)*(ushort *)(pcVar8 + 2));
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\b':
          local_14 = SetFillParams(param_1,puVar7,(uint)*(ushort *)(pcVar8 + 2));
          if (local_14 != 0) goto LAB_52223789;
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\t':
          local_14 = FUN_52223080(param_1,param_3,param_4,puVar7,(uint)*(ushort *)(pcVar8 + 2));
          if (local_14 != 0) goto LAB_52223789;
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\n':
          local_14 = FUN_52222fa0(param_1,(int)pcVar8,(int *)puVar7);
          if (local_14 == 0) goto LAB_52223762;
          goto LAB_52223789;
        default:
          local_14 = -0x7ff8ffa9;
          goto LAB_52223789;
        case '\f':
          if (*(int *)(pcVar8 + 0xc) == 0) {
            if ((*(uint *)(param_1 + 0x134) & *puVar7) != *(uint *)(pcVar8 + 8)) goto LAB_52223762;
            if (*(int *)(pcVar8 + 0x10) == 0) goto LAB_52223789;
            pcVar8 = pcVar8 + *(int *)(pcVar8 + 0x10);
          }
          else {
            if ((*(uint *)(param_1 + 0x134) & *puVar7) == *(uint *)(pcVar8 + 8)) goto LAB_52223762;
            if (*(int *)(pcVar8 + 0x10) == 0) goto LAB_52223789;
            pcVar8 = pcVar8 + *(int *)(pcVar8 + 0x10);
          }
          break;
        case '\r':
          iVar5 = 0;
          puVar6 = puVar7;
          if (*(short *)(pcVar8 + 2) != 0) {
            do {
              iVar5 = iVar5 + 1;
              *(uint *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + (uint)(ushort)*puVar6;
              puVar6 = puVar6 + 1;
            } while (iVar5 < (int)(uint)*(ushort *)(pcVar8 + 2));
          }
          (**(code **)(param_1 + 0xb4))(param_1,pcVar8,iVar2,puVar7);
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\x0e':
          if ((*puVar7 & 1) != 0) {
            *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(pcVar8 + 8);
          }
          if ((*puVar7 & 2) != 0) {
            *(int *)(param_1 + 0x174) = *(int *)(pcVar8 + 0xc) << 0x10;
            *(int *)(param_1 + 0x178) = *(int *)(pcVar8 + 0x10) << 0x10;
            *(int *)(param_1 + 0x17c) = *(int *)(pcVar8 + 0x14) << 0x10;
            *(int *)(param_1 + 0x180) = *(int *)(pcVar8 + 0x18) << 0x10;
          }
LAB_52223762:
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
        }
        cVar1 = *pcVar8;
      }
LAB_52223789:
      *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_1 + 0x134);
      *(int *)(param_4 + 0x24) = *(int *)(param_1 + 0x174) >> 0x10;
      *(int *)(param_4 + 0x28) = *(int *)(param_1 + 0x178) >> 0x10;
      *(int *)(param_4 + 0x2c) = *(int *)(param_1 + 0x17c) + 0xffff >> 0x10;
      *(int *)(param_4 + 0x30) = *(int *)(param_1 + 0x180) + 0xffff >> 0x10;
      (**(code **)(*(int *)(param_1 + 0x20) + 0xc))(param_1);
    }
    UnlockTexture(param_1);
  }
  return local_14;
}


