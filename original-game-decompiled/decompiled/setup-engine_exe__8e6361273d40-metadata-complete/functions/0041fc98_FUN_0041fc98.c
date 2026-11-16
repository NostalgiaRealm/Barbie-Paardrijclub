
/* ==== FUN_0041fc98 @ 0041fc98 ==== 
 * signature: int __register FUN_0041fc98(short param_1, uint param_2, int param_3, int param_4)
 * body: 0041fc98-0041fd0b
 */

int FUN_0041fc98(short param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  uint extraout_EDX;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(char *)(param_4 + -5) == '\0') {
    uVar3 = param_2;
    if ((*(char *)(param_4 + -6) != '\0') &&
       (iVar1 = param_4, bVar2 = FUN_0041fc64(param_1,param_2,param_3,param_4), param_3 = iVar1,
       uVar3 = extraout_EDX, !bVar2)) {
      iVar4 = GetSystemMetrics(param_2 & 0xffff);
      return -(iVar4 - *(int *)(param_4 + -0xc));
    }
    if ((*(char *)(param_4 + -6) == '\0') &&
       (bVar2 = FUN_0041fc64(param_1,uVar3,param_3,param_4), bVar2)) {
      iVar4 = GetSystemMetrics(param_2 & 0xffff);
      iVar4 = iVar4 - *(int *)(param_4 + -0xc);
    }
  }
  return iVar4;
}


