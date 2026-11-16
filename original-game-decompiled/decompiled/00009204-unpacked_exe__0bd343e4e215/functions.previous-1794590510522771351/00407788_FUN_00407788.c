
/* ==== FUN_00407788 @ 00407788 ==== 
 * signature: bool __register FUN_00407788(int * param_1, uint param_2)
 * body: 00407788-004077a9
 */

bool FUN_00407788(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_004032ec(*param_1);
  FUN_0040361c(param_1,param_2);
  return (int)param_2 < iVar1;
}


