
/* ==== FUN_004ab680 @ 004ab680 ==== 
 * signature: undefined __thiscall FUN_004ab680(void * this, int * param_1, int * param_2)
 * body: 004ab680-004ab746
 */

void __thiscall FUN_004ab680(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if (((param_1 == (int *)piVar2[2]) && (param_2 == piVar2)) && (*(int *)((int)this + 4) != 0)) {
    piVar1 = (int *)piVar2[1];
    if ((int *)piVar2[1] != DAT_00829494) {
      do {
        piVar2 = piVar1;
        FUN_004ac490(piVar2[3]);
        piVar2[3] = (int)DAT_00829490;
        piVar1 = (int *)piVar2[2];
        DAT_00829490 = piVar2;
      } while ((int *)piVar2[2] != DAT_00829494);
    }
    *(int *)(*(int *)this + 8) = *(int *)this;
    *(int **)(*(int *)this + 4) = DAT_00829494;
    *(int *)(*(int *)this + 0xc) = *(int *)this;
    *(undefined4 *)((int)this + 4) = 0;
    return;
  }
  while (param_1 != param_2) {
    piVar2 = (int *)param_1[3];
    if (piVar2 == DAT_00829494) {
      piVar1 = (int *)param_1[1];
      piVar2 = param_1;
      if (param_1 == (int *)piVar1[3]) {
        do {
          piVar2 = piVar1;
          piVar1 = (int *)piVar2[1];
        } while (piVar2 == (int *)piVar1[3]);
      }
      if ((int *)piVar2[3] != piVar1) {
        piVar2 = piVar1;
      }
    }
    else {
      for (piVar1 = (int *)piVar2[2]; piVar1 != DAT_00829494; piVar1 = (int *)piVar1[2]) {
        piVar2 = piVar1;
      }
    }
    FUN_004ab750(this,param_1);
    param_1 = piVar2;
  }
  return;
}


