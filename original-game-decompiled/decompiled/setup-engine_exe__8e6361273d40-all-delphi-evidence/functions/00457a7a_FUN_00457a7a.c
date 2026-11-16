
/* ==== FUN_00457a7a @ 00457a7a ==== 
 * signature: undefined FUN_00457a7a(void)
 * body: 00457a7a-00457a7f
 */

char * FUN_00457a7a(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = (char)param_1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  if ((char)param_2 != '\0') {
    param_1 = (char *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec)
    ;
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_00402bb4((int)param_1,0,param_3);
  FUN_00457c94((int)param_1);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


