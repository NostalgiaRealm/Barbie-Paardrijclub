
/* ==== FUN_00405b68 @ 00405b68 ==== 
 * signature: undefined __register FUN_00405b68(LCID param_1, LCTYPE param_2, int param_3, int * param_4)
 * body: 00405b68-00405bb1
 */

void FUN_00405b68(LCID param_1,LCTYPE param_2,int param_3,int *param_4)

{
  int iVar1;
  CHAR local_104 [256];
  
  iVar1 = ImportThunk_00404b1c(param_1,param_2,local_104,0x100);
  if (iVar1 < 1) {
    FUN_0040320c(param_4,param_3);
  }
  else {
    FUN_00403258(param_4,(undefined4 *)local_104,iVar1 - 1);
  }
  return;
}


