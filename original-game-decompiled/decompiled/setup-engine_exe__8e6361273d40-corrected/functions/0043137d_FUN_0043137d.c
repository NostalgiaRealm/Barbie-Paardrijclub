
/* ==== FUN_0043137d @ 0043137d ==== 
 * signature: int __register FUN_0043137d(int param_1, int * param_2)
 * body: 0043137d-0043137f
 */

int FUN_0043137d(int param_1,int *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  FUN_00403518(param_2,param_1);
  iVar3 = FUN_004035f8(*param_2);
  iVar4 = iVar3;
  for (; 0 < iVar3; iVar3 = iVar3 + -1) {
    cVar2 = *(char *)(*param_2 + -1 + iVar3);
    iVar4 = CONCAT31((int3)((uint)*param_2 >> 8),cVar2 + -0x7b);
    if ((byte)(cVar2 + 0x9fU) < 0x1a) {
      iVar4 = FUN_004037c8(param_2);
      pcVar1 = (char *)(iVar4 + -1 + iVar3);
      *pcVar1 = *pcVar1 + -0x20;
    }
  }
  return iVar4;
}


