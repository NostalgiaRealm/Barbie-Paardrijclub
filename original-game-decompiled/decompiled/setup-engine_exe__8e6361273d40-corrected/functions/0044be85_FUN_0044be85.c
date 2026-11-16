
/* ==== FUN_0044be85 @ 0044be85 ==== 
 * signature: int __register FUN_0044be85(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0044be85-0044be87
 */

int FUN_0044be85(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  bVar2 = FUN_0044ae90(*(int *)(param_4 + -4),param_1);
  iVar5 = -1;
  while( true ) {
    param_1 = param_1 + 1;
    iVar4 = (**(code **)(**(int **)(*(int *)(param_4 + -4) + 0xfc) + 0x10))();
    if ((iVar4 <= param_1) ||
       (bVar3 = FUN_0044ae90(*(int *)(param_4 + -4),param_1), (uint)bVar3 < bVar2 + 1)) break;
    bVar3 = FUN_0044ae90(*(int *)(param_4 + -4),param_1);
    if (bVar2 + 1 == (uint)bVar3) {
      iVar5 = param_1;
    }
  }
  if (-1 < iVar5) {
    piVar1 = *(int **)(*(int *)(param_4 + -4) + 0xfc);
    iVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,iVar5);
    *(undefined1 *)(iVar4 + 7) = 1;
  }
  return iVar5;
}


