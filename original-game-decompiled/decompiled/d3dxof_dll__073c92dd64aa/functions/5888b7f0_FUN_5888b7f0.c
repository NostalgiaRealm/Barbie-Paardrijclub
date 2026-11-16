
/* ==== FUN_5888b7f0 @ 5888b7f0 ==== 
 * signature: undefined __cdecl FUN_5888b7f0(HANDLE param_1, int param_2)
 * body: 5888b7f0-5888b838
 */

void __cdecl FUN_5888b7f0(HANDLE param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_2 + 0x28);
  uVar1 = piVar3[1];
  if (uVar1 != 0) {
    iVar2 = *piVar3;
    if (iVar2 == 0) {
      FUN_5888b840(param_1,(uint *)piVar3[3],uVar1);
    }
    else {
      FUN_5888b890(param_1,(uint *)piVar3[3],uVar1);
    }
    FUN_58889270(piVar3);
    piVar3 = FUN_58889110(iVar2);
    *(int **)(param_2 + 0x28) = piVar3;
  }
  return;
}


