
/* ==== FUN_61001a50 @ 61001a50 ==== 
 * signature: undefined __thiscall FUN_61001a50(void * this, int param_1, undefined4 * param_2, uint param_3)
 * body: 61001a50-61001a9d
 */

void __thiscall FUN_61001a50(void *this,int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)((int)this + 0x74);
  do {
    if ((((param_1 != iVar1) && (*piVar2 != 0)) && (piVar2[1] != 0)) && (piVar2[-1] != 0)) {
      FUN_61007910(param_2,param_3,piVar2[-0x15],0,0);
    }
    piVar2 = piVar2 + 0x27;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}


