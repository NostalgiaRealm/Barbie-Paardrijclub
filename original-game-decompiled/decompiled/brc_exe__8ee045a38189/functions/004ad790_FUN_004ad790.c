
/* ==== FUN_004ad790 @ 004ad790 ==== 
 * signature: undefined __fastcall FUN_004ad790(int param_1)
 * body: 004ad790-004ad7ef
 */

void __fastcall FUN_004ad790(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0xa4) != 0) {
    local_10 = *(undefined4 *)(iVar1 + 0xac);
    local_c = *(undefined4 *)(iVar1 + 0xb0);
    local_8 = *(undefined4 *)(iVar1 + 0xb4);
    local_4 = *(undefined4 *)(iVar1 + 0xb8);
    iVar2 = **(int **)(param_1 + 4);
    piVar3 = *(int **)(iVar1 + 0xa4);
    uVar4 = (**(code **)(*piVar3 + 0x34))(0);
    (**(code **)(iVar2 + 0x30))(piVar3,&local_10,0,uVar4);
  }
  return;
}


