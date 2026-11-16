
/* ==== FUN_0046fe90 @ 0046fe90 ==== 
 * signature: undefined4 __fastcall FUN_0046fe90(int param_1)
 * body: 0046fe90-0046fef1
 */

undefined4 __fastcall FUN_0046fe90(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 200);
  if (piVar1 != (int *)0x0) {
    if ((piVar1[1] == 0) || (*(int *)(piVar1[1] + 0xc) == 0)) {
      (**(code **)(*(int *)*piVar1 + 0xc))(0x43616e76,piVar1[2]);
      if (piVar1[1] == 0) {
        iVar3 = *(int *)(*piVar1 + 0x10);
        uVar2 = (**(code **)(iVar3 + 0x30))(0x43616e76,piVar1[2]);
        iVar3 = (**(code **)(iVar3 + 0x34))(uVar2);
        piVar1[1] = iVar3;
      }
    }
    return *(undefined4 *)(piVar1[1] + 0xc);
  }
  return *(undefined4 *)(param_1 + 0xc4);
}


