
/* ==== FUN_004797d8 @ 004797d8 ==== 
 * signature: undefined __register FUN_004797d8(int param_1, undefined4 param_2, int param_3)
 * body: 004797d8-0047982e
 */

void FUN_004797d8(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 extraout_EDX;
  
  cVar2 = (**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4),param_2);
  if (cVar2 == '\0') {
    FUN_00479388(param_1);
    iVar3 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         (undefined4 *)(DelphiKnownData_0047982f + 9));
    FUN_004031a0(iVar3);
  }
  else {
    piVar1 = *(int **)(param_1 + 4);
    *(bool *)(piVar1 + 0x2c) = param_3 != 0;
    if (param_3 != 0) {
      FUN_00445588(piVar1,param_3);
    }
  }
  return;
}


