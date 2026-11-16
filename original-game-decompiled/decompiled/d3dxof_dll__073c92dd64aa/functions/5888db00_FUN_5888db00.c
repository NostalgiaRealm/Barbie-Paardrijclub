
/* ==== FUN_5888db00 @ 5888db00 ==== 
 * signature: char * __cdecl FUN_5888db00(undefined4 * param_1, char * param_2, uint param_3)
 * body: 5888db00-5888db65
 */

char * __cdecl FUN_5888db00(undefined4 *param_1,char *param_2,uint param_3)

{
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_58891c00(*param_1,param_1[1],&local_28,local_18);
  FUN_58891b60(param_2 + (local_28 == 0x2d),local_24 + param_3,(int)&local_28);
  FUN_5888db70(param_2,param_3,&local_28,'\0');
  return param_2;
}


