
/* ==== FUN_7000c080 @ 7000c080 ==== 
 * signature: int __stdcall FUN_7000c080(HKEY param_1, undefined4 * param_2, char * param_3, LONG * param_4)
 * body: 7000c080-7000c0c9
 */

int FUN_7000c080(HKEY param_1,undefined4 *param_2,char *param_3,LONG *param_4)

{
  int iVar1;
  
  iVar1 = FUN_700078d0(0x10,0x7000b964,param_2,param_3,param_4);
  if (-1 < iVar1) {
    iVar1 = FUN_7000bfd0((int)*param_4 - *(int *)(*(int *)*param_4 + -4),param_1);
    if (iVar1 < 0) {
      FUN_70007990(param_4);
    }
  }
  return iVar1;
}


