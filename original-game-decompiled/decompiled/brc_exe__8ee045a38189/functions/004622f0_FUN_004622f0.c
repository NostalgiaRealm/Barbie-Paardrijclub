
/* ==== FUN_004622f0 @ 004622f0 ==== 
 * signature: int __thiscall FUN_004622f0(void * this, int param_1)
 * body: 004622f0-00462348
 */

int __thiscall FUN_004622f0(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = (**(code **)(*(int *)this + 0x30))(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  do {
    puVar2 = (undefined4 *)FUN_00461640(iVar1);
    piVar4 = *(int **)*puVar2;
    piVar3 = (int *)FUN_00461640(iVar1);
    if (piVar4 != (int *)*piVar3) {
      do {
        if (piVar4[4] == param_1) break;
        piVar4 = (int *)*piVar4;
        piVar3 = (int *)FUN_00461640(iVar1);
      } while (piVar4 != (int *)*piVar3);
    }
    piVar3 = (int *)FUN_00461640(iVar1);
    if (piVar4 == (int *)*piVar3) {
      return param_1;
    }
    param_1 = param_1 + 1;
  } while( true );
}


