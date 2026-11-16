
/* ==== FUN_00452de0 @ 00452de0 ==== 
 * signature: undefined4 __thiscall FUN_00452de0(void * this, short param_1)
 * body: 00452de0-00452ebc
 */

undefined4 __thiscall FUN_00452de0(void *this,short param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 in_EAX;
  undefined2 extraout_var_00;
  uint uVar4;
  undefined3 extraout_var;
  short sVar5;
  short sVar3;
  
  if (*(short *)((int)this + 0x84) != 0) {
    return CONCAT22((short)((uint)in_EAX >> 0x10),1);
  }
  iVar1 = *(int *)((int)this + 0x10);
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x34) & 8) != 0)) {
    (**(code **)(*(int *)this + 4))(*(undefined2 *)(iVar1 + 0x4c),1);
    return CONCAT22(extraout_var_00,1);
  }
  uVar4 = FUN_0047da10(this,param_1);
  sVar3 = 0;
  sVar5 = (short)uVar4;
  if (sVar5 == 0) {
    bVar2 = FUN_00452f30((int)this + -0xc4);
    sVar3 = (short)CONCAT31(extraout_var,bVar2);
    if (sVar3 == 0) goto LAB_00452e75;
  }
  if (*(int **)((int)this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x50) + 0x78))
              ((int)this + -0xc4,*(undefined4 *)((int)this + 0x14));
    (**(code **)(*(int *)((int)this + 0x30) + 4))(0xfffffc18,(int)this + -0xc4);
  }
LAB_00452e75:
  if (sVar5 != 0) {
    if (*(short *)((int)this + 0x84) == 0) {
      (**(code **)(*(int *)((int)this + -0xc4) + 0x30))(1);
      *(undefined2 *)((int)this + 0x84) = 1;
    }
    if (sVar5 != 0) {
      return 1;
    }
  }
  if (sVar3 != 0) {
    return 1;
  }
  return 0;
}


