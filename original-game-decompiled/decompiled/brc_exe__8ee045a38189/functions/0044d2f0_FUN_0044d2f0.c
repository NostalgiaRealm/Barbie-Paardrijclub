
/* ==== FUN_0044d2f0 @ 0044d2f0 ==== 
 * signature: undefined __thiscall FUN_0044d2f0(void * this, char * param_1, int param_2, int param_3)
 * body: 0044d2f0-0044d3f0
 */

void __thiscall FUN_0044d2f0(void *this,char *param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0) {
    if (param_2 != 0) {
      piVar1 = *(int **)((int)this + 0xe4);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)&DAT_008098d4;
      }
      FUN_0044d400(piVar1,param_1,param_2,0);
      piVar1 = *(int **)((int)this + 0xdc);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)&DAT_008098d4;
      }
      FUN_0044d400(piVar1,param_1,param_2,0);
      return;
    }
    piVar1 = *(int **)((int)this + 0xdc);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_008098d4;
    }
    FUN_0044d400(piVar1,param_1,0,0);
    piVar1 = *(int **)((int)this + 0xe4);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_008098d4;
    }
    FUN_0044d400(piVar1,param_1,0,0);
    return;
  }
  piVar1 = *(int **)((int)this + 0xdc);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_008098d4;
  }
  piVar1 = FUN_0044d400(piVar1,param_1,param_2,param_3);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0xe4);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_008098d4;
    }
    piVar1 = FUN_0044d400(piVar1,param_1,param_2,param_3);
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  FUN_0044d000((int)piVar1);
  FUN_007dd9e0(piVar1);
  return;
}


