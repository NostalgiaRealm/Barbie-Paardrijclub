
/* ==== FUN_004a9e00 @ 004a9e00 ==== 
 * signature: undefined __thiscall FUN_004a9e00(void * this, undefined4 * param_1, int * param_2)
 * body: 004a9e00-004a9ef9
 */

void __thiscall FUN_004a9e00(void *this,undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  piVar4 = *(int **)this;
  piVar1 = (int *)piVar4[1];
  bVar6 = true;
  piVar3 = piVar4;
  if (piVar1 != DAT_00829498) {
    do {
      piVar3 = piVar1;
      bVar6 = *param_2 < piVar3[4];
      if (bVar6) {
        piVar1 = (int *)piVar3[2];
      }
      else {
        piVar1 = (int *)piVar3[3];
      }
    } while (piVar1 != DAT_00829498);
  }
  if (*(int *)((int)this + 8) == 0) {
    piVar5 = piVar3;
    if (bVar6) {
      if (piVar3 == (int *)piVar4[2]) goto LAB_004a9ec6;
      if ((*piVar3 == 0) && (*(int **)(piVar3[1] + 4) == piVar3)) {
        piVar5 = (int *)piVar3[3];
      }
      else {
        piVar5 = (int *)piVar3[2];
        if (piVar5 == DAT_00829498) {
          piVar5 = (int *)piVar3[1];
          piVar4 = piVar5;
          if (piVar3 == (int *)piVar5[2]) {
            do {
              piVar5 = (int *)piVar4[1];
              bVar6 = piVar4 == (int *)piVar5[2];
              piVar4 = piVar5;
            } while (bVar6);
          }
        }
        else {
          for (piVar4 = (int *)piVar5[3]; piVar4 != DAT_00829498; piVar4 = (int *)piVar4[3]) {
            piVar5 = piVar4;
          }
        }
      }
    }
    if (*param_2 <= piVar5[4]) {
      *param_1 = piVar5;
      param_1[1] = 0;
      return;
    }
  }
LAB_004a9ec6:
  puVar2 = (undefined4 *)FUN_004ac5f0(this,&param_2,(int)piVar1,(int)piVar3,param_2);
  *param_1 = *puVar2;
  param_1[1] = 1;
  return;
}


