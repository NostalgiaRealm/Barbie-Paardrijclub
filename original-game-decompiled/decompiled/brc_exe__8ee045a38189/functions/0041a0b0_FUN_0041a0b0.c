
/* ==== FUN_0041a0b0 @ 0041a0b0 ==== 
 * signature: undefined __thiscall FUN_0041a0b0(void * this, int param_1, int * param_2)
 * body: 0041a0b0-0041a10f
 */

void __thiscall FUN_0041a0b0(void *this,int param_1,int *param_2)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  if (param_1 == 0x32e6) {
    iVar1 = *(int *)((int)this + 0xbc);
    if (*(short *)(iVar1 + 0x24) == 0) {
      if (*(short *)(iVar1 + 0x26) == 0) {
        DVar2 = GetTickCount();
        iVar3 = DVar2 + (*(int *)(iVar1 + 0x20) - *(int *)(iVar1 + 0x18));
      }
      else {
        iVar3 = *(int *)(iVar1 + 0x1c);
      }
      *(int *)(iVar1 + 0x1c) = iVar3;
      *(undefined2 *)(iVar1 + 0x24) = 1;
    }
    FUN_0040a170((int)this + -0x18);
    return;
  }
  FUN_00446720(this,param_1,param_2);
  return;
}


