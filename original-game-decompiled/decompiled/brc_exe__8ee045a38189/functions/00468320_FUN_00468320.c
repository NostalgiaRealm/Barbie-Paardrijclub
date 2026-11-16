
/* ==== FUN_00468320 @ 00468320 ==== 
 * signature: undefined2 __thiscall FUN_00468320(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 00468320-00468459
 */

undefined2 __thiscall FUN_00468320(void *this,undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  short sVar4;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  sVar2 = (**(code **)(*(int *)this + 0x34))();
  if (sVar2 == 0) {
    return 0;
  }
  sVar4 = (short)param_2;
  sVar2 = (short)param_3;
  if (*(short *)((int)this + 0x82) != 0) {
    iStack_10 = *(int *)((int)this + 0xa8);
    iStack_c = *(int *)((int)this + 0xac);
    iStack_8 = *(int *)((int)this + 0xb0);
    iStack_4 = *(int *)((int)this + 0xb4);
    if ((((sVar4 < iStack_10) || (sVar2 < iStack_c)) || (iStack_8 <= sVar4)) || (iStack_4 <= sVar2))
    {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) {
      return 0;
    }
  }
  iVar3 = *(int *)this;
  (**(code **)(iVar3 + 0x60))(param_1,&iStack_10);
  if (((sVar4 < unaff_EBP) || (sVar2 < unaff_EBX)) || ((iStack_10 <= sVar4 || (iStack_c <= sVar2))))
  {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    return 0;
  }
  if (*(short *)((int)this + 0x84) != 0) {
    iVar3 = (**(code **)(iVar3 + 0x7c))();
    if ((iVar3 != 0) && (*(int **)(iVar3 + 0x24) != (int *)0x0)) {
      sVar2 = (**(code **)(**(int **)(iVar3 + 0x24) + 0x68))
                        (param_2 - unaff_EBP,param_3 - unaff_EBX,0,&stack0x00000000,0);
      if (sVar2 == 0) {
        return 0;
      }
      if ((short)unaff_EBX != 0) {
        return 0;
      }
    }
  }
  return 1;
}


