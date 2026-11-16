
/* ==== FUN_004313bc @ 004313bc ==== 
 * signature: int __register FUN_004313bc(int param_1, int * param_2)
 * body: 004313bc-004313f7
 */

int FUN_004313bc(int param_1,int *param_2)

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
    iVar4 = CONCAT31((int3)((uint)*param_2 >> 8),cVar2 + -0x5b);
    if ((byte)(cVar2 + 0xbfU) < 0x1a) {
      iVar4 = FUN_004037c8(param_2);
      pcVar1 = (char *)(iVar4 + -1 + iVar3);
      *pcVar1 = *pcVar1 + ' ';
    }
  }
  return iVar4;
}


