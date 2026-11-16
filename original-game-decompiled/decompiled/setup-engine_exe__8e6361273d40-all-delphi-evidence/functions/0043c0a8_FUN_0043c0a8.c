
/* ==== FUN_0043c0a8 @ 0043c0a8 ==== 
 * signature: int __register FUN_0043c0a8(int param_1, uint param_2, char param_3, uint * param_4)
 * body: 0043c0a8-0043c0ef
 */

int FUN_0043c0a8(int param_1,uint param_2,char param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 0xc) + -1;
  if ((int)param_2 <= iVar2) {
    iVar2 = (iVar2 - param_2) + 1;
    do {
      iVar1 = FUN_00431250(*(int *)(param_1 + 0x2c),param_2);
      if (*(char *)(iVar1 + 0xc) == param_3) {
        *param_4 = param_2;
        return iVar1;
      }
      param_2 = param_2 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}


