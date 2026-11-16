
/* ==== FUN_004c47b0 @ 004c47b0 ==== 
 * signature: uint __cdecl FUN_004c47b0(int param_1, short param_2, short param_3)
 * body: 004c47b0-004c4828
 */

uint __cdecl FUN_004c47b0(int param_1,short param_2,short param_3)

{
  int iVar1;
  ushort uVar3;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar3 = (ushort)(uVar2 >> 0x10);
  if (param_3 == 0) {
    if ((uVar2 & 3) != 0) {
      return (uint)uVar3 << 0x10;
    }
  }
  else if ((uVar2 & 1) == 0) {
    return (uint)uVar3 << 0x10;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 8) {
    uVar2 = CONCAT31((int3)(uVar2 >> 8),(byte)uVar2 >> 5) & 0xffffff01;
    return CONCAT22((short)(uVar2 >> 0x10),(ushort)(byte)uVar2);
  }
  if (iVar1 != 0x10) {
    if (iVar1 != 0x20) {
      return (uint)uVar3 << 0x10;
    }
LAB_004c4816:
    return CONCAT22((short)(uVar2 >> 0x10),1);
  }
  if ((uVar2 & 0x40) != 0) {
    if (param_2 == 0) {
      return CONCAT22(uVar3,1);
    }
    uVar2 = *(uint *)(param_1 + 0x14);
    if (DAT_00808004 == 0) {
      if (uVar2 == 0x3e0) goto LAB_004c4816;
    }
    else if (uVar2 == 0x7e0) {
      return 1;
    }
  }
  return uVar2 & 0xffff0000;
}


