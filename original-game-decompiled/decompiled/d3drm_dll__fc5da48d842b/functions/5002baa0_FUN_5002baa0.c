
/* ==== FUN_5002baa0 @ 5002baa0 ==== 
 * signature: int __cdecl FUN_5002baa0(int * param_1)
 * body: 5002baa0-5002bad6
 */

int __cdecl FUN_5002baa0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = 0;
  iVar4 = *param_1;
  iVar5 = param_1[1];
  iVar2 = param_1[2];
  if (0 < iVar2) {
    do {
      iVar3 = iVar5 * iVar4;
      iVar4 = iVar4 >> 1;
      iVar1 = iVar1 + iVar3;
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      iVar5 = iVar5 >> 1;
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return iVar1;
}


