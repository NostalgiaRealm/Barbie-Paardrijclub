
/* ==== FUN_baaae060 @ baaae060 ==== 
 * signature: uint * __cdecl FUN_baaae060(int param_1, int param_2, int param_3)
 * body: baaae060-baaae197
 */

uint * __cdecl FUN_baaae060(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = *(uint **)(param_1 + 0x14);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  iVar2 = *(int *)(param_2 + 4);
  iVar3 = *(int *)(param_3 + 4);
  if ((*puVar1 & 4) == 0) {
    return (uint *)0x0;
  }
  uVar4 = *(uint *)(param_2 + 0x20);
  if ((uVar4 & 0x800000) != 0) {
    if ((puVar1[10] & 0x800000) != 0) {
      return puVar1 + 0xc;
    }
    return (uint *)0x0;
  }
  if ((uVar4 & 0x80) != 0) {
    if ((puVar1[10] & 0x80) != 0) {
      return puVar1 + 0x10;
    }
    return (uint *)0x0;
  }
  if ((uVar4 & 0x1000) != 0) {
    if ((puVar1[10] & 0x1000) != 0) {
      return puVar1 + 0x14;
    }
    return (uint *)0x0;
  }
  if ((uVar4 & 0x20000) != 0) {
    if ((puVar1[10] & 0x20000) != 0) {
      return puVar1 + 0x18;
    }
    return (uint *)0x0;
  }
  if ((uVar4 & 2) != 0) {
    if ((puVar1[10] & 2) != 0) {
      return puVar1 + 0x1c;
    }
    return (uint *)0x0;
  }
  if ((*(uint *)(param_2 + 0x1c) & 0x2000) != 0) {
    iVar5 = FUN_baaaed60(iVar3 + 0x3b8,iVar2 + 0x28);
    if (iVar5 != 0) goto LAB_baaae179;
  }
  if ((((uint)*(ushort *)(iVar2 + 0x1e) == *(uint *)(iVar3 + 0x3ac)) &&
      ((uint)*(ushort *)(iVar2 + 0x1c) == *(uint *)(iVar3 + 0x3b0))) && ((puVar1[10] & 0x10) != 0))
  {
    return puVar1 + 0x24;
  }
LAB_baaae179:
  if (((*(uint *)(param_2 + 0x20) & 0x40) != 0) && ((puVar1[10] & 0x40) != 0)) {
    return puVar1 + 0x20;
  }
  return (uint *)0x0;
}


