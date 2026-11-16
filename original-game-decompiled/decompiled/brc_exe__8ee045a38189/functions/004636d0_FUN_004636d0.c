
/* ==== FUN_004636d0 @ 004636d0 ==== 
 * signature: undefined __thiscall FUN_004636d0(void * this, int * param_1)
 * body: 004636d0-00463799
 */

void __thiscall FUN_004636d0(void *this,int *param_1)

{
  int *this_00;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  this_00 = (int *)param_1[3];
  if (this_00 != (int *)0x0) {
    piVar1 = (int *)*this_00;
    piVar3 = (int *)*piVar1;
    while (piVar3 != piVar1) {
      piVar2 = (int *)*piVar3;
      FUN_00461e20(this_00,piVar3);
      piVar3 = piVar2;
    }
    piVar1 = (int *)*this_00;
    *piVar1 = (int)DAT_0080a448;
    DAT_0080a44c = DAT_0080a44c + -1;
    DAT_0080a448 = piVar1;
    puVar4 = DAT_0080a43c;
    if (DAT_0080a44c == 0) {
      while (puVar4 != (undefined4 *)0x0) {
        DAT_0080a43c = (undefined4 *)*puVar4;
        FUN_007dd9e0((LPVOID)puVar4[1]);
        FUN_007dd9e0(puVar4);
        puVar4 = DAT_0080a43c;
      }
      DAT_0080a448 = (int *)0x0;
      DAT_0080a444 = 0;
      DAT_0080a440 = 0;
      DAT_0080a43c = (undefined4 *)0x0;
    }
    FUN_007dd9e0(this_00);
  }
  *param_1 = (int)DAT_0080a960;
  DAT_0080a960 = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  return;
}


