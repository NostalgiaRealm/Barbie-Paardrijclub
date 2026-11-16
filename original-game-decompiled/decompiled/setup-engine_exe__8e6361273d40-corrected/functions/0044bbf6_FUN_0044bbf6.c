
/* ==== FUN_0044bbf6 @ 0044bbf6 ==== 
 * signature: undefined __register FUN_0044bbf6(int * param_1, int param_2)
 * body: 0044bbf6-0044bbf7
 */

void FUN_0044bbf6(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x5e];
  if ((iVar1 != param_2) && (param_1[0x5e] = param_2, param_1[0x4f] == -1)) {
    if ((iVar1 != -1) && (param_1[0x5d] != 0)) {
      FUN_0044b91c(param_1,iVar1);
    }
    if ((param_2 != -1) && (param_1[0x5d] != 0)) {
      FUN_0044b91c(param_1,param_2);
    }
  }
  return;
}


