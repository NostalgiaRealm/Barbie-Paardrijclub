
/* ==== FUN_beaf39b0 @ beaf39b0 ==== 
 * signature: undefined __thiscall FUN_beaf39b0(void * this, int * param_1, int * param_2, int * param_3, int * param_4, int param_5, int param_6)
 * body: beaf39b0-beaf3a7d
 */

void __thiscall
FUN_beaf39b0(void *this,int *param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(uint *)(*(int *)(*(int *)((int)this + 0x20) + 0x1c) + 0x1c) & 8) == 0) {
    iVar1 = FUN_beb05d60();
    *param_1 = local_10;
    *param_2 = local_c;
    if (param_3 != (int *)0x0) {
      *param_3 = local_8;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = local_4;
    }
    if (iVar1 == -0x7fffbfff) {
      FUN_beaf1170(this,param_1,param_2,param_3,param_4,param_5,param_6);
      return;
    }
  }
  else {
    FUN_beaf1170(this,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}


