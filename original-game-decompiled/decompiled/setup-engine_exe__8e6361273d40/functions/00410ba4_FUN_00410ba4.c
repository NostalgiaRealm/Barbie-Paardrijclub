
/* ==== FUN_00410ba4 @ 00410ba4 ==== 
 * signature: int __register FUN_00410ba4(int param_1, char * param_2)
 * body: 00410ba4-00410bf0
 */

int FUN_00410ba4(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (((param_2 != (char *)0x0) && (*(int *)(param_1 + 0x10) != 0)) &&
     (iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 8), -1 < iVar3 + -1)) {
    iVar4 = 0;
    do {
      iVar1 = FUN_0040b954(*(undefined4 **)(param_1 + 0x10),iVar4);
      iVar2 = FUN_00406e10(*(char **)(iVar1 + 8),param_2);
      if (iVar2 == 0) {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}


