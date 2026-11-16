
/* ==== FUN_007e74bb @ 007e74bb ==== 
 * signature: char * __cdecl FUN_007e74bb(uint param_1, char * param_2, uint param_3)
 * body: 007e74bb-007e74e7
 */

char * __cdecl FUN_007e74bb(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
    param_3 = 10;
  }
  else {
    iVar1 = 0;
  }
  FUN_007e74e8(param_1,param_2,param_3,iVar1);
  return param_2;
}


