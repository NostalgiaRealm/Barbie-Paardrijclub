
/* ==== FUN_004580d0 @ 004580d0 ==== 
 * signature: undefined4 __thiscall FUN_004580d0(void * this, undefined4 param_1, undefined4 param_2, uint param_3, ushort * param_4, uint * param_5)
 * body: 004580d0-0045813b
 */

undefined4 __thiscall
FUN_004580d0(void *this,undefined4 param_1,undefined4 param_2,uint param_3,ushort *param_4,
            uint *param_5)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = FUN_0046f4d0(this);
  if ((short)uVar2 != 0) {
    sVar1 = (**(code **)(*(int *)this + 0x30))();
    if (sVar1 == 8) {
      param_3 = param_3 & 0xff;
    }
    if (param_4 != (ushort *)0x0) {
      *param_4 = (ushort)(*(uint *)((int)this + 0x44) == param_3);
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = param_3;
    }
    return CONCAT22((short)((uint)param_5 >> 0x10),1);
  }
  return uVar2 & 0xffff0000;
}


