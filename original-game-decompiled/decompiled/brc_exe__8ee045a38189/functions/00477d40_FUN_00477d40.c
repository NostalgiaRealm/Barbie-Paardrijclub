
/* ==== FUN_00477d40 @ 00477d40 ==== 
 * signature: undefined __thiscall FUN_00477d40(void * this, int param_1)
 * body: 00477d40-00477dc4
 */

void __thiscall FUN_00477d40(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(*(int *)this + 8))();
  *(int *)((int)this + 4) = param_1;
  iVar1 = *(int *)(param_1 + 4);
  if (DAT_00825370 == (int *)0x0) {
    piVar2 = DAT_0082536c;
    if (DAT_0082536c == DAT_00825368) {
      FUN_00477ec0();
      piVar2 = DAT_0082536c;
    }
    DAT_0082536c = piVar2 + 3;
  }
  else {
    piVar2 = DAT_00825370;
    DAT_00825370 = (int *)*DAT_00825370;
  }
  if (piVar2 + 2 != (int *)0x0) {
    piVar2[2] = (int)this;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 4) + 4);
  return;
}


