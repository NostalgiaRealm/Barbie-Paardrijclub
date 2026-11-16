
/* ==== FUN_0046bd90 @ 0046bd90 ==== 
 * signature: undefined __thiscall FUN_0046bd90(void * this, int * param_1, undefined4 param_2, int param_3)
 * body: 0046bd90-0046be21
 */

void __thiscall FUN_0046bd90(void *this,int *param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x28))();
  if (param_3 == 0) {
    (**(code **)(*piVar2 + 0x24))((int)this + 0xc,param_2);
    return;
  }
  piVar3 = (int *)**(int **)(param_3 + 4);
  if (piVar3 != *(int **)(param_3 + 4)) {
    pcVar1 = *(code **)(*piVar2 + 0x24);
    do {
      iStack_10 = (int)(short)piVar3[2];
      iStack_c = (int)*(short *)((int)piVar3 + 10);
      iStack_8 = (int)(short)piVar3[3];
      iStack_4 = (int)*(short *)((int)piVar3 + 0xe);
      (*pcVar1)((int)this + 0xc,&iStack_10);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_3 + 4));
  }
  return;
}


