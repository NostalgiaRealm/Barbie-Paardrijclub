
/* ==== FUN_5002b370 @ 5002b370 ==== 
 * signature: uint __cdecl FUN_5002b370(int param_1, uint param_2)
 * body: 5002b370-5002b5d3
 */

uint __cdecl FUN_5002b370(int param_1,uint param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  bVar4 = (byte)(param_2 >> 0x18);
  if (*(int *)(param_1 + 0xc) != 0) {
    if (((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 100) != 0)) && (bVar4 < 0x81)) {
      return *(uint *)(param_1 + 0x68);
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      if (DAT_5004fce4 != 0) {
        __adj_fdiv_m32(*(uint *)(param_1 + 0x48));
      }
      lVar6 = __ftol();
      bVar4 = *(byte *)(param_1 + 0x38);
      if (DAT_5004fce4 != 0) {
        __adj_fdiv_m32(*(uint *)(param_1 + 0x40));
      }
      lVar7 = __ftol();
      bVar2 = *(byte *)(param_1 + 0x30);
      if (DAT_5004fce4 != 0) {
        __adj_fdiv_m32(*(uint *)(param_1 + 0x4c));
      }
      lVar8 = __ftol();
      bVar3 = *(byte *)(param_1 + 0x3c);
      if (DAT_5004fce4 != 0) {
        __adj_fdiv_m32(*(uint *)(param_1 + 0x44));
      }
      lVar9 = __ftol();
      return (uint)(byte)lVar6 << (bVar4 & 0x1f) | (uint)(byte)lVar7 << (bVar2 & 0x1f) |
             (uint)(byte)lVar8 << (bVar3 & 0x1f) |
             (uint)(byte)lVar9 << (*(byte *)(param_1 + 0x34) & 0x1f);
    }
    if (DAT_5004fce4 != 0) {
      __adj_fdiv_m32(*(uint *)(param_1 + 0x48));
    }
    lVar6 = __ftol();
    bVar4 = *(byte *)(param_1 + 0x38);
    if (DAT_5004fce4 != 0) {
      __adj_fdiv_m32(*(uint *)(param_1 + 0x40));
    }
    lVar7 = __ftol();
    bVar2 = *(byte *)(param_1 + 0x30);
    if (DAT_5004fce4 != 0) {
      __adj_fdiv_m32(*(uint *)(param_1 + 0x44));
    }
    lVar8 = __ftol();
    return (uint)(byte)lVar6 << (bVar4 & 0x1f) | (uint)(byte)lVar7 << (bVar2 & 0x1f) |
           (uint)(byte)lVar8 << (*(byte *)(param_1 + 0x34) & 0x1f);
  }
  if (*(int *)(param_1 + 100) != 0) {
    uVar5 = *(uint *)(param_1 + 0x68);
    pcVar1 = (char *)(param_1 + 0x74 + uVar5 * 4);
    if (bVar4 < 0x81) {
      return uVar5;
    }
    if (((*pcVar1 == (char)(param_2 >> 0x10)) && (pcVar1[1] == (char)(param_2 >> 8))) &&
       (pcVar1[2] == (char)param_2)) {
      return uVar5;
    }
  }
  uVar5 = FUN_5002b5e0(param_1,param_2);
  return uVar5;
}


