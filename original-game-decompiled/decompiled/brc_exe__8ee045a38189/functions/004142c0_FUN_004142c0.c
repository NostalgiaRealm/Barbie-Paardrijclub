
/* ==== FUN_004142c0 @ 004142c0 ==== 
 * signature: undefined __thiscall FUN_004142c0(void * this, int param_1, int * param_2)
 * body: 004142c0-00414367
 */

void __thiscall FUN_004142c0(void *this,int param_1,int *param_2)

{
  int *unaff_retaddr;
  
  if (param_1 == -0x67) {
    *(undefined4 *)((int)this + 0x22c) = 0;
    *(undefined4 *)((int)this + 0x23c) = 0xbf800000;
    *(undefined4 *)((int)this + 0x238) = 0xbf800000;
    *(undefined4 *)((int)this + 0x234) = 0xbf800000;
    *(undefined4 *)((int)this + 0x230) = 0xbf800000;
    FUN_0044c510(*(void **)((int)this + 0x1a0),s_brushing_00802104);
  }
  else {
    if (param_1 == -0x66) {
      *(undefined4 *)((int)this + 0x22c) = 1;
      FUN_0041c860(this,-0x66,param_2);
      return;
    }
    if (param_1 == 13000) {
      (**(code **)(**(int **)((int)this + 0x1a0) + 0x44))("tackroom",1);
      FUN_0041c860(this,13000,unaff_retaddr);
      return;
    }
  }
  FUN_0041c860(this,param_1,param_2);
  return;
}


