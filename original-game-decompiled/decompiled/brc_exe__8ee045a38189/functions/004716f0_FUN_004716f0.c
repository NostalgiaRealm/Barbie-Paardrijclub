
/* ==== FUN_004716f0 @ 004716f0 ==== 
 * signature: undefined __thiscall FUN_004716f0(void * this, int * param_1, int * param_2, int * param_3, uint param_4, short param_5)
 * body: 004716f0-00471742
 */

void __thiscall
FUN_004716f0(void *this,int *param_1,int *param_2,int *param_3,uint param_4,short param_5)

{
  if (*(short *)((int)this + 0x40) != 0) {
    FUN_00493ed0(this,param_1,param_2,(int)param_3,param_4);
  }
  FUN_004732d0(this,(int)param_1,param_2,param_3,param_4,param_5,*(uint *)((int)this + 0x44));
  return;
}


