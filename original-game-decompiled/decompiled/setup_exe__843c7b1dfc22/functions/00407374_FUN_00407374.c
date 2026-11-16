
/* ==== FUN_00407374 @ 00407374 ==== 
 * signature: undefined __register FUN_00407374(int param_1, int param_2, char param_3)
 * body: 00407374-004073b6
 */

void FUN_00407374(int param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  
  if (4 < param_2) {
    iVar2 = 0;
    if (0 < param_2 + -4) {
      do {
        if ((*(char *)(param_1 + iVar2) == -0x18) || (*(char *)(param_1 + iVar2) == -0x17)) {
          iVar2 = iVar2 + 5;
          if (param_3 == '\0') {
            piVar1 = (int *)(param_1 + -4 + iVar2);
            *piVar1 = *piVar1 - iVar2;
          }
          else {
            piVar1 = (int *)(param_1 + -4 + iVar2);
            *piVar1 = *piVar1 + iVar2;
          }
        }
        else {
          iVar2 = iVar2 + 1;
        }
      } while (iVar2 < param_2 + -4);
    }
  }
  return;
}


