
/* ==== FUN_00434cd0 @ 00434cd0 ==== 
 * signature: int * __thiscall FUN_00434cd0(void * this, char * param_1)
 * body: 00434cd0-00434cff
 */

int * __thiscall FUN_00434cd0(void *this,char *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00446bf0(param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = FUN_0041d020(this,param_1,(char *)0x0);
    (**(code **)(*piVar1 + 0x30))(1);
  }
  return piVar1;
}


