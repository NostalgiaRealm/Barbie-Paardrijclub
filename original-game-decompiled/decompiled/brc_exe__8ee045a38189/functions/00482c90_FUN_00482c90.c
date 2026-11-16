
/* ==== FUN_00482c90 @ 00482c90 ==== 
 * signature: undefined4 __thiscall FUN_00482c90(void * this, short param_1, undefined4 param_2, void * param_3, ushort * param_4)
 * body: 00482c90-00482d4f
 */

undefined4 __thiscall
FUN_00482c90(void *this,short param_1,undefined4 param_2,void *param_3,ushort *param_4)

{
  uint in_EAX;
  short *psVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  short sVar3;
  uint uStack_24;
  uint auStack_20 [8];
  
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    psVar1 = (short *)(**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
    if (-1 < param_1) {
      sVar3 = (short)param_2;
      if (((-1 < sVar3) && (param_1 < psVar1[1])) && (sVar3 < *psVar1)) {
        uVar2 = FUN_00491a90((int)psVar1,auStack_20,
                             (int)param_1 <<
                             ((byte)(CONCAT22((short)((uint)param_2 >> 0x10),psVar1[3]) >> 4) & 0x1f
                             ),sVar3);
        uStack_24 = auStack_20[0];
        if (param_4 != (ushort *)0x0) {
          *param_4 = (ushort)((short)uVar2 == 0);
        }
        if (param_3 != (void *)0x0) {
          FUN_0046c780();
          FUN_0046cae0(&uStack_24,*(int *)((int)this + 0x14),*(int *)((int)this + 0x14),psVar1[3],
                       psVar1[3],param_3);
        }
        (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
        return CONCAT22(extraout_var,1);
      }
    }
    in_EAX = (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
  }
  return in_EAX & 0xffff0000;
}


