
/* ==== FUN_004074a2 @ 004074a2 ==== 
 * signature: undefined __register FUN_004074a2(char * param_1, int * param_2)
 * body: 004074a2-004074a3
 */

void FUN_004074a2(char *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_004035f8((int)param_1);
  if ((iVar1 < 2) || (param_1[1] != ':')) {
    iVar1 = FUN_004035f8((int)param_1);
    if ((iVar1 < 2) || ((*param_1 != '\\' || (param_1[1] != '\\')))) {
      FUN_00403484(param_2);
    }
    else {
      iVar1 = 0;
      uVar3 = 3;
      while( true ) {
        iVar2 = FUN_004035f8((int)param_1);
        if ((iVar2 <= (int)uVar3) || (1 < iVar1)) break;
        if (param_1[uVar3 - 1] == '\\') {
          iVar1 = iVar1 + 1;
        }
        if (iVar1 < 2) {
          uVar3 = uVar3 + 1;
        }
      }
      if (param_1[uVar3 - 1] == '\\') {
        uVar3 = uVar3 - 1;
      }
      FUN_004037fc((int)param_1,1,uVar3,param_2);
    }
  }
  else {
    FUN_004037fc((int)param_1,1,2,param_2);
  }
  return;
}


