
/* ==== FUN_00408be4 @ 00408be4 ==== 
 * signature: undefined __register FUN_00408be4(LCID param_1, LCTYPE param_2, int param_3, int * param_4)
 * body: 00408be4-00408c2d
 */

void FUN_00408be4(LCID param_1,LCTYPE param_2,int param_3,int *param_4)

{
  int iVar1;
  CHAR local_104 [256];
  
  iVar1 = GetLocaleInfoA(param_1,param_2,local_104,0x100);
  if (iVar1 < 1) {
    FUN_00403518(param_4,param_3);
  }
  else {
    FUN_00403564(param_4,(undefined4 *)local_104,iVar1 - 1);
  }
  return;
}


