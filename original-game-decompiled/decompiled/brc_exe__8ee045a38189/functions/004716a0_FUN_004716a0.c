
/* ==== FUN_004716a0 @ 004716a0 ==== 
 * signature: undefined __thiscall FUN_004716a0(void * this, int * param_1, int * param_2, uint param_3, short param_4)
 * body: 004716a0-004716e8
 */

void __thiscall FUN_004716a0(void *this,int *param_1,int *param_2,uint param_3,short param_4)

{
  if (*(short *)((int)this + 0x40) != 0) {
    FUN_00493b90(this,param_1,(int)param_2,param_3);
  }
  FUN_00472030(this,(uint)param_1,param_2,param_3,param_4,*(uint *)((int)this + 0x44));
  return;
}


