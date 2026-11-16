
/* ==== FUN_0040548c @ 0040548c ==== 
 * signature: undefined __register FUN_0040548c(LCID param_1, LCTYPE param_2, int param_3, int * param_4)
 * body: 0040548c-004054d5
 */

void FUN_0040548c(LCID param_1,LCTYPE param_2,int param_3,int *param_4)

{
  int iVar1;
  CHAR local_104 [256];
  
  iVar1 = ImportThunk_004046ec(param_1,param_2,local_104,0x100);
  if (iVar1 < 1) {
    FUN_00403210(param_4,param_3);
  }
  else {
    FUN_0040325c(param_4,(undefined4 *)local_104,iVar1 - 1);
  }
  return;
}


