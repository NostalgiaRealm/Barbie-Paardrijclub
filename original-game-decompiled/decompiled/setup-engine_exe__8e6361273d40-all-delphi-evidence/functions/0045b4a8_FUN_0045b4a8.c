
/* ==== FUN_0045b4a8 @ 0045b4a8 ==== 
 * signature: undefined __register FUN_0045b4a8(int param_1, int * param_2)
 * body: 0045b4a8-0045b502
 */

void FUN_0045b4a8(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  FUN_00403518(param_2,param_1);
  iVar3 = 1;
  while( true ) {
    iVar2 = FUN_004035f8(*param_2);
    if (iVar2 <= iVar3) break;
    bVar1 = FUN_00425780(CONCAT31((int3)((uint)*param_2 >> 8),*(undefined1 *)(*param_2 + -1 + iVar3)
                                 ));
    if (bVar1) {
      iVar3 = iVar3 + 2;
    }
    else if ((*(char *)(*param_2 + -1 + iVar3) == '\\') && (*(char *)(*param_2 + iVar3) == '\\')) {
      FUN_0040383c(param_2,iVar3 + 1,1);
    }
    else {
      iVar3 = iVar3 + 1;
    }
  }
  return;
}


