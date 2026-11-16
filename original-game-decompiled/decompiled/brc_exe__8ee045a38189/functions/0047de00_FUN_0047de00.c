
/* ==== FUN_0047de00 @ 0047de00 ==== 
 * signature: undefined __thiscall FUN_0047de00(void * this, undefined4 param_1)
 * body: 0047de00-0047de55
 */

void __thiscall FUN_0047de00(void *this,undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_0047ec60();
  iVar2 = (**(code **)(*(int *)((int)this + 0x10) + 0x30))(param_1);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)FUN_00461640(iVar2);
    piVar5 = *(int **)*puVar3;
    piVar4 = (int *)FUN_00461640(iVar2);
    if (piVar5 != (int *)*piVar4) {
      pcVar1 = *(code **)(*(int *)this + 0x48);
      do {
        (*pcVar1)(piVar5 + 2);
        piVar5 = (int *)*piVar5;
        piVar4 = (int *)FUN_00461640(iVar2);
      } while (piVar5 != (int *)*piVar4);
    }
  }
  return;
}


