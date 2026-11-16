
/* ==== FUN_0047b220 @ 0047b220 ==== 
 * signature: int __fastcall FUN_0047b220(int param_1)
 * body: 0047b220-0047b28f
 */

int __fastcall FUN_0047b220(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x10);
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
    return (int)*(short *)(*(int *)(piVar1[1] + 0xc) + 0x28);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    return (int)*(short *)(*(int *)(param_1 + 0xc) + 0x28);
  }
  return 0;
}


