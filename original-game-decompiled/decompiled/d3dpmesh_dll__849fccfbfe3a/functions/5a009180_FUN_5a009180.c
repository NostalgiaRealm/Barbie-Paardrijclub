
/* ==== FUN_5a009180 @ 5a009180 ==== 
 * signature: undefined __thiscall FUN_5a009180(void * this, ushort param_1, uint param_2, uint * param_3, int * param_4)
 * body: 5a009180-5a0091e5
 */

void __thiscall FUN_5a009180(void *this,ushort param_1,uint param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  undefined4 local_8;
  
  uVar1 = FUN_5a009270(this,(ushort)param_2);
  local_8 = CONCAT22(local_8._2_2_,(short)uVar1);
  uVar1 = FUN_5a00ce10(this,param_1,param_2,local_8);
  *param_3 = uVar1 & 0xffff;
  *param_4 = (param_2 & 0xffff) * 6 + *(int *)((int)this + 0x10) + *param_3 * 2;
  return;
}


