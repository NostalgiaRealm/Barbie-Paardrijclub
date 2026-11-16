
/* ==== FUN_54446db0 @ 54446db0 ==== 
 * signature: undefined4 __cdecl FUN_54446db0(undefined4 param_1, void * param_2)
 * body: 54446db0-54446df9
 */

undefined4 __cdecl FUN_54446db0(undefined4 param_1,void *param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  int local_4;
  
  if (**(int **)((int)param_2 + 0x54) == 0) {
    return 0;
  }
  if (param_2 == (void *)0x0) {
    return 0;
  }
  iVar1 = FUN_54441d50(param_2,&local_8,&local_4,&local_c);
  if (iVar1 != 0) {
    return 0;
  }
  return local_c;
}


