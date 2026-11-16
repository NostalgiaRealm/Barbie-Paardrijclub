
/* ==== FUN_7000bc30 @ 7000bc30 ==== 
 * signature: undefined __stdcall FUN_7000bc30(int param_1)
 * body: 7000bc30-7000bc69
 */

void FUN_7000bc30(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = MulDiv(*(int *)(DAT_7001040c + 0x14 + iVar2 * 0xc),
                 *(int *)(DAT_7001040c + iVar2 * 0xc + 0x10),10000);
  (**(code **)(*piVar1 + 0x18))(piVar1,iVar2,iVar3);
  return;
}


