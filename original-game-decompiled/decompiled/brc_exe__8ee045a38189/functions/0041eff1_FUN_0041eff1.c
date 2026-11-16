
/* ==== FUN_0041eff1 @ 0041eff1 ==== 
 * signature: undefined __thiscall FUN_0041eff1(void * this, int param_1, int * param_2)
 * body: 0041eff1-0041efff
 */

void __thiscall FUN_0041eff1(void *this,int param_1,int *param_2)

{
  int *piVar1;
  int *unaff_retaddr;
  
  if (*(short *)((int)this + 0x1a8) != 0) {
    if (param_1 == -0x67) {
      piVar1 = *(int **)((int)this + 0x1a0);
      if (piVar1[0xa0] == 4) {
        (**(code **)(*piVar1 + 0x44))(&DAT_007f2750,1);
        FUN_0041c860(this,-0x67,unaff_retaddr);
        return;
      }
      (**(code **)(*piVar1 + 0x44))("tackroom",1);
    }
    FUN_0041c860(this,param_1,param_2);
  }
  return;
}


