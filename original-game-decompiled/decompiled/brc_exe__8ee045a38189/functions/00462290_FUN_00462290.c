
/* ==== FUN_00462290 @ 00462290 ==== 
 * signature: int __thiscall FUN_00462290(void * this, undefined4 param_1)
 * body: 00462290-004622e6
 */

int __thiscall FUN_00462290(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = (**(code **)(*(int *)this + 0x30))(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar4 = 0;
  do {
    puVar2 = (undefined4 *)FUN_00461640(iVar1);
    piVar5 = *(int **)*puVar2;
    piVar3 = (int *)FUN_00461640(iVar1);
    if (piVar5 != (int *)*piVar3) {
      do {
        if (piVar5[4] == iVar4) break;
        piVar5 = (int *)*piVar5;
        piVar3 = (int *)FUN_00461640(iVar1);
      } while (piVar5 != (int *)*piVar3);
    }
    piVar3 = (int *)FUN_00461640(iVar1);
    if (piVar5 == (int *)*piVar3) {
      return iVar4;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


