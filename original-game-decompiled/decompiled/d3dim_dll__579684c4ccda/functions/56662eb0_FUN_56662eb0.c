
/* ==== FUN_56662eb0 @ 56662eb0 ==== 
 * signature: int __stdcall FUN_56662eb0(int param_1, int param_2)
 * body: 56662eb0-56662fb6
 */

int FUN_56662eb0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0x20;
  piVar1 = (int *)(param_1 + 0x54c);
  *(undefined4 *)(param_1 + 0x74) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0x3fb33333;
  *(undefined4 *)(param_1 + 0x17c) = 1;
  *(undefined4 *)(param_1 + 0x180) = 1;
  *(undefined4 *)(param_1 + 0x184) = 0x3fc00000;
  FUN_5666d310(piVar1,0x294);
  if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  puVar3 = (undefined4 *)*piVar1;
  for (iVar2 = 0xa5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x188) = 0;
  iVar2 = *(int *)(*(int *)(*(int *)(param_2 + 0x30) + 4) + 4);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar2 + 0x47c);
  *(undefined4 *)(param_1 + 0x564) = *(undefined4 *)(iVar2 + 0x5c4);
  *(undefined4 *)(param_1 + 0xa20) = *(undefined4 *)(iVar2 + 0x600);
  iVar2 = *(int *)(iVar2 + 0x478);
  *(int *)(param_1 + 0x3c) = iVar2;
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0xa0) = *(uint *)(iVar2 + 0xa0) & 0xfffff7ff;
  }
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    iVar2 = FUN_56662b20(*(int **)(param_1 + 0x38));
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  iVar2 = FUN_56662fc0(param_1);
  if (iVar2 != 0) {
    FUN_5666d3a0(*piVar1);
    return iVar2;
  }
  return 0;
}


