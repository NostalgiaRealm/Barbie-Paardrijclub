
/* ==== FUN_00498770 @ 00498770 ==== 
 * signature: undefined4 __thiscall FUN_00498770(void * this, undefined4 param_1, undefined4 param_2, int param_3, ushort * param_4, int * param_5)
 * body: 00498770-004987c8
 */

undefined4 __thiscall
FUN_00498770(void *this,undefined4 param_1,undefined4 param_2,int param_3,ushort *param_4,
            int *param_5)

{
  uint uVar1;
  
  uVar1 = FUN_0046f4d0(this);
  if ((short)uVar1 != 0) {
    if (param_4 != (ushort *)0x0) {
      *param_4 = (ushort)(*(int *)((int)this + 0x50) == param_3);
    }
    if (param_5 != (int *)0x0) {
      *param_5 = param_3;
    }
    return CONCAT22((short)((uint)param_5 >> 0x10),1);
  }
  return uVar1 & 0xffff0000;
}


