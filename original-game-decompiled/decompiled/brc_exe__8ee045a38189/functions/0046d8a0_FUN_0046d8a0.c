
/* ==== FUN_0046d8a0 @ 0046d8a0 ==== 
 * signature: uint __thiscall FUN_0046d8a0(void * this, int * param_1)
 * body: 0046d8a0-0046d956
 */

uint __thiscall FUN_0046d8a0(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  ushort uVar5;
  
  sVar3 = (**(code **)(*(int *)this + 0x30))();
  uVar4 = (**(code **)(*param_1 + 0x30))();
  if (sVar3 != (short)uVar4) {
    return uVar4 & 0xffff0000;
  }
  iVar1 = *(int *)((int)this + 0x34);
  iVar2 = param_1[0xd];
  uVar5 = (ushort)((uint)iVar1 >> 0x10);
  if ((iVar1 == 1) && (iVar2 == 1)) {
    iVar1 = param_1[5];
    if (*(int *)((int)this + 0x14) == 0) {
      if (iVar1 == 0) goto LAB_0046d94d;
      if (iVar1 != 0) goto LAB_0046d944;
    }
    else if (iVar1 == 0) {
      return 0;
    }
    iVar2 = *(int *)(*(int *)((int)this + 0x14) + 0x944c);
    return CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)(iVar2 == *(int *)(iVar1 + 0x944c)));
  }
  if (((iVar1 != iVar2) && (((iVar1 != 2 && (iVar1 != 3)) || ((iVar2 != 2 && (iVar2 != 3)))))) &&
     (((iVar1 != 5 && (iVar1 != 6)) || ((iVar2 != 5 && (iVar2 != 6)))))) {
LAB_0046d944:
    return (uint)uVar5 << 0x10;
  }
LAB_0046d94d:
  return CONCAT22(uVar5,1);
}


