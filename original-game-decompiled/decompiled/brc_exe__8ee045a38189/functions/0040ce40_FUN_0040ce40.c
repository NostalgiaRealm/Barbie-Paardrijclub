
/* ==== FUN_0040ce40 @ 0040ce40 ==== 
 * signature: undefined __thiscall FUN_0040ce40(void * this, int param_1, int param_2)
 * body: 0040ce40-0040ce95
 */

void __thiscall FUN_0040ce40(void *this,int param_1,int param_2)

{
  short sVar1;
  
  sVar1 = (**(code **)(*(int *)((int)this + -0xd4) + 0x34))();
  if ((((sVar1 == 0) || (param_1 != -0x68)) || (DAT_0080e97c != (int)this + -0xd4)) ||
     ((*(int *)(param_2 + 8) != 0 ||
      ((int)*(short *)((int)this + 0x4c) != *(int *)((int)this + 0x90))))) {
    FUN_00466590(this,param_1,param_2);
  }
  return;
}


