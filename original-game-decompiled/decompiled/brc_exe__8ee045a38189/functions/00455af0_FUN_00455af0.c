
/* ==== FUN_00455af0 @ 00455af0 ==== 
 * signature: undefined __thiscall FUN_00455af0(void * this, undefined4 * param_1, uint * param_2)
 * body: 00455af0-00455bdb
 */

void __thiscall FUN_00455af0(void *this,undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  piVar3 = *(int **)this;
  bVar6 = true;
  piVar1 = (int *)piVar3[1];
  piVar4 = piVar3;
  if (piVar1 != DAT_0080a3c4) {
    do {
      piVar4 = piVar1;
      bVar6 = *param_2 < (uint)piVar4[4];
      if (bVar6) {
        piVar1 = (int *)piVar4[2];
      }
      else {
        piVar1 = (int *)piVar4[3];
      }
    } while (piVar1 != DAT_0080a3c4);
  }
  if (*(int *)((int)this + 8) == 0) {
    piVar5 = piVar4;
    if (bVar6) {
      if (piVar4 == (int *)piVar3[2]) goto LAB_00455bab;
      if ((*piVar4 == 0) && (*(int **)(piVar4[1] + 4) == piVar4)) {
        piVar5 = (int *)piVar4[3];
      }
      else {
        piVar5 = (int *)piVar4[2];
        if (piVar5 == DAT_0080a3c4) {
          piVar5 = (int *)piVar4[1];
          piVar3 = piVar5;
          if (piVar4 == (int *)piVar5[2]) {
            do {
              piVar5 = (int *)piVar3[1];
              bVar6 = piVar3 == (int *)piVar5[2];
              piVar3 = piVar5;
            } while (bVar6);
          }
        }
        else {
          for (piVar3 = (int *)piVar5[3]; piVar3 != DAT_0080a3c4; piVar3 = (int *)piVar3[3]) {
            piVar5 = piVar3;
          }
        }
      }
    }
    if (*param_2 <= (uint)piVar5[4]) {
      *param_1 = piVar5;
      param_1[1] = 0;
      return;
    }
  }
LAB_00455bab:
  puVar2 = (undefined4 *)FUN_00455190(this,&param_2,(int)piVar1,(int)piVar4,param_2);
  *param_1 = *puVar2;
  param_1[1] = 1;
  return;
}


