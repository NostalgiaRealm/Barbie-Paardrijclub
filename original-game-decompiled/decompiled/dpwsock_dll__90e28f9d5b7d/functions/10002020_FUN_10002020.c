
/* ==== FUN_10002020 @ 10002020 ==== 
 * signature: undefined __thiscall FUN_10002020(void * this, int param_1, undefined4 * param_2, uint param_3)
 * body: 10002020-1000208c
 */

void __thiscall FUN_10002020(void *this,int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  FUN_100015f0((int)this);
  piVar2 = (int *)((int)this + 0x94);
  do {
    if ((((iVar1 != param_1) && (*piVar2 != 0)) && (piVar2[1] != 0)) && (piVar2[-1] != 0)) {
      FUN_10005000(param_2,param_3,piVar2[-0x15],0,0);
    }
    piVar2 = piVar2 + 0x1c;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  FUN_10001600((int)this);
  return;
}


